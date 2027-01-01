#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropType.h"

#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBFDB70)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBFDB80)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBFD340)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_INITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFBFD3F0)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISACTIVESTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xFBFD4E0)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_SETANIMATIONACTIONPARAM_OFFSET UNITYSDK_OFFSET(0xFBFD620)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_SOLVEACTIVESTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xFBFD830)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISCOCOONDAYOFWEEKACTIVE_OFFSET UNITYSDK_OFFSET(0xFBF9A60)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISCOCOONDAYOFWEEKPROP_OFFSET UNITYSDK_OFFSET(0xFBFC5A0)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GETCOCOONPROPOPENSTATE_OFFSET UNITYSDK_OFFSET(0xFBF9D50)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GETCOCOONDAYOFWEEKCONFIG_OFFSET UNITYSDK_OFFSET(0xFBFDA20)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ONREFRESHDAILYPROP_OFFSET UNITYSDK_OFFSET(0xFBFDAB0)
#define RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xFBFDB30)

namespace RPG::GameCore {
namespace offsets {
struct PropDayOfWeekComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimActionParamDict = 0x18u;
    static constexpr ::std::size_t kField__parentCmptRef = 0x20u;
    static constexpr ::std::size_t kField_m_IsActive = 0x28u;
    static constexpr ::std::size_t kField_m_PropType = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_IS_DORMANT_PARAM = 0x2A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBFDB70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBFDB80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBFD340u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_InitComponent = 0xFBFD3F0u;
    static constexpr ::std::uintptr_t kRva_IsActiveStatusChange = 0xFBFD4E0u;
    static constexpr ::std::uintptr_t kRva_SetAnimationActionParam = 0xFBFD620u;
    static constexpr ::std::uintptr_t kRva_SolveActiveStatusChange = 0xFBFD830u;
    static constexpr ::std::uintptr_t kRva_IsCocoonDayOfWeekActive = 0xFBF9A60u;
    static constexpr ::std::uintptr_t kRva_IsCocoonDayOfWeekProp = 0xFBFC5A0u;
    static constexpr ::std::uintptr_t kRva_GetCocoonPropOpenState = 0xFBF9D50u;
    static constexpr ::std::uintptr_t kRva_m_GetCocoonDayOfWeekConfig = 0xFBFDA20u;
    static constexpr ::std::uintptr_t kRva_m_OnRefreshDailyProp = 0xFBFDAB0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xFBFDB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropDayOfWeekComponent_TypeDefinitionIndex = 59753u;
#pragma pack(push, 1)
class PropDayOfWeekComponent : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppDictionary<::RPG::GameCore::PropDayOfWeekAction, ::BIIDCBCCAHE>* m_AnimActionParamDict; // 0x18
    ::RPG::GameCore::PropComponent* _parentCmptRef; // 0x20
    ::std::uint8_t m_IsActive[0x2]; // 0x28 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _pad_0x2A[0x2];
    ::RPG::GameCore::PropType m_PropType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IS_DORMANT_PARAM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropDayOfWeekComponent_TypeDefinitionIndex, 0x2A30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBFDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBFDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBFD340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_InitComponent { static constexpr ::std::uintptr_t rva = 0xFBFD3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitComponent"; using Fn = Fn_InitComponent; };
    ::System::Void InitComponent(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_INITCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_INITCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsActiveStatusChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveStatusChange { static constexpr ::std::uintptr_t rva = 0xFBFD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActiveStatusChange"; using Fn = Fn_IsActiveStatusChange; };
    ::System::Boolean IsActiveStatusChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISACTIVESTATUSCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISACTIVESTATUSCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAnimationActionParam = ::System::Void (*)(void*, ::RPG::GameCore::PropDayOfWeekAction, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAnimationActionParam { static constexpr ::std::uintptr_t rva = 0xFBFD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimationActionParam"; using Fn = Fn_SetAnimationActionParam; };
    ::System::Void SetAnimationActionParam(::RPG::GameCore::PropDayOfWeekAction a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_SETANIMATIONACTIONPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropDayOfWeekAction, ::System::String*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_SETANIMATIONACTIONPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SolveActiveStatusChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SolveActiveStatusChange { static constexpr ::std::uintptr_t rva = 0xFBFD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SolveActiveStatusChange"; using Fn = Fn_SolveActiveStatusChange; };
    ::System::Void SolveActiveStatusChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_SOLVEACTIVESTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_SOLVEACTIVESTATUSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCocoonDayOfWeekActive = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCocoonDayOfWeekActive { static constexpr ::std::uintptr_t rva = 0xFBF9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoonDayOfWeekActive"; using Fn = Fn_IsCocoonDayOfWeekActive; };
    static ::System::Boolean IsCocoonDayOfWeekActive(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISCOCOONDAYOFWEEKACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISCOCOONDAYOFWEEKACTIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCocoonDayOfWeekProp = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCocoonDayOfWeekProp { static constexpr ::std::uintptr_t rva = 0xFBFC5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCocoonDayOfWeekProp"; using Fn = Fn_IsCocoonDayOfWeekProp; };
    static ::System::Boolean IsCocoonDayOfWeekProp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISCOCOONDAYOFWEEKPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ISCOCOONDAYOFWEEKPROP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCocoonPropOpenState = ::RPG::GameCore::PropState (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCocoonPropOpenState { static constexpr ::std::uintptr_t rva = 0xFBF9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCocoonPropOpenState"; using Fn = Fn_GetCocoonPropOpenState; };
    static ::RPG::GameCore::PropState GetCocoonPropOpenState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GETCOCOONPROPOPENSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GETCOCOONPROPOPENSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCocoonDayOfWeekConfig = ::RPG::GameCore::CocoonRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetCocoonDayOfWeekConfig { static constexpr ::std::uintptr_t rva = 0xFBFDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCocoonDayOfWeekConfig"; using Fn = Fn_m_GetCocoonDayOfWeekConfig; };
    static ::RPG::GameCore::CocoonRow* m_GetCocoonDayOfWeekConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GETCOCOONDAYOFWEEKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CocoonRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GETCOCOONDAYOFWEEKCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnRefreshDailyProp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRefreshDailyProp { static constexpr ::std::uintptr_t rva = 0xFBFDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRefreshDailyProp"; using Fn = Fn_m_OnRefreshDailyProp; };
    ::System::Void m_OnRefreshDailyProp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ONREFRESHDAILYPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_ONREFRESHDAILYPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xFBFDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPDAYOFWEEKCOMPONENT_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropDayOfWeekComponent) == 0x30, "PropDayOfWeekComponent size mismatch");
static_assert(offsetof(PropDayOfWeekComponent, m_AnimActionParamDict) == 0x18, "PropDayOfWeekComponent.m_AnimActionParamDict offset mismatch");
static_assert(offsetof(PropDayOfWeekComponent, _parentCmptRef) == 0x20, "PropDayOfWeekComponent._parentCmptRef offset mismatch");
static_assert(offsetof(PropDayOfWeekComponent, m_IsActive) == 0x28, "PropDayOfWeekComponent.m_IsActive offset mismatch");
static_assert(offsetof(PropDayOfWeekComponent, m_PropType) == 0x2C, "PropDayOfWeekComponent.m_PropType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
