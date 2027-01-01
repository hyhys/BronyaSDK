#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEU_ASSETEVENTRECEIVERTEST_CTOR_OFFSET UNITYSDK_OFFSET(0x1D85E3B0)
#define HEU_ASSETEVENTRECEIVERTEST_RELOADCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D85DCF0)
#define HEU_ASSETEVENTRECEIVERTEST_COOKEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D85DF30)
#define HEU_ASSETEVENTRECEIVERTEST_BAKEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D85E170)

namespace offsets {
struct HEU_AssetEventReceiverTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D85E3B0u;
    static constexpr ::std::uintptr_t kRva_ReloadCallback = 0x1D85DCF0u;
    static constexpr ::std::uintptr_t kRva_CookedCallback = 0x1D85DF30u;
    static constexpr ::std::uintptr_t kRva_BakedCallback = 0x1D85E170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetEventReceiverTest_TypeDefinitionIndex = 41987u;
#pragma pack(push, 1)
class HEU_AssetEventReceiverTest : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D85E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_ASSETEVENTRECEIVERTEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_ASSETEVENTRECEIVERTEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReloadCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ReloadEventData*, const ::MethodInfo*);
    struct Hook_ReloadCallback { static constexpr ::std::uintptr_t rva = 0x1D85DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadCallback"; using Fn = Fn_ReloadCallback; };
    ::System::Void ReloadCallback(::HoudiniEngineUnity::HEU_ReloadEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_ASSETEVENTRECEIVERTEST_RELOADCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ReloadEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_ASSETEVENTRECEIVERTEST_RELOADCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CookedCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_CookedEventData*, const ::MethodInfo*);
    struct Hook_CookedCallback { static constexpr ::std::uintptr_t rva = 0x1D85DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookedCallback"; using Fn = Fn_CookedCallback; };
    ::System::Void CookedCallback(::HoudiniEngineUnity::HEU_CookedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_ASSETEVENTRECEIVERTEST_COOKEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_CookedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_ASSETEVENTRECEIVERTEST_COOKEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BakedCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_BakedEventData*, const ::MethodInfo*);
    struct Hook_BakedCallback { static constexpr ::std::uintptr_t rva = 0x1D85E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BakedCallback"; using Fn = Fn_BakedCallback; };
    ::System::Void BakedCallback(::HoudiniEngineUnity::HEU_BakedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_ASSETEVENTRECEIVERTEST_BAKEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_BakedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_ASSETEVENTRECEIVERTEST_BAKEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetEventReceiverTest) == 0x18, "HEU_AssetEventReceiverTest size mismatch");
UNITYSDK_DIAG_POP
