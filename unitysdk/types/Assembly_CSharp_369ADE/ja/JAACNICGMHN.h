#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JAACNICGMHN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF42190)
#define JAACNICGMHN_GET_ID_OFFSET UNITYSDK_OFFSET(0xBF41F70)
#define JAACNICGMHN_SET_ID_OFFSET UNITYSDK_OFFSET(0xBF41F80)
#define JAACNICGMHN_GET_ENERGYBARTYPE_OFFSET UNITYSDK_OFFSET(0xBF41F90)
#define JAACNICGMHN_SET_ENERGYBARTYPE_OFFSET UNITYSDK_OFFSET(0xBF41FA0)
#define JAACNICGMHN_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBF41FB0)
#define JAACNICGMHN_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBF41FC0)
#define JAACNICGMHN_GET_ISENABLESELECTEDSTATE_OFFSET UNITYSDK_OFFSET(0xBF41FD0)
#define JAACNICGMHN_SET_ISENABLESELECTEDSTATE_OFFSET UNITYSDK_OFFSET(0xBF41FE0)
#define JAACNICGMHN_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xBF41FF0)
#define JAACNICGMHN_SET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xBF42000)
#define JAACNICGMHN_GET_CENTERSTYLE_OFFSET UNITYSDK_OFFSET(0xBF42010)
#define JAACNICGMHN_SET_CENTERSTYLE_OFFSET UNITYSDK_OFFSET(0xBF42020)
#define JAACNICGMHN_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xBF42030)
#define JAACNICGMHN_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xBF42040)
#define JAACNICGMHN_GET_TRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xBF42050)
#define JAACNICGMHN_SET_TRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xBF42060)
#define JAACNICGMHN_GET_CUSTOMPREFABPATH_OFFSET UNITYSDK_OFFSET(0xBF42070)
#define JAACNICGMHN_SET_CUSTOMPREFABPATH_OFFSET UNITYSDK_OFFSET(0xBF42080)
#define JAACNICGMHN_GET_SPECIALEFFPATH_OFFSET UNITYSDK_OFFSET(0xBF42090)
#define JAACNICGMHN_SET_SPECIALEFFPATH_OFFSET UNITYSDK_OFFSET(0xBF420A0)
#define JAACNICGMHN_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xBF420B0)
#define JAACNICGMHN_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xBF420C0)
#define JAACNICGMHN_GET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0xBF420D0)
#define JAACNICGMHN_SET_CURCOUNT_OFFSET UNITYSDK_OFFSET(0xBF420E0)
#define JAACNICGMHN_GET_SHOWCOUNT_OFFSET UNITYSDK_OFFSET(0xBF420F0)
#define JAACNICGMHN_SET_SHOWCOUNT_OFFSET UNITYSDK_OFFSET(0xBF42100)
#define JAACNICGMHN_GET_NUMCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42110)
#define JAACNICGMHN_SET_NUMCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42120)
#define JAACNICGMHN_GET_CUSTOMPROGRESSCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42130)
#define JAACNICGMHN_SET_CUSTOMPROGRESSCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42140)
#define JAACNICGMHN_GET_CUSTOMFILLCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42150)
#define JAACNICGMHN_SET_CUSTOMFILLCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42160)
#define JAACNICGMHN_GET_CUSTOMCHANGEEFFCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42170)
#define JAACNICGMHN_SET_CUSTOMCHANGEEFFCOLORSTR_OFFSET UNITYSDK_OFFSET(0xBF42180)

namespace offsets {
struct JAACNICGMHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85715u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomPrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CustomProgressColorStr_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpecialEffPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TriggerName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NumColorStr_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CustomFillColorStr_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CustomChangeEffColorStr_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsEnableSelectedState_k_u_BackingField = 0x51u;
    static constexpr ::std::size_t kField_m_CurState_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CurCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ShowCount_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_CenterStyle_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_EnergyBarType_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_MaxCount_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF42190u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xBF41F70u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xBF41F80u;
    static constexpr ::std::uintptr_t kRva_get_EnergyBarType = 0xBF41F90u;
    static constexpr ::std::uintptr_t kRva_set_EnergyBarType = 0xBF41FA0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xBF41FB0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xBF41FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnableSelectedState = 0xBF41FD0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnableSelectedState = 0xBF41FE0u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xBF41FF0u;
    static constexpr ::std::uintptr_t kRva_set_CurState = 0xBF42000u;
    static constexpr ::std::uintptr_t kRva_get_CenterStyle = 0xBF42010u;
    static constexpr ::std::uintptr_t kRva_set_CenterStyle = 0xBF42020u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xBF42030u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xBF42040u;
    static constexpr ::std::uintptr_t kRva_get_TriggerName = 0xBF42050u;
    static constexpr ::std::uintptr_t kRva_set_TriggerName = 0xBF42060u;
    static constexpr ::std::uintptr_t kRva_get_CustomPrefabPath = 0xBF42070u;
    static constexpr ::std::uintptr_t kRva_set_CustomPrefabPath = 0xBF42080u;
    static constexpr ::std::uintptr_t kRva_get_SpecialEffPath = 0xBF42090u;
    static constexpr ::std::uintptr_t kRva_set_SpecialEffPath = 0xBF420A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xBF420B0u;
    static constexpr ::std::uintptr_t kRva_set_MaxCount = 0xBF420C0u;
    static constexpr ::std::uintptr_t kRva_get_CurCount = 0xBF420D0u;
    static constexpr ::std::uintptr_t kRva_set_CurCount = 0xBF420E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowCount = 0xBF420F0u;
    static constexpr ::std::uintptr_t kRva_set_ShowCount = 0xBF42100u;
    static constexpr ::std::uintptr_t kRva_get_NumColorStr = 0xBF42110u;
    static constexpr ::std::uintptr_t kRva_set_NumColorStr = 0xBF42120u;
    static constexpr ::std::uintptr_t kRva_get_CustomProgressColorStr = 0xBF42130u;
    static constexpr ::std::uintptr_t kRva_set_CustomProgressColorStr = 0xBF42140u;
    static constexpr ::std::uintptr_t kRva_get_CustomFillColorStr = 0xBF42150u;
    static constexpr ::std::uintptr_t kRva_set_CustomFillColorStr = 0xBF42160u;
    static constexpr ::std::uintptr_t kRva_get_CustomChangeEffColorStr = 0xBF42170u;
    static constexpr ::std::uintptr_t kRva_set_CustomChangeEffColorStr = 0xBF42180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAACNICGMHN_TypeDefinitionIndex = 85715u;
#pragma pack(push, 1)
class JAACNICGMHN : public ::Il2CppObject {
public:
    ::System::String* m_CustomPrefabPath_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::String* m_CustomProgressColorStr_k_u_BackingField; // 0x20
    ::System::String* m_SpecialEffPath_k_u_BackingField; // 0x28
    ::System::String* m_TriggerName_k_u_BackingField; // 0x30
    ::System::String* m_NumColorStr_k_u_BackingField; // 0x38
    ::System::String* m_CustomFillColorStr_k_u_BackingField; // 0x40
    ::System::String* m_CustomChangeEffColorStr_k_u_BackingField; // 0x48
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x50
    ::System::Boolean m_IsEnableSelectedState_k_u_BackingField; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::RPG::GameCore::EnergyBarState m_CurState_k_u_BackingField; // 0x54
    ::System::UInt32 m_ID_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::FixPoint m_CurCount_k_u_BackingField; // 0x60
    ::RPG::GameCore::FixPoint m_ShowCount_k_u_BackingField; // 0x68
    ::System::Int32 m_CenterStyle_k_u_BackingField; // 0x70
    ::RPG::GameCore::MonsterEnergyBarType m_EnergyBarType_k_u_BackingField; // 0x74
    ::RPG::GameCore::FixPoint m_MaxCount_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF42190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xBF41F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xBF41F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergyBarType = ::RPG::GameCore::MonsterEnergyBarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBarType { static constexpr ::std::uintptr_t rva = 0xBF41F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyBarType"; using Fn = Fn_get_EnergyBarType; };
    ::RPG::GameCore::MonsterEnergyBarType get_EnergyBarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_ENERGYBARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterEnergyBarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_ENERGYBARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyBarType = ::System::Void (*)(void*, ::RPG::GameCore::MonsterEnergyBarType, const ::MethodInfo*);
    struct Hook_set_EnergyBarType { static constexpr ::std::uintptr_t rva = 0xBF41FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyBarType"; using Fn = Fn_set_EnergyBarType; };
    ::System::Void set_EnergyBarType(::RPG::GameCore::MonsterEnergyBarType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_ENERGYBARTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterEnergyBarType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_ENERGYBARTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xBF41FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xBF41FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnableSelectedState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnableSelectedState { static constexpr ::std::uintptr_t rva = 0xBF41FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnableSelectedState"; using Fn = Fn_get_IsEnableSelectedState; };
    ::System::Boolean get_IsEnableSelectedState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_ISENABLESELECTEDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_ISENABLESELECTEDSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnableSelectedState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnableSelectedState { static constexpr ::std::uintptr_t rva = 0xBF41FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnableSelectedState"; using Fn = Fn_set_IsEnableSelectedState; };
    ::System::Void set_IsEnableSelectedState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_ISENABLESELECTEDSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_ISENABLESELECTEDSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurState = ::RPG::GameCore::EnergyBarState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xBF41FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::GameCore::EnergyBarState get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnergyBarState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurState = ::System::Void (*)(void*, ::RPG::GameCore::EnergyBarState, const ::MethodInfo*);
    struct Hook_set_CurState { static constexpr ::std::uintptr_t rva = 0xBF42000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurState"; using Fn = Fn_set_CurState; };
    ::System::Void set_CurState(::RPG::GameCore::EnergyBarState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CURSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnergyBarState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CURSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CenterStyle = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterStyle { static constexpr ::std::uintptr_t rva = 0xBF42010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterStyle"; using Fn = Fn_get_CenterStyle; };
    ::System::Int32 get_CenterStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CENTERSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CENTERSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CenterStyle = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CenterStyle { static constexpr ::std::uintptr_t rva = 0xBF42020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CenterStyle"; using Fn = Fn_set_CenterStyle; };
    ::System::Void set_CenterStyle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CENTERSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CENTERSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xBF42030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xBF42040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerName { static constexpr ::std::uintptr_t rva = 0xBF42050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerName"; using Fn = Fn_get_TriggerName; };
    ::System::String* get_TriggerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_TRIGGERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_TRIGGERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TriggerName { static constexpr ::std::uintptr_t rva = 0xBF42060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerName"; using Fn = Fn_set_TriggerName; };
    ::System::Void set_TriggerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_TRIGGERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_TRIGGERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomPrefabPath { static constexpr ::std::uintptr_t rva = 0xBF42070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomPrefabPath"; using Fn = Fn_get_CustomPrefabPath; };
    ::System::String* get_CustomPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CUSTOMPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CUSTOMPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CustomPrefabPath { static constexpr ::std::uintptr_t rva = 0xBF42080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomPrefabPath"; using Fn = Fn_set_CustomPrefabPath; };
    ::System::Void set_CustomPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CUSTOMPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CUSTOMPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialEffPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialEffPath { static constexpr ::std::uintptr_t rva = 0xBF42090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialEffPath"; using Fn = Fn_get_SpecialEffPath; };
    ::System::String* get_SpecialEffPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_SPECIALEFFPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_SPECIALEFFPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialEffPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpecialEffPath { static constexpr ::std::uintptr_t rva = 0xBF420A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialEffPath"; using Fn = Fn_set_SpecialEffPath; };
    ::System::Void set_SpecialEffPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_SPECIALEFFPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_SPECIALEFFPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxCount = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xBF420B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::RPG::GameCore::FixPoint get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxCount = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxCount { static constexpr ::std::uintptr_t rva = 0xBF420C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxCount"; using Fn = Fn_set_MaxCount; };
    ::System::Void set_MaxCount(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCount = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCount { static constexpr ::std::uintptr_t rva = 0xBF420D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCount"; using Fn = Fn_get_CurCount; };
    ::RPG::GameCore::FixPoint get_CurCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CURCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CURCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCount = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurCount { static constexpr ::std::uintptr_t rva = 0xBF420E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCount"; using Fn = Fn_set_CurCount; };
    ::System::Void set_CurCount(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CURCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CURCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowCount = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCount { static constexpr ::std::uintptr_t rva = 0xBF420F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCount"; using Fn = Fn_get_ShowCount; };
    ::RPG::GameCore::FixPoint get_ShowCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_SHOWCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_SHOWCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCount = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_ShowCount { static constexpr ::std::uintptr_t rva = 0xBF42100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCount"; using Fn = Fn_set_ShowCount; };
    ::System::Void set_ShowCount(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_SHOWCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_SHOWCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NumColorStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumColorStr { static constexpr ::std::uintptr_t rva = 0xBF42110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumColorStr"; using Fn = Fn_get_NumColorStr; };
    ::System::String* get_NumColorStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_NUMCOLORSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_NUMCOLORSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NumColorStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NumColorStr { static constexpr ::std::uintptr_t rva = 0xBF42120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NumColorStr"; using Fn = Fn_set_NumColorStr; };
    ::System::Void set_NumColorStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_NUMCOLORSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_NUMCOLORSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomProgressColorStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomProgressColorStr { static constexpr ::std::uintptr_t rva = 0xBF42130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomProgressColorStr"; using Fn = Fn_get_CustomProgressColorStr; };
    ::System::String* get_CustomProgressColorStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CUSTOMPROGRESSCOLORSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CUSTOMPROGRESSCOLORSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomProgressColorStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CustomProgressColorStr { static constexpr ::std::uintptr_t rva = 0xBF42140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomProgressColorStr"; using Fn = Fn_set_CustomProgressColorStr; };
    ::System::Void set_CustomProgressColorStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CUSTOMPROGRESSCOLORSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CUSTOMPROGRESSCOLORSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomFillColorStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomFillColorStr { static constexpr ::std::uintptr_t rva = 0xBF42150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomFillColorStr"; using Fn = Fn_get_CustomFillColorStr; };
    ::System::String* get_CustomFillColorStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CUSTOMFILLCOLORSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CUSTOMFILLCOLORSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomFillColorStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CustomFillColorStr { static constexpr ::std::uintptr_t rva = 0xBF42160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomFillColorStr"; using Fn = Fn_set_CustomFillColorStr; };
    ::System::Void set_CustomFillColorStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CUSTOMFILLCOLORSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CUSTOMFILLCOLORSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomChangeEffColorStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomChangeEffColorStr { static constexpr ::std::uintptr_t rva = 0xBF42170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomChangeEffColorStr"; using Fn = Fn_get_CustomChangeEffColorStr; };
    ::System::String* get_CustomChangeEffColorStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_GET_CUSTOMCHANGEEFFCOLORSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_GET_CUSTOMCHANGEEFFCOLORSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomChangeEffColorStr = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CustomChangeEffColorStr { static constexpr ::std::uintptr_t rva = 0xBF42180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomChangeEffColorStr"; using Fn = Fn_set_CustomChangeEffColorStr; };
    ::System::Void set_CustomChangeEffColorStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAACNICGMHN_SET_CUSTOMCHANGEEFFCOLORSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAACNICGMHN_SET_CUSTOMCHANGEEFFCOLORSTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAACNICGMHN) == 0x80, "JAACNICGMHN size mismatch");
static_assert(offsetof(JAACNICGMHN, m_CustomPrefabPath_k_u_BackingField) == 0x10, "JAACNICGMHN.m_CustomPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_IconPath_k_u_BackingField) == 0x18, "JAACNICGMHN.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_CustomProgressColorStr_k_u_BackingField) == 0x20, "JAACNICGMHN.m_CustomProgressColorStr_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_SpecialEffPath_k_u_BackingField) == 0x28, "JAACNICGMHN.m_SpecialEffPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_TriggerName_k_u_BackingField) == 0x30, "JAACNICGMHN.m_TriggerName_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_NumColorStr_k_u_BackingField) == 0x38, "JAACNICGMHN.m_NumColorStr_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_CustomFillColorStr_k_u_BackingField) == 0x40, "JAACNICGMHN.m_CustomFillColorStr_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_CustomChangeEffColorStr_k_u_BackingField) == 0x48, "JAACNICGMHN.m_CustomChangeEffColorStr_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_IsActive_k_u_BackingField) == 0x50, "JAACNICGMHN.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_IsEnableSelectedState_k_u_BackingField) == 0x51, "JAACNICGMHN.m_IsEnableSelectedState_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_CurState_k_u_BackingField) == 0x54, "JAACNICGMHN.m_CurState_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_ID_k_u_BackingField) == 0x58, "JAACNICGMHN.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_CurCount_k_u_BackingField) == 0x60, "JAACNICGMHN.m_CurCount_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_ShowCount_k_u_BackingField) == 0x68, "JAACNICGMHN.m_ShowCount_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_CenterStyle_k_u_BackingField) == 0x70, "JAACNICGMHN.m_CenterStyle_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_EnergyBarType_k_u_BackingField) == 0x74, "JAACNICGMHN.m_EnergyBarType_k_u_BackingField offset mismatch");
static_assert(offsetof(JAACNICGMHN, m_MaxCount_k_u_BackingField) == 0x78, "JAACNICGMHN.m_MaxCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
