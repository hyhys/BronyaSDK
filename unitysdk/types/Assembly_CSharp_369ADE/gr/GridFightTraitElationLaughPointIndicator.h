#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationTraitEffectIndicator.h"

#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE681B20)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE683CD0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xE683D20)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_PANELSCRIPTPATH_OFFSET UNITYSDK_OFFSET(0xE683D70)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_SORTORDER_OFFSET UNITYSDK_OFFSET(0xE683D80)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xE683DD0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETBGPATH_OFFSET UNITYSDK_OFFSET(0xE683EA0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETSTATEDESC_OFFSET UNITYSDK_OFFSET(0xE683F80)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE683FD0)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETLEVEL_OFFSET UNITYSDK_OFFSET(0xE684040)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETEFFECT_OFFSET UNITYSDK_OFFSET(0xE684090)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xE681E50)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYEQUIPUNDRESSED_OFFSET UNITYSDK_OFFSET(0xE682B40)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYBONUS_OFFSET UNITYSDK_OFFSET(0xE682D20)
#define RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYAHATHREESTAR_OFFSET UNITYSDK_OFFSET(0xE682ED0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitElationLaughPointIndicator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68393u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Trait = 0x18u;
    static constexpr ::std::size_t kField_m_PanelScriptPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Effect = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE681B20u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE683CD0u;
    static constexpr int kSlot_get_TraitID = 4;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xE683D20u;
    static constexpr int kSlot_get_EffectID = 5;
    static constexpr ::std::uintptr_t kRva_get_PanelScriptPath = 0xE683D70u;
    static constexpr int kSlot_get_PanelScriptPath = 6;
    static constexpr ::std::uintptr_t kRva_get_SortOrder = 0xE683D80u;
    static constexpr int kSlot_get_SortOrder = 12;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xE683DD0u;
    static constexpr int kSlot_GetIconPath = 8;
    static constexpr ::std::uintptr_t kRva_GetBgPath = 0xE683EA0u;
    static constexpr int kSlot_GetBgPath = 9;
    static constexpr ::std::uintptr_t kRva_GetStateDesc = 0xE683F80u;
    static constexpr int kSlot_GetStateDesc = 10;
    static constexpr ::std::uintptr_t kRva_IsActivated = 0xE683FD0u;
    static constexpr int kSlot_IsActivated = 11;
    static constexpr ::std::uintptr_t kRva_GetLevel = 0xE684040u;
    static constexpr ::std::uintptr_t kRva_GetEffect = 0xE684090u;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0xE681E50u;
    static constexpr ::std::uintptr_t kRva_NotifyEquipUndressed = 0xE682B40u;
    static constexpr ::std::uintptr_t kRva_NotifyBonus = 0xE682D20u;
    static constexpr ::std::uintptr_t kRva_NotifyAhaThreeStar = 0xE682ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitElationLaughPointIndicator_TypeDefinitionIndex = 68393u;
#pragma pack(push, 1)
class GridFightTraitElationLaughPointIndicator : public ::RPG::Client::GridFightPreparationTraitEffectIndicator {
public:
    ::RPG::Client::GridFightTrait* m_Trait; // 0x18
    ::System::String* m_PanelScriptPath_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightTraitElationLaughPointEffect* m_Effect; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE681B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, ::RPG::Client::GridFightTraitElationLaughPointEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE683CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xE683D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PanelScriptPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelScriptPath { static constexpr ::std::uintptr_t rva = 0xE683D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PanelScriptPath"; using Fn = Fn_get_PanelScriptPath; };
    ::System::String* get_PanelScriptPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_PANELSCRIPTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_PANELSCRIPTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PanelScriptPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SortOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortOrder { static constexpr ::std::uintptr_t rva = 0xE683D80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SortOrder"; using Fn = Fn_get_SortOrder; };
    ::System::UInt32 get_SortOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_SORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GET_SORTORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SortOrder() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xE683DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBgPath { static constexpr ::std::uintptr_t rva = 0xE683EA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetBgPath"; using Fn = Fn_GetBgPath; };
    ::System::String* GetBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetStateDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStateDesc { static constexpr ::std::uintptr_t rva = 0xE683F80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetStateDesc"; using Fn = Fn_GetStateDesc; };
    ::System::String* GetStateDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETSTATEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETSTATEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetStateDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivated { static constexpr ::std::uintptr_t rva = 0xE683FD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsActivated"; using Fn = Fn_IsActivated; };
    ::System::Boolean IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActivated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevel { static constexpr ::std::uintptr_t rva = 0xE684040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevel"; using Fn = Fn_GetLevel; };
    ::System::UInt32 GetLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffect = ::RPG::Client::GridFightTraitElationLaughPointEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffect { static constexpr ::std::uintptr_t rva = 0xE684090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffect"; using Fn = Fn_GetEffect; };
    ::RPG::Client::GridFightTraitElationLaughPointEffect* GetEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitElationLaughPointEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_GETEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0xE681E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_UPDATESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyEquipUndressed = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NotifyEquipUndressed { static constexpr ::std::uintptr_t rva = 0xE682B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyEquipUndressed"; using Fn = Fn_NotifyEquipUndressed; };
    ::System::Void NotifyEquipUndressed(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYEQUIPUNDRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYEQUIPUNDRESSED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyBonus = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_NotifyBonus { static constexpr ::std::uintptr_t rva = 0xE682D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBonus"; using Fn = Fn_NotifyBonus; };
    ::System::Void NotifyBonus(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyAhaThreeStar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyAhaThreeStar { static constexpr ::std::uintptr_t rva = 0xE682ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyAhaThreeStar"; using Fn = Fn_NotifyAhaThreeStar; };
    ::System::Void NotifyAhaThreeStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYAHATHREESTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITELATIONLAUGHPOINTINDICATOR_NOTIFYAHATHREESTAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitElationLaughPointIndicator) == 0x30, "GridFightTraitElationLaughPointIndicator size mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointIndicator, m_Trait) == 0x18, "GridFightTraitElationLaughPointIndicator.m_Trait offset mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointIndicator, m_PanelScriptPath_k_u_BackingField) == 0x20, "GridFightTraitElationLaughPointIndicator.m_PanelScriptPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitElationLaughPointIndicator, m_Effect) == 0x28, "GridFightTraitElationLaughPointIndicator.m_Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
