# Modern C++ mini-projects

Each project stands alone. The numbers follow the [feature guide](../Modern-CPP-and-Win32.md). Linked projects are runnable; the remaining rows are project briefs. Each project folder and README title include the topic and application.

| # | Topic | Project and acceptance check |
|---|---|---|
| 01 | C++11: `auto`, references and vectors | [Fleet service report](01-auto-references-vectors-fleet-service/README.md): include vehicles exactly at the service interval. |
| 02 | `nullptr` | [Spare parts lookup](02-nullptr-spare-parts/README.md): distinguish a missing part from zero stock. |
| 03 | Range-based loops | [Warehouse stocktake](03-range-based-loops-warehouse-stocktake/README.md): total quantities by aisle without changing the input. |
| 04 | Lambda expressions | [Product price alerts](04-lambda-expressions-price-alerts/README.md): preserve each customer's threshold in a callback. |
| 05 | Smart pointers and RAII | [Session manager](05-smart-pointers-raii-session-manager/README.md): release disconnected sessions even with observers. |
| 06 | Move semantics | [Image importer](06-move-semantics-image-importer/README.md): transfer a frame without copying its pixels. |
| 07 | Rvalue references | [Upload inbox](07-rvalue-references-upload-inbox/README.md): distinguish borrowed data from consumed buffers. |
| 08 | `thread` | [Log scanner](08-thread-log-scanner/README.md): join all file workers before printing results. |
| 09 | `mutex` | [Ticket desk](09-mutex-ticket-desk/README.md): prevent two agents selling the last seat. |
| 10 | `atomic` | [Request counter](10-atomic-request-counter/README.md): match the total from all workers. |
| 11 | `constexpr` | [Parcel rate card](11-constexpr-parcel-rates/README.md): verify weight boundaries with static assertions. |
| 12 | `override`, `final` | [Notification gateway](12-override-final-notification-gateway/README.md): swap email and SMS test senders. |
| 13 | Variadic templates | [Event logger](13-variadic-templates-event-logger/README.md): preserve mixed field types and order. |
| 14 | `enum class` | [Order tracker](14-enum-class-order-tracker/README.md): reject dispatch of cancelled orders. |
| 15 | `noexcept` | [Resource handle](15-noexcept-resource-handle/README.md): verify nonthrowing transfers and single cleanup. |
| 16 | C++14: generic lambdas | [Sensor dashboard](16-generic-lambdas-sensor-dashboard/README.md): filter integer and floating readings. |
| 17 | `make_unique` | [Printer driver factory](17-make-unique-printer-factory/README.md): construct one owner per driver. |
| 18 | Return type deduction | [Unit converter](18-return-type-deduction-unit-converter/README.md): preserve fractional results. |
| 19 | Variable templates | [Geometry calculator](19-variable-templates-geometry/README.md): compare float and double precision. |
| 20 | Init-capture | [Deferred export](20-init-capture-deferred-export/README.md): move a file writer into a queued task. |
| 21 | C++17: `optional` | [Settings reader](21-optional-settings-reader/README.md): distinguish absent from explicit zero. |
| 22 | `variant` | [Device event router](22-variant-device-events/README.md): handle every event type. |
| 23 | `any` | [Plugin property bag](23-any-plugin-properties/README.md): diagnose wrong property types. |
| 24 | `string_view` | [Log tokenizer](24-string-view-log-tokenizer/README.md): borrow fields only while the line is alive. |
| 25 | `filesystem` | [Disk usage report](25-filesystem-disk-usage/README.md): surface inaccessible paths. |
| 26 | Structured bindings | [Sales summary](26-structured-bindings-sales-summary/README.md): print region and revenue without copying entries. |
| 27 | `if constexpr` | [Data exporter](27-if-constexpr-data-exporter/README.md): quote strings but not numbers. |
| 28 | Fold expressions | [Checkout validator](28-fold-expressions-checkout/README.md): combine independent rules. |
| 29 | `shared_mutex` | [Product cache](29-shared-mutex-product-cache/README.md): allow simultaneous readers during stable periods. |
| 30 | Parallel algorithms | [Batch image statistics](30-parallel-algorithms-image-statistics/README.md): compare results and timings with sequential runs. |
| 31 | `scoped_lock` | [Stock transfers](31-scoped-lock-stock-transfers/README.md): preserve total stock across concurrent transfers. |
| 32 | C++20: concepts | [Measurement library](32-concepts-measurement-library/README.md): reject unsupported units at compile time. |
| 33 | Ranges | [Payroll preview](33-ranges-payroll-preview/README.md): filter and transform without changing salaries. |
| 34 | Coroutines | [Paged record reader](34-coroutines-paged-reader/README.md): suspend between pages and release on early exit. |
| 35 | Modules | [Pricing library](35-modules-pricing-library/README.md): export the API but hide internal rules. |
| 36 | `span` | [Audio meter](36-span-audio-meter/README.md): process a subrange without copying samples. |
| 37 | `jthread` | [Background indexer](37-jthread-background-indexer/README.md): join workers before releasing state. |
| 38 | `stop_token` | [Backup simulator](38-stop-token-backup/README.md): cancel between chunks and report partial work. |
| 39 | `format` | [Receipt generator](39-format-receipt-generator/README.md): align currency columns. |
| 40 | `latch` | [Service startup](40-latch-service-startup/README.md): wait for every dependency to initialize. |
| 41 | `barrier` | [Traffic simulation](41-barrier-traffic-simulation/README.md): synchronize every time step. |
| 42 | Semaphores | [Connection pool](42-semaphores-connection-pool/README.md): enforce the maximum concurrent leases. |
| 43 | Three-way comparison | [Release sorter](43-three-way-comparison-release-sorter/README.md): order numeric version components. |
| 44 | C++23: `expected` | [Invoice parser](44-expected-invoice-parser/README.md): return line-specific validation errors. |
| 45 | `print` | [Command-line dashboard](45-print-command-line-dashboard/README.md): format a daily activity summary. |
| 46 | `flat_map` | [Airport directory](46-flat-map-airport-directory/README.md): benchmark lookup and insertion costs. |
| 47 | `mdspan` | [Heat map](47-mdspan-heat-map/README.md): address a flat buffer by row and column. |
| 48 | `move_only_function` | [Job queue](48-move-only-function-job-queue/README.md): run callbacks that own exclusive resources. |
| 49 | `stacktrace` | [Diagnostic reporter](49-stacktrace-diagnostic-reporter/README.md): capture a trace at the failure site. |
| 50 | `ranges::to` | [Mailing list](50-ranges-to-mailing-list/README.md): materialize an independent filtered list. |
| 51 | Scope exit (RAII guard) | [Report publisher](51-scope-exit-raii-report-publisher/README.md): remove temporary output after a failed export. |
