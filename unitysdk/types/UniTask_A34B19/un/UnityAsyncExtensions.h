#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/UniTask_A34B19/un/UnityAsyncExtensions__AssetBundleCreateReque.h"
#include "unitysdk/types/UniTask_A34B19/un/UnityAsyncExtensions__AssetBundleRequestAllA.h"
#include "unitysdk/types/UniTask_A34B19/un/UnityAsyncExtensions__AssetBundleRequestAwai.h"
#include "unitysdk/types/UniTask_A34B19/un/UnityAsyncExtensions__AsyncOperationAwaiter.h"
#include "unitysdk/types/UniTask_A34B19/un/UnityAsyncExtensions__ResourceRequestAwaiter.h"
#include "unitysdk/types/UniTask_A34B19/un/UnityAsyncExtensions__UnityWebRequestAsyncOp.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/jo/JobHandle.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET UNITYSDK_OFFSET(0x212FFAA0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_2 UNITYSDK_OFFSET(0x212FFB10)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_3 UNITYSDK_OFFSET(0x212FFCF0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_4 UNITYSDK_OFFSET(0x212FFB50)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x213000F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET UNITYSDK_OFFSET(0x21300300)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_2 UNITYSDK_OFFSET(0x21300400)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET UNITYSDK_OFFSET(0x213001F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WAITASYNC_OFFSET UNITYSDK_OFFSET(0x21300840)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_2 UNITYSDK_OFFSET(0x213008B0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_2 UNITYSDK_OFFSET(0x21300A10)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_STARTASYNCCOROUTINE_OFFSET UNITYSDK_OFFSET(0x21300AC0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_3 UNITYSDK_OFFSET(0x21300B60)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_3 UNITYSDK_OFFSET(0x21300BD0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_4 UNITYSDK_OFFSET(0x21300E90)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_3 UNITYSDK_OFFSET(0x21300C10)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_4 UNITYSDK_OFFSET(0x213012C0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_5 UNITYSDK_OFFSET(0x21301330)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_6 UNITYSDK_OFFSET(0x21301510)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_4 UNITYSDK_OFFSET(0x21301370)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_5 UNITYSDK_OFFSET(0x21301910)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_7 UNITYSDK_OFFSET(0x21301980)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_8 UNITYSDK_OFFSET(0x21301B60)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_5 UNITYSDK_OFFSET(0x213019C0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_6 UNITYSDK_OFFSET(0x21301F60)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_9 UNITYSDK_OFFSET(0x21301FD0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_10 UNITYSDK_OFFSET(0x213021B0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_6 UNITYSDK_OFFSET(0x21302010)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_7 UNITYSDK_OFFSET(0x213025B0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_11 UNITYSDK_OFFSET(0x21302620)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_12 UNITYSDK_OFFSET(0x21302880)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_7 UNITYSDK_OFFSET(0x21302660)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x21302DF0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONINVOKEASYNC_OFFSET UNITYSDK_OFFSET(0x21302E50)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONINVOKEASASYNCENUMERABLE_OFFSET UNITYSDK_OFFSET(0x21302F20)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCCLICKEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x21302F80)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCCLICKEVENTHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x21303040)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASYNC_OFFSET UNITYSDK_OFFSET(0x213030B0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASYNC_OFFSET_2 UNITYSDK_OFFSET(0x213031F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASASYNCENUMERABLE_OFFSET UNITYSDK_OFFSET(0x213032E0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASASYNCENUMERABLE_OFFSET_2 UNITYSDK_OFFSET(0x21303390)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x213033F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x213034C0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET UNITYSDK_OFFSET(0x21303540)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_2 UNITYSDK_OFFSET(0x21303670)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET UNITYSDK_OFFSET(0x21303750)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_2 UNITYSDK_OFFSET(0x21303800)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_3 UNITYSDK_OFFSET(0x21303870)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_4 UNITYSDK_OFFSET(0x21303940)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_3 UNITYSDK_OFFSET(0x213039C0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_4 UNITYSDK_OFFSET(0x21303B00)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_3 UNITYSDK_OFFSET(0x21303BE0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_4 UNITYSDK_OFFSET(0x21303C90)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_5 UNITYSDK_OFFSET(0x21303D00)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_6 UNITYSDK_OFFSET(0x21303DD0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_5 UNITYSDK_OFFSET(0x21303E40)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_6 UNITYSDK_OFFSET(0x21303F90)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_5 UNITYSDK_OFFSET(0x21304080)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_6 UNITYSDK_OFFSET(0x21304130)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_7 UNITYSDK_OFFSET(0x21304190)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_8 UNITYSDK_OFFSET(0x21304260)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_7 UNITYSDK_OFFSET(0x213042E0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_8 UNITYSDK_OFFSET(0x21304420)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_7 UNITYSDK_OFFSET(0x21304500)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_8 UNITYSDK_OFFSET(0x213045B0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCENDEDITEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x21304620)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCENDEDITEVENTHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x213046F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASYNC_OFFSET UNITYSDK_OFFSET(0x21304770)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASYNC_OFFSET_2 UNITYSDK_OFFSET(0x213048E0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASASYNCENUMERABLE_OFFSET UNITYSDK_OFFSET(0x21304A00)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASASYNCENUMERABLE_OFFSET_2 UNITYSDK_OFFSET(0x21304AB0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_9 UNITYSDK_OFFSET(0x21304B20)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_10 UNITYSDK_OFFSET(0x21304BF0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_9 UNITYSDK_OFFSET(0x21304C70)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_10 UNITYSDK_OFFSET(0x21304DE0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_9 UNITYSDK_OFFSET(0x21304F00)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_10 UNITYSDK_OFFSET(0x21304FB0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_11 UNITYSDK_OFFSET(0x21305020)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_12 UNITYSDK_OFFSET(0x213050F0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_11 UNITYSDK_OFFSET(0x21305170)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_12 UNITYSDK_OFFSET(0x213052B0)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_11 UNITYSDK_OFFSET(0x21305390)
#define CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_12 UNITYSDK_OFFSET(0x21305440)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityAsyncExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AwaitForAllAssets = 0x212FFAA0u;
    static constexpr ::std::uintptr_t kRva_AwaitForAllAssets_2 = 0x212FFB10u;
    static constexpr ::std::uintptr_t kRva_AwaitForAllAssets_3 = 0x212FFCF0u;
    static constexpr ::std::uintptr_t kRva_AwaitForAllAssets_4 = 0x212FFB50u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x213000F0u;
    static constexpr ::std::uintptr_t kRva_WithCancellation = 0x21300300u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_2 = 0x21300400u;
    static constexpr ::std::uintptr_t kRva_ToUniTask = 0x213001F0u;
    static constexpr ::std::uintptr_t kRva_WaitAsync = 0x21300840u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_2 = 0x213008B0u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_2 = 0x21300A10u;
    static constexpr ::std::uintptr_t kRva_StartAsyncCoroutine = 0x21300AC0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_3 = 0x21300B60u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_3 = 0x21300BD0u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_4 = 0x21300E90u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_3 = 0x21300C10u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_4 = 0x213012C0u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_5 = 0x21301330u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_6 = 0x21301510u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_4 = 0x21301370u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_5 = 0x21301910u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_7 = 0x21301980u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_8 = 0x21301B60u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_5 = 0x213019C0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_6 = 0x21301F60u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_9 = 0x21301FD0u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_10 = 0x213021B0u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_6 = 0x21302010u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_7 = 0x213025B0u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_11 = 0x21302620u;
    static constexpr ::std::uintptr_t kRva_WithCancellation_12 = 0x21302880u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_7 = 0x21302660u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEventHandler = 0x21302DF0u;
    static constexpr ::std::uintptr_t kRva_OnInvokeAsync = 0x21302E50u;
    static constexpr ::std::uintptr_t kRva_OnInvokeAsAsyncEnumerable = 0x21302F20u;
    static constexpr ::std::uintptr_t kRva_GetAsyncClickEventHandler = 0x21302F80u;
    static constexpr ::std::uintptr_t kRva_GetAsyncClickEventHandler_2 = 0x21303040u;
    static constexpr ::std::uintptr_t kRva_OnClickAsync = 0x213030B0u;
    static constexpr ::std::uintptr_t kRva_OnClickAsync_2 = 0x213031F0u;
    static constexpr ::std::uintptr_t kRva_OnClickAsAsyncEnumerable = 0x213032E0u;
    static constexpr ::std::uintptr_t kRva_OnClickAsAsyncEnumerable_2 = 0x21303390u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler = 0x213033F0u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_2 = 0x213034C0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync = 0x21303540u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_2 = 0x21303670u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable = 0x21303750u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_2 = 0x21303800u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_3 = 0x21303870u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_4 = 0x21303940u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_3 = 0x213039C0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_4 = 0x21303B00u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_3 = 0x21303BE0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_4 = 0x21303C90u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_5 = 0x21303D00u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_6 = 0x21303DD0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_5 = 0x21303E40u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_6 = 0x21303F90u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_5 = 0x21304080u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_6 = 0x21304130u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_7 = 0x21304190u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_8 = 0x21304260u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_7 = 0x213042E0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_8 = 0x21304420u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_7 = 0x21304500u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_8 = 0x213045B0u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEndEditEventHandler = 0x21304620u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEndEditEventHandler_2 = 0x213046F0u;
    static constexpr ::std::uintptr_t kRva_OnEndEditAsync = 0x21304770u;
    static constexpr ::std::uintptr_t kRva_OnEndEditAsync_2 = 0x213048E0u;
    static constexpr ::std::uintptr_t kRva_OnEndEditAsAsyncEnumerable = 0x21304A00u;
    static constexpr ::std::uintptr_t kRva_OnEndEditAsAsyncEnumerable_2 = 0x21304AB0u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_9 = 0x21304B20u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_10 = 0x21304BF0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_9 = 0x21304C70u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_10 = 0x21304DE0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_9 = 0x21304F00u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_10 = 0x21304FB0u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_11 = 0x21305020u;
    static constexpr ::std::uintptr_t kRva_GetAsyncValueChangedEventHandler_12 = 0x213050F0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_11 = 0x21305170u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsync_12 = 0x213052B0u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_11 = 0x21305390u;
    static constexpr ::std::uintptr_t kRva_OnValueChangedAsAsyncEnumerable_12 = 0x21305440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityAsyncExtensions_TypeDefinitionIndex = 40037u;
#pragma pack(push, 1)
class UnityAsyncExtensions : public ::Il2CppObject {
public:
    using AssetBundleRequestAllAssetsAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter;
    using AssetBundleRequestAllAssetsConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsConfiguredSource;
    using AsyncGPUReadbackRequestAwaiterConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncGPUReadbackRequestAwaiterConfiguredSource;
    using JobHandlePromise = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__JobHandlePromise;
    using AsyncOperationAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncOperationAwaiter;
    using AsyncOperationConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncOperationConfiguredSource;
    using ResourceRequestAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__ResourceRequestAwaiter;
    using ResourceRequestConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__ResourceRequestConfiguredSource;
    using AssetBundleRequestAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAwaiter;
    using AssetBundleRequestConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestConfiguredSource;
    using AssetBundleCreateRequestAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleCreateRequestAwaiter;
    using AssetBundleCreateRequestConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleCreateRequestConfiguredSource;
    using UnityWebRequestAsyncOperationAwaiter = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__UnityWebRequestAsyncOperationAwaiter;
    using UnityWebRequestAsyncOperationConfiguredSource = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__UnityWebRequestAsyncOperationConfiguredSource;
    using m_WaitAsync_d_u_11 = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__m_WaitAsync_d_u_11;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AwaitForAllAssets = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter (*)(::UnityEngine::AssetBundleRequest*, const ::MethodInfo*);
    struct Hook_AwaitForAllAssets { static constexpr ::std::uintptr_t rva = 0x212FFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwaitForAllAssets"; using Fn = Fn_AwaitForAllAssets; };
    static ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter AwaitForAllAssets(::UnityEngine::AssetBundleRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAllAssetsAwaiter (*)(::UnityEngine::AssetBundleRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AwaitForAllAssets_2 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AwaitForAllAssets_2 { static constexpr ::std::uintptr_t rva = 0x212FFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwaitForAllAssets"; using Fn = Fn_AwaitForAllAssets_2; };
    static ::Il2CppObject* AwaitForAllAssets_2(::UnityEngine::AssetBundleRequest* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AwaitForAllAssets_3 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AwaitForAllAssets_3 { static constexpr ::std::uintptr_t rva = 0x212FFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwaitForAllAssets"; using Fn = Fn_AwaitForAllAssets_3; };
    static ::Il2CppObject* AwaitForAllAssets_3(::UnityEngine::AssetBundleRequest* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AwaitForAllAssets_4 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AwaitForAllAssets_4 { static constexpr ::std::uintptr_t rva = 0x212FFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AwaitForAllAssets"; using Fn = Fn_AwaitForAllAssets_4; };
    static ::Il2CppObject* AwaitForAllAssets_4(::UnityEngine::AssetBundleRequest* a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_AWAITFORALLASSETS_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAwaiter = ::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x213000F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    static ::Il2CppObject* GetAwaiter(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithCancellation = ::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation { static constexpr ::std::uintptr_t rva = 0x21300300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation; };
    static ::Il2CppObject* WithCancellation(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WithCancellation_2 = ::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WithCancellation_2 { static constexpr ::std::uintptr_t rva = 0x21300400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_2; };
    static ::Il2CppObject* WithCancellation_2(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask = ::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToUniTask { static constexpr ::std::uintptr_t rva = 0x213001F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask; };
    static ::Il2CppObject* ToUniTask(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WaitAsync = ::Cysharp::Threading::Tasks::UniTask (*)(::Unity::Jobs::JobHandle, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitAsync { static constexpr ::std::uintptr_t rva = 0x21300840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAsync"; using Fn = Fn_WaitAsync; };
    static ::Cysharp::Threading::Tasks::UniTask WaitAsync(::Unity::Jobs::JobHandle a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WAITASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Unity::Jobs::JobHandle, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WAITASYNC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAwaiter_2 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Unity::Jobs::JobHandle, const ::MethodInfo*);
    struct Hook_GetAwaiter_2 { static constexpr ::std::uintptr_t rva = 0x213008B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_2; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_2(::Unity::Jobs::JobHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Unity::Jobs::JobHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToUniTask_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::Unity::Jobs::JobHandle, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_ToUniTask_2 { static constexpr ::std::uintptr_t rva = 0x21300A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_2; };
    static ::Cysharp::Threading::Tasks::UniTask ToUniTask_2(::Unity::Jobs::JobHandle a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Unity::Jobs::JobHandle, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StartAsyncCoroutine = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::MonoBehaviour*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartAsyncCoroutine { static constexpr ::std::uintptr_t rva = 0x21300AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAsyncCoroutine"; using Fn = Fn_StartAsyncCoroutine; };
    static ::Cysharp::Threading::Tasks::UniTask StartAsyncCoroutine(::UnityEngine::MonoBehaviour* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_STARTASYNCCOROUTINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::MonoBehaviour*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_STARTASYNCCOROUTINE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAwaiter_3 = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncOperationAwaiter (*)(::UnityEngine::AsyncOperation*, const ::MethodInfo*);
    struct Hook_GetAwaiter_3 { static constexpr ::std::uintptr_t rva = 0x21300B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_3; };
    static ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncOperationAwaiter GetAwaiter_3(::UnityEngine::AsyncOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AsyncOperationAwaiter (*)(::UnityEngine::AsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithCancellation_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::AsyncOperation*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation_3 { static constexpr ::std::uintptr_t rva = 0x21300BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_3; };
    static ::Cysharp::Threading::Tasks::UniTask WithCancellation_3(::UnityEngine::AsyncOperation* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::AsyncOperation*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WithCancellation_4 = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::AsyncOperation*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WithCancellation_4 { static constexpr ::std::uintptr_t rva = 0x21300E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_4; };
    static ::Cysharp::Threading::Tasks::UniTask WithCancellation_4(::UnityEngine::AsyncOperation* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::AsyncOperation*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::AsyncOperation*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToUniTask_3 { static constexpr ::std::uintptr_t rva = 0x21300C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_3; };
    static ::Cysharp::Threading::Tasks::UniTask ToUniTask_3(::UnityEngine::AsyncOperation* a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::AsyncOperation*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAwaiter_4 = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__ResourceRequestAwaiter (*)(::UnityEngine::ResourceRequest*, const ::MethodInfo*);
    struct Hook_GetAwaiter_4 { static constexpr ::std::uintptr_t rva = 0x213012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_4; };
    static ::Cysharp::Threading::Tasks::UnityAsyncExtensions__ResourceRequestAwaiter GetAwaiter_4(::UnityEngine::ResourceRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__ResourceRequestAwaiter (*)(::UnityEngine::ResourceRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithCancellation_5 = ::Il2CppObject* (*)(::UnityEngine::ResourceRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation_5 { static constexpr ::std::uintptr_t rva = 0x21301330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_5; };
    static ::Il2CppObject* WithCancellation_5(::UnityEngine::ResourceRequest* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ResourceRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WithCancellation_6 = ::Il2CppObject* (*)(::UnityEngine::ResourceRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WithCancellation_6 { static constexpr ::std::uintptr_t rva = 0x21301510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_6; };
    static ::Il2CppObject* WithCancellation_6(::UnityEngine::ResourceRequest* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ResourceRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_6);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask_4 = ::Il2CppObject* (*)(::UnityEngine::ResourceRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToUniTask_4 { static constexpr ::std::uintptr_t rva = 0x21301370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_4; };
    static ::Il2CppObject* ToUniTask_4(::UnityEngine::ResourceRequest* a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::ResourceRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAwaiter_5 = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAwaiter (*)(::UnityEngine::AssetBundleRequest*, const ::MethodInfo*);
    struct Hook_GetAwaiter_5 { static constexpr ::std::uintptr_t rva = 0x21301910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_5; };
    static ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAwaiter GetAwaiter_5(::UnityEngine::AssetBundleRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleRequestAwaiter (*)(::UnityEngine::AssetBundleRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithCancellation_7 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation_7 { static constexpr ::std::uintptr_t rva = 0x21301980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_7; };
    static ::Il2CppObject* WithCancellation_7(::UnityEngine::AssetBundleRequest* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_7);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WithCancellation_8 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WithCancellation_8 { static constexpr ::std::uintptr_t rva = 0x21301B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_8; };
    static ::Il2CppObject* WithCancellation_8(::UnityEngine::AssetBundleRequest* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_8);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask_5 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToUniTask_5 { static constexpr ::std::uintptr_t rva = 0x213019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_5; };
    static ::Il2CppObject* ToUniTask_5(::UnityEngine::AssetBundleRequest* a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAwaiter_6 = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleCreateRequestAwaiter (*)(::UnityEngine::AssetBundleCreateRequest*, const ::MethodInfo*);
    struct Hook_GetAwaiter_6 { static constexpr ::std::uintptr_t rva = 0x21301F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_6; };
    static ::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleCreateRequestAwaiter GetAwaiter_6(::UnityEngine::AssetBundleCreateRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__AssetBundleCreateRequestAwaiter (*)(::UnityEngine::AssetBundleCreateRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithCancellation_9 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleCreateRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation_9 { static constexpr ::std::uintptr_t rva = 0x21301FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_9; };
    static ::Il2CppObject* WithCancellation_9(::UnityEngine::AssetBundleCreateRequest* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleCreateRequest*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_9);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WithCancellation_10 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleCreateRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WithCancellation_10 { static constexpr ::std::uintptr_t rva = 0x213021B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_10; };
    static ::Il2CppObject* WithCancellation_10(::UnityEngine::AssetBundleCreateRequest* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleCreateRequest*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_10);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask_6 = ::Il2CppObject* (*)(::UnityEngine::AssetBundleCreateRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToUniTask_6 { static constexpr ::std::uintptr_t rva = 0x21302010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_6; };
    static ::Il2CppObject* ToUniTask_6(::UnityEngine::AssetBundleCreateRequest* a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AssetBundleCreateRequest*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_6);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAwaiter_7 = ::Cysharp::Threading::Tasks::UnityAsyncExtensions__UnityWebRequestAsyncOperationAwaiter (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, const ::MethodInfo*);
    struct Hook_GetAwaiter_7 { static constexpr ::std::uintptr_t rva = 0x213025B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_7; };
    static ::Cysharp::Threading::Tasks::UnityAsyncExtensions__UnityWebRequestAsyncOperationAwaiter GetAwaiter_7(::UnityEngine::Networking::UnityWebRequestAsyncOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UnityAsyncExtensions__UnityWebRequestAsyncOperationAwaiter (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETAWAITER_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WithCancellation_11 = ::Il2CppObject* (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation_11 { static constexpr ::std::uintptr_t rva = 0x21302620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_11; };
    static ::Il2CppObject* WithCancellation_11(::UnityEngine::Networking::UnityWebRequestAsyncOperation* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_11);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WithCancellation_12 = ::Il2CppObject* (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WithCancellation_12 { static constexpr ::std::uintptr_t rva = 0x21302880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation_12; };
    static ::Il2CppObject* WithCancellation_12(::UnityEngine::Networking::UnityWebRequestAsyncOperation* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_WITHCANCELLATION_OFFSET_12);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask_7 = ::Il2CppObject* (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToUniTask_7 { static constexpr ::std::uintptr_t rva = 0x21302660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_7; };
    static ::Il2CppObject* ToUniTask_7(::UnityEngine::Networking::UnityWebRequestAsyncOperation* a1, ::Il2CppObject* a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Networking::UnityWebRequestAsyncOperation*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_TOUNITASK_OFFSET_7);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetAsyncEventHandler = ::Cysharp::Threading::Tasks::AsyncUnityEventHandler* (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEventHandler { static constexpr ::std::uintptr_t rva = 0x21302DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncEventHandler"; using Fn = Fn_GetAsyncEventHandler; };
    static ::Cysharp::Threading::Tasks::AsyncUnityEventHandler* GetAsyncEventHandler(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCEVENTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AsyncUnityEventHandler* (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCEVENTHANDLER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnInvokeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnInvokeAsync { static constexpr ::std::uintptr_t rva = 0x21302E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInvokeAsync"; using Fn = Fn_OnInvokeAsync; };
    static ::Cysharp::Threading::Tasks::UniTask OnInvokeAsync(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONINVOKEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONINVOKEASYNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnInvokeAsAsyncEnumerable = ::Il2CppObject* (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnInvokeAsAsyncEnumerable { static constexpr ::std::uintptr_t rva = 0x21302F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInvokeAsAsyncEnumerable"; using Fn = Fn_OnInvokeAsAsyncEnumerable; };
    static ::Il2CppObject* OnInvokeAsAsyncEnumerable(::UnityEngine::Events::UnityEvent* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONINVOKEASASYNCENUMERABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Events::UnityEvent*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONINVOKEASASYNCENUMERABLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncClickEventHandler = ::Cysharp::Threading::Tasks::IAsyncClickEventHandler* (*)(::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_GetAsyncClickEventHandler { static constexpr ::std::uintptr_t rva = 0x21302F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncClickEventHandler"; using Fn = Fn_GetAsyncClickEventHandler; };
    static ::Cysharp::Threading::Tasks::IAsyncClickEventHandler* GetAsyncClickEventHandler(::UnityEngine::UI::Button* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCCLICKEVENTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::IAsyncClickEventHandler* (*)(::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCCLICKEVENTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncClickEventHandler_2 = ::Cysharp::Threading::Tasks::IAsyncClickEventHandler* (*)(::UnityEngine::UI::Button*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncClickEventHandler_2 { static constexpr ::std::uintptr_t rva = 0x21303040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncClickEventHandler"; using Fn = Fn_GetAsyncClickEventHandler_2; };
    static ::Cysharp::Threading::Tasks::IAsyncClickEventHandler* GetAsyncClickEventHandler_2(::UnityEngine::UI::Button* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCCLICKEVENTHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::IAsyncClickEventHandler* (*)(::UnityEngine::UI::Button*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCCLICKEVENTHANDLER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnClickAsync = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_OnClickAsync { static constexpr ::std::uintptr_t rva = 0x213030B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickAsync"; using Fn = Fn_OnClickAsync; };
    static ::Cysharp::Threading::Tasks::UniTask OnClickAsync(::UnityEngine::UI::Button* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClickAsync_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::UI::Button*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnClickAsync_2 { static constexpr ::std::uintptr_t rva = 0x213031F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickAsync"; using Fn = Fn_OnClickAsync_2; };
    static ::Cysharp::Threading::Tasks::UniTask OnClickAsync_2(::UnityEngine::UI::Button* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::UI::Button*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnClickAsAsyncEnumerable = ::Il2CppObject* (*)(::UnityEngine::UI::Button*, const ::MethodInfo*);
    struct Hook_OnClickAsAsyncEnumerable { static constexpr ::std::uintptr_t rva = 0x213032E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickAsAsyncEnumerable"; using Fn = Fn_OnClickAsAsyncEnumerable; };
    static ::Il2CppObject* OnClickAsAsyncEnumerable(::UnityEngine::UI::Button* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASASYNCENUMERABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Button*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASASYNCENUMERABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClickAsAsyncEnumerable_2 = ::Il2CppObject* (*)(::UnityEngine::UI::Button*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnClickAsAsyncEnumerable_2 { static constexpr ::std::uintptr_t rva = 0x21303390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClickAsAsyncEnumerable"; using Fn = Fn_OnClickAsAsyncEnumerable_2; };
    static ::Il2CppObject* OnClickAsAsyncEnumerable_2(::UnityEngine::UI::Button* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASASYNCENUMERABLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Button*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONCLICKASASYNCENUMERABLE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler = ::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler { static constexpr ::std::uintptr_t rva = 0x213033F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_2 = ::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_2 { static constexpr ::std::uintptr_t rva = 0x213034C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_2; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_2(::UnityEngine::UI::Toggle* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsync = ::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync { static constexpr ::std::uintptr_t rva = 0x21303540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync; };
    static ::Il2CppObject* OnValueChangedAsync(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_2 = ::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_2 { static constexpr ::std::uintptr_t rva = 0x21303670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_2; };
    static ::Il2CppObject* OnValueChangedAsync_2(::UnityEngine::UI::Toggle* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable = ::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable { static constexpr ::std::uintptr_t rva = 0x21303750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable(::UnityEngine::UI::Toggle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_2 = ::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_2 { static constexpr ::std::uintptr_t rva = 0x21303800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_2; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_2(::UnityEngine::UI::Toggle* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Toggle*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_3 = ::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_3 { static constexpr ::std::uintptr_t rva = 0x21303870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_3; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_3(::UnityEngine::UI::Scrollbar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_4 = ::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_4 { static constexpr ::std::uintptr_t rva = 0x21303940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_4; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_4(::UnityEngine::UI::Scrollbar* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_3 = ::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_3 { static constexpr ::std::uintptr_t rva = 0x213039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_3; };
    static ::Il2CppObject* OnValueChangedAsync_3(::UnityEngine::UI::Scrollbar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_4 = ::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_4 { static constexpr ::std::uintptr_t rva = 0x21303B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_4; };
    static ::Il2CppObject* OnValueChangedAsync_4(::UnityEngine::UI::Scrollbar* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_3 = ::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_3 { static constexpr ::std::uintptr_t rva = 0x21303BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_3; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_3(::UnityEngine::UI::Scrollbar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_4 = ::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_4 { static constexpr ::std::uintptr_t rva = 0x21303C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_4; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_4(::UnityEngine::UI::Scrollbar* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Scrollbar*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_5 = ::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_5 { static constexpr ::std::uintptr_t rva = 0x21303D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_5; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_5(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_6 = ::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_6 { static constexpr ::std::uintptr_t rva = 0x21303DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_6; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_6(::UnityEngine::UI::ScrollRect* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_5 = ::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_5 { static constexpr ::std::uintptr_t rva = 0x21303E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_5; };
    static ::Il2CppObject* OnValueChangedAsync_5(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_6 = ::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_6 { static constexpr ::std::uintptr_t rva = 0x21303F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_6; };
    static ::Il2CppObject* OnValueChangedAsync_6(::UnityEngine::UI::ScrollRect* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_5 = ::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_5 { static constexpr ::std::uintptr_t rva = 0x21304080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_5; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_5(::UnityEngine::UI::ScrollRect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_6 = ::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_6 { static constexpr ::std::uintptr_t rva = 0x21304130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_6; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_6(::UnityEngine::UI::ScrollRect* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::ScrollRect*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_7 = ::Il2CppObject* (*)(::UnityEngine::UI::Slider*, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_7 { static constexpr ::std::uintptr_t rva = 0x21304190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_7; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_7(::UnityEngine::UI::Slider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Slider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_8 = ::Il2CppObject* (*)(::UnityEngine::UI::Slider*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_8 { static constexpr ::std::uintptr_t rva = 0x21304260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_8; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_8(::UnityEngine::UI::Slider* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Slider*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_7 = ::Il2CppObject* (*)(::UnityEngine::UI::Slider*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_7 { static constexpr ::std::uintptr_t rva = 0x213042E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_7; };
    static ::Il2CppObject* OnValueChangedAsync_7(::UnityEngine::UI::Slider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Slider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_8 = ::Il2CppObject* (*)(::UnityEngine::UI::Slider*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_8 { static constexpr ::std::uintptr_t rva = 0x21304420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_8; };
    static ::Il2CppObject* OnValueChangedAsync_8(::UnityEngine::UI::Slider* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Slider*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_7 = ::Il2CppObject* (*)(::UnityEngine::UI::Slider*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_7 { static constexpr ::std::uintptr_t rva = 0x21304500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_7; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_7(::UnityEngine::UI::Slider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Slider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_8 = ::Il2CppObject* (*)(::UnityEngine::UI::Slider*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_8 { static constexpr ::std::uintptr_t rva = 0x213045B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_8; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_8(::UnityEngine::UI::Slider* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Slider*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_8);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncEndEditEventHandler = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_GetAsyncEndEditEventHandler { static constexpr ::std::uintptr_t rva = 0x21304620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncEndEditEventHandler"; using Fn = Fn_GetAsyncEndEditEventHandler; };
    static ::Il2CppObject* GetAsyncEndEditEventHandler(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCENDEDITEVENTHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCENDEDITEVENTHANDLER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncEndEditEventHandler_2 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEndEditEventHandler_2 { static constexpr ::std::uintptr_t rva = 0x213046F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncEndEditEventHandler"; using Fn = Fn_GetAsyncEndEditEventHandler_2; };
    static ::Il2CppObject* GetAsyncEndEditEventHandler_2(::UnityEngine::UI::InputField* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCENDEDITEVENTHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCENDEDITEVENTHANDLER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnEndEditAsync = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_OnEndEditAsync { static constexpr ::std::uintptr_t rva = 0x21304770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndEditAsync"; using Fn = Fn_OnEndEditAsync; };
    static ::Il2CppObject* OnEndEditAsync(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnEndEditAsync_2 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnEndEditAsync_2 { static constexpr ::std::uintptr_t rva = 0x213048E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndEditAsync"; using Fn = Fn_OnEndEditAsync_2; };
    static ::Il2CppObject* OnEndEditAsync_2(::UnityEngine::UI::InputField* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnEndEditAsAsyncEnumerable = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_OnEndEditAsAsyncEnumerable { static constexpr ::std::uintptr_t rva = 0x21304A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndEditAsAsyncEnumerable"; using Fn = Fn_OnEndEditAsAsyncEnumerable; };
    static ::Il2CppObject* OnEndEditAsAsyncEnumerable(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASASYNCENUMERABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASASYNCENUMERABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnEndEditAsAsyncEnumerable_2 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnEndEditAsAsyncEnumerable_2 { static constexpr ::std::uintptr_t rva = 0x21304AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndEditAsAsyncEnumerable"; using Fn = Fn_OnEndEditAsAsyncEnumerable_2; };
    static ::Il2CppObject* OnEndEditAsAsyncEnumerable_2(::UnityEngine::UI::InputField* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASASYNCENUMERABLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONENDEDITASASYNCENUMERABLE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_9 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_9 { static constexpr ::std::uintptr_t rva = 0x21304B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_9; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_9(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_10 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_10 { static constexpr ::std::uintptr_t rva = 0x21304BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_10; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_10(::UnityEngine::UI::InputField* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_9 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_9 { static constexpr ::std::uintptr_t rva = 0x21304C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_9; };
    static ::Il2CppObject* OnValueChangedAsync_9(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_10 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_10 { static constexpr ::std::uintptr_t rva = 0x21304DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_10; };
    static ::Il2CppObject* OnValueChangedAsync_10(::UnityEngine::UI::InputField* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_9 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_9 { static constexpr ::std::uintptr_t rva = 0x21304F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_9; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_9(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_10 = ::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_10 { static constexpr ::std::uintptr_t rva = 0x21304FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_10; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_10(::UnityEngine::UI::InputField* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_10 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::InputField*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_11 = ::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_11 { static constexpr ::std::uintptr_t rva = 0x21305020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_11; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_11(::UnityEngine::UI::Dropdown* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAsyncValueChangedEventHandler_12 = ::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncValueChangedEventHandler_12 { static constexpr ::std::uintptr_t rva = 0x213050F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsyncValueChangedEventHandler"; using Fn = Fn_GetAsyncValueChangedEventHandler_12; };
    static ::Il2CppObject* GetAsyncValueChangedEventHandler_12(::UnityEngine::UI::Dropdown* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_GETASYNCVALUECHANGEDEVENTHANDLER_OFFSET_12);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_11 = ::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_11 { static constexpr ::std::uintptr_t rva = 0x21305170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_11; };
    static ::Il2CppObject* OnValueChangedAsync_11(::UnityEngine::UI::Dropdown* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsync_12 = ::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsync_12 { static constexpr ::std::uintptr_t rva = 0x213052B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsync"; using Fn = Fn_OnValueChangedAsync_12; };
    static ::Il2CppObject* OnValueChangedAsync_12(::UnityEngine::UI::Dropdown* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASYNC_OFFSET_12);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_11 = ::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_11 { static constexpr ::std::uintptr_t rva = 0x21305390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_11; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_11(::UnityEngine::UI::Dropdown* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_11 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnValueChangedAsAsyncEnumerable_12 = ::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnValueChangedAsAsyncEnumerable_12 { static constexpr ::std::uintptr_t rva = 0x21305440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChangedAsAsyncEnumerable"; using Fn = Fn_OnValueChangedAsAsyncEnumerable_12; };
    static ::Il2CppObject* OnValueChangedAsAsyncEnumerable_12(::UnityEngine::UI::Dropdown* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_12 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::UI::Dropdown*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYASYNCEXTENSIONS_ONVALUECHANGEDASASYNCENUMERABLE_OFFSET_12);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityAsyncExtensions) == 0x10, "UnityAsyncExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
