#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationTraitEffectIndicator.h"

#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE691070)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE692C00)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_EFFECTID_OFFSET UNITYSDK_OFFSET(0xE692C50)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_PANELSCRIPTPATH_OFFSET UNITYSDK_OFFSET(0xE692CA0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xE692CB0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETBGPATH_OFFSET UNITYSDK_OFFSET(0xE692D80)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETSTATEDESC_OFFSET UNITYSDK_OFFSET(0xE692F50)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE693030)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETEFFECT_OFFSET UNITYSDK_OFFSET(0xE6930A0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETLEVEL_OFFSET UNITYSDK_OFFSET(0xE6930E0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE6931A0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETLEVELUPANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0xE693210)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETBONUSRESULTDATA_OFFSET UNITYSDK_OFFSET(0xE693290)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETTOASTTEXT_OFFSET UNITYSDK_OFFSET(0xE693300)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETPOPUPMETHODNAME_OFFSET UNITYSDK_OFFSET(0xE693810)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xE6914E0)
#define RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_ISWOLF_OFFSET UNITYSDK_OFFSET(0xE692EC0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitSpaceIndicator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68440u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x18u;
    static constexpr ::std::size_t kField_m_PanelScriptPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Trait = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE691070u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE692C00u;
    static constexpr int kSlot_get_TraitID = 4;
    static constexpr ::std::uintptr_t kRva_get_EffectID = 0xE692C50u;
    static constexpr int kSlot_get_EffectID = 5;
    static constexpr ::std::uintptr_t kRva_get_PanelScriptPath = 0xE692CA0u;
    static constexpr int kSlot_get_PanelScriptPath = 6;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xE692CB0u;
    static constexpr int kSlot_GetIconPath = 8;
    static constexpr ::std::uintptr_t kRva_GetBgPath = 0xE692D80u;
    static constexpr int kSlot_GetBgPath = 9;
    static constexpr ::std::uintptr_t kRva_GetStateDesc = 0xE692F50u;
    static constexpr int kSlot_GetStateDesc = 10;
    static constexpr ::std::uintptr_t kRva_IsActivated = 0xE693030u;
    static constexpr int kSlot_IsActivated = 11;
    static constexpr ::std::uintptr_t kRva_GetEffect = 0xE6930A0u;
    static constexpr ::std::uintptr_t kRva_GetLevel = 0xE6930E0u;
    static constexpr ::std::uintptr_t kRva_IsMaxLevel = 0xE6931A0u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpAnimationName = 0xE693210u;
    static constexpr ::std::uintptr_t kRva_GetBonusResultData = 0xE693290u;
    static constexpr ::std::uintptr_t kRva_GetToastText = 0xE693300u;
    static constexpr ::std::uintptr_t kRva_GetPopupMethodName = 0xE693810u;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0xE6914E0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsWolf = 0xE692EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitSpaceIndicator_TypeDefinitionIndex = 68440u;
#pragma pack(push, 1)
class GridFightTraitSpaceIndicator : public ::RPG::Client::GridFightPreparationTraitEffectIndicator {
public:
    ::RPG::Client::GridFightTraitSpaceEffect* m_Effect; // 0x18
    ::System::String* m_PanelScriptPath_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightTrait* m_Trait; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightTraitSpaceEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE691070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, ::RPG::Client::GridFightTraitSpaceEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, ::RPG::Client::GridFightTraitSpaceEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE692C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectID { static constexpr ::std::uintptr_t rva = 0xE692C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EffectID"; using Fn = Fn_get_EffectID; };
    ::System::UInt32 get_EffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_EFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_EFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PanelScriptPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PanelScriptPath { static constexpr ::std::uintptr_t rva = 0xE692CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PanelScriptPath"; using Fn = Fn_get_PanelScriptPath; };
    ::System::String* get_PanelScriptPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_PANELSCRIPTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_PANELSCRIPTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PanelScriptPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xE692CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetBgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBgPath { static constexpr ::std::uintptr_t rva = 0xE692D80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetBgPath"; using Fn = Fn_GetBgPath; };
    ::System::String* GetBgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBgPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetStateDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStateDesc { static constexpr ::std::uintptr_t rva = 0xE692F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetStateDesc"; using Fn = Fn_GetStateDesc; };
    ::System::String* GetStateDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETSTATEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETSTATEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetStateDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivated { static constexpr ::std::uintptr_t rva = 0xE693030u; static constexpr int slot = 11; static constexpr ::std::string_view name = "IsActivated"; using Fn = Fn_IsActivated; };
    ::System::Boolean IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActivated() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetEffect = ::RPG::Client::GridFightTraitSpaceEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffect { static constexpr ::std::uintptr_t rva = 0xE6930A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffect"; using Fn = Fn_GetEffect; };
    ::RPG::Client::GridFightTraitSpaceEffect* GetEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSpaceEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevel { static constexpr ::std::uintptr_t rva = 0xE6930E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevel"; using Fn = Fn_GetLevel; };
    ::System::Int32 GetLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE6931A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaxLevel"; using Fn = Fn_IsMaxLevel; };
    ::System::Boolean IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLevelUpAnimationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelUpAnimationName { static constexpr ::std::uintptr_t rva = 0xE693210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpAnimationName"; using Fn = Fn_GetLevelUpAnimationName; };
    ::System::String* GetLevelUpAnimationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETLEVELUPANIMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETLEVELUPANIMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBonusResultData = ::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBonusResultData { static constexpr ::std::uintptr_t rva = 0xE693290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBonusResultData"; using Fn = Fn_GetBonusResultData; };
    ::RPG::Client::GridFightBonusResultData* GetBonusResultData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETBONUSRESULTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETBONUSRESULTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetToastText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetToastText { static constexpr ::std::uintptr_t rva = 0xE693300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToastText"; using Fn = Fn_GetToastText; };
    ::System::String* GetToastText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETTOASTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETTOASTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPopupMethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPopupMethodName { static constexpr ::std::uintptr_t rva = 0xE693810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPopupMethodName"; using Fn = Fn_GetPopupMethodName; };
    ::System::String* GetPopupMethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETPOPUPMETHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GETPOPUPMETHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0xE6914E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_UPDATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsWolf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsWolf { static constexpr ::std::uintptr_t rva = 0xE692EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsWolf"; using Fn = Fn_get_u_IsWolf; };
    ::System::Boolean get_u_IsWolf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_ISWOLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITSPACEINDICATOR_GET_ISWOLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitSpaceIndicator) == 0x30, "GridFightTraitSpaceIndicator size mismatch");
static_assert(offsetof(GridFightTraitSpaceIndicator, m_Effect) == 0x18, "GridFightTraitSpaceIndicator.m_Effect offset mismatch");
static_assert(offsetof(GridFightTraitSpaceIndicator, m_PanelScriptPath_k_u_BackingField) == 0x20, "GridFightTraitSpaceIndicator.m_PanelScriptPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitSpaceIndicator, m_Trait) == 0x28, "GridFightTraitSpaceIndicator.m_Trait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
