#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UIMANAGERFACADE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE7710)
#define MIHOYO_SDK_UIMANAGERFACADE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFE7B70)
#define MIHOYO_SDK_UIMANAGERFACADE_GET_INSATANCE_OFFSET UNITYSDK_OFFSET(0x1DFE6760)
#define MIHOYO_SDK_UIMANAGERFACADE_SET_INSATANCE_OFFSET UNITYSDK_OFFSET(0x1DFE77E0)
#define MIHOYO_SDK_UIMANAGERFACADE_ENABLEUITRACKING_OFFSET UNITYSDK_OFFSET(0x1DFE7840)
#define MIHOYO_SDK_UIMANAGERFACADE_ISENABLEUITRACKING_OFFSET UNITYSDK_OFFSET(0x1DFE7850)
#define MIHOYO_SDK_UIMANAGERFACADE_DESTROYALLUI_OFFSET UNITYSDK_OFFSET(0x1DFE7860)
#define MIHOYO_SDK_UIMANAGERFACADE_PUSHUIMANAGER_OFFSET UNITYSDK_OFFSET(0x1DFE68F0)
#define MIHOYO_SDK_UIMANAGERFACADE_POPUIMANAGER_OFFSET UNITYSDK_OFFSET(0x1DFE6E10)

namespace MiHoYo::SDK {
namespace offsets {
struct UIManagerFacade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8319u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_setUIManager = 0x10u;
    static constexpr ::std::size_t kField_m_bEnableUITracking = 0x18u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x14160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE7710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFE7B70u;
    static constexpr ::std::uintptr_t kRva_get_Insatance = 0x1DFE6760u;
    static constexpr ::std::uintptr_t kRva_set_Insatance = 0x1DFE77E0u;
    static constexpr ::std::uintptr_t kRva_EnableUITracking = 0x1DFE7840u;
    static constexpr ::std::uintptr_t kRva_IsEnableUITracking = 0x1DFE7850u;
    static constexpr ::std::uintptr_t kRva_DestroyAllUI = 0x1DFE7860u;
    static constexpr ::std::uintptr_t kRva_PushUIManager = 0x1DFE68F0u;
    static constexpr ::std::uintptr_t kRva_PopUIManager = 0x1DFE6E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIManagerFacade_TypeDefinitionIndex = 8319u;
#pragma pack(push, 1)
class UIManagerFacade : public ::Il2CppObject {
public:
    ::Il2CppObject* m_setUIManager; // 0x10
    ::System::Boolean m_bEnableUITracking; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManagerFacade** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManagerFacade**>(::Il2CppClass::GetStaticFieldFromIndex(UIManagerFacade_TypeDefinitionIndex, 0x14160u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFE7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Insatance = ::MiHoYo::SDK::UIManagerFacade* (*)(const ::MethodInfo*);
    struct Hook_get_Insatance { static constexpr ::std::uintptr_t rva = 0x1DFE6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Insatance"; using Fn = Fn_get_Insatance; };
    static ::MiHoYo::SDK::UIManagerFacade* get_Insatance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_GET_INSATANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UIManagerFacade* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_GET_INSATANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Insatance = ::System::Void (*)(::MiHoYo::SDK::UIManagerFacade*, const ::MethodInfo*);
    struct Hook_set_Insatance { static constexpr ::std::uintptr_t rva = 0x1DFE77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Insatance"; using Fn = Fn_set_Insatance; };
    static ::System::Void set_Insatance(::MiHoYo::SDK::UIManagerFacade* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_SET_INSATANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::UIManagerFacade*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_SET_INSATANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableUITracking = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableUITracking { static constexpr ::std::uintptr_t rva = 0x1DFE7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableUITracking"; using Fn = Fn_EnableUITracking; };
    ::System::Void EnableUITracking(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_ENABLEUITRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_ENABLEUITRACKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEnableUITracking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnableUITracking { static constexpr ::std::uintptr_t rva = 0x1DFE7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableUITracking"; using Fn = Fn_IsEnableUITracking; };
    ::System::Boolean IsEnableUITracking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_ISENABLEUITRACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_ISENABLEUITRACKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyAllUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyAllUI { static constexpr ::std::uintptr_t rva = 0x1DFE7860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAllUI"; using Fn = Fn_DestroyAllUI; };
    ::System::Void DestroyAllUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_DESTROYALLUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_DESTROYALLUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushUIManager = ::System::Void (*)(void*, ::MiHoYo::SDK::UIManager*, const ::MethodInfo*);
    struct Hook_PushUIManager { static constexpr ::std::uintptr_t rva = 0x1DFE68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUIManager"; using Fn = Fn_PushUIManager; };
    ::System::Void PushUIManager(::MiHoYo::SDK::UIManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_PUSHUIMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UIManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_PUSHUIMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopUIManager = ::System::Void (*)(void*, ::MiHoYo::SDK::UIManager*, const ::MethodInfo*);
    struct Hook_PopUIManager { static constexpr ::std::uintptr_t rva = 0x1DFE6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopUIManager"; using Fn = Fn_PopUIManager; };
    ::System::Void PopUIManager(::MiHoYo::SDK::UIManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UIMANAGERFACADE_POPUIMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UIManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UIMANAGERFACADE_POPUIMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIManagerFacade) == 0x20, "UIManagerFacade size mismatch");
static_assert(offsetof(UIManagerFacade, m_setUIManager) == 0x10, "UIManagerFacade.m_setUIManager offset mismatch");
static_assert(offsetof(UIManagerFacade, m_bEnableUITracking) == 0x18, "UIManagerFacade.m_bEnableUITracking offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
