#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimRenderingPanel.h"

#define FIVEDIMRENDERINGPANELRUNTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x17364E30)
#define FIVEDIMRENDERINGPANELRUNTIME_GMEDBNAABDC_OFFSET UNITYSDK_OFFSET(0x17364D50)
#define FIVEDIMRENDERINGPANELRUNTIME_ENAIBJGFMFI_OFFSET UNITYSDK_OFFSET(0x17364DA0)
#define FIVEDIMRENDERINGPANELRUNTIME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17364DE0)

namespace offsets {
struct FiveDimRenderingPanelRuntime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48997u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17364E30u;
    static constexpr ::std::uintptr_t kRva_GMEDBNAABDC = 0x17364D50u;
    static constexpr int kSlot_GMEDBNAABDC = 7;
    static constexpr ::std::uintptr_t kRva_ENAIBJGFMFI = 0x17364DA0u;
    static constexpr int kSlot_ENAIBJGFMFI = 8;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17364DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingPanelRuntime_TypeDefinitionIndex = 48997u;
#pragma pack(push, 1)
class FiveDimRenderingPanelRuntime : public ::FiveDimRenderingPanel {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17364E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANELRUNTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANELRUNTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMEDBNAABDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEDBNAABDC { static constexpr ::std::uintptr_t rva = 0x17364D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GMEDBNAABDC"; using Fn = Fn_GMEDBNAABDC; };
    ::System::Void GMEDBNAABDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANELRUNTIME_GMEDBNAABDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANELRUNTIME_GMEDBNAABDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMEDBNAABDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ENAIBJGFMFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENAIBJGFMFI { static constexpr ::std::uintptr_t rva = 0x17364DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ENAIBJGFMFI"; using Fn = Fn_ENAIBJGFMFI; };
    ::System::Void ENAIBJGFMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANELRUNTIME_ENAIBJGFMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANELRUNTIME_ENAIBJGFMFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENAIBJGFMFI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17364DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANELRUNTIME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANELRUNTIME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingPanelRuntime) == 0x150, "FiveDimRenderingPanelRuntime size mismatch");
UNITYSDK_DIAG_POP
