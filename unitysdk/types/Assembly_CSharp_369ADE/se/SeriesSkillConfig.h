#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEF7C0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xEF7D0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xB300)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_EXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xB310)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0x2070)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_PARAMS_OFFSET UNITYSDK_OFFSET(0xEF7E0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xEF7F0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xEF800)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEEXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xEF810)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEEXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xEF820)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEPARAMS_OFFSET UNITYSDK_OFFSET(0xEF830)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEPARAMS_OFFSET UNITYSDK_OFFSET(0xEF840)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_ICON_OFFSET UNITYSDK_OFFSET(0xEF850)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_ICON_OFFSET UNITYSDK_OFFSET(0xEF860)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_BUTTONPANELPREFAB_OFFSET UNITYSDK_OFFSET(0xEF870)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_BUTTONPANELPREFAB_OFFSET UNITYSDK_OFFSET(0xEF880)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SPECIALTAGPREFAB_OFFSET UNITYSDK_OFFSET(0xEF890)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SPECIALTAGPREFAB_OFFSET UNITYSDK_OFFSET(0xEF8A0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SPECIALTAGTEXT_OFFSET UNITYSDK_OFFSET(0xEF8B0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SPECIALTAGTEXT_OFFSET UNITYSDK_OFFSET(0xEF8C0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF8D0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF8E0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xEF8F0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0xEF900)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_BUFFEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xEF910)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_BUFFEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xEF920)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETEXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xEF930)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETDESCRIPTIONPARAMS_OFFSET UNITYSDK_OFFSET(0xEF990)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xEF9F0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xEFA00)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD504160)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD5041C0)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEFA20)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xEFA30)
#define RPG_AVATARSYSTEM_SERIESSKILLCONFIG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xEFB60)

namespace RPG::AvatarSystem {
namespace offsets {
struct SeriesSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54137u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraEffectIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Params_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SimpleDesc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SimpleExtraEffectIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SimpleParams_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ButtonPanelPrefab_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SpecialTagPrefab_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SpecialTagText_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_UnlockCondition_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_BuffedAvatarIDs_k_u_BackingField = 0x88u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEF7C0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xEF7D0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDs = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectIDs = 0xB310u;
    static constexpr ::std::uintptr_t kRva_get_Params = 0x2070u;
    static constexpr ::std::uintptr_t kRva_set_Params = 0xEF7E0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xEF7F0u;
    static constexpr ::std::uintptr_t kRva_set_SimpleDesc = 0xEF800u;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDs = 0xEF810u;
    static constexpr ::std::uintptr_t kRva_set_SimpleExtraEffectIDs = 0xEF820u;
    static constexpr ::std::uintptr_t kRva_get_SimpleParams = 0xEF830u;
    static constexpr ::std::uintptr_t kRva_set_SimpleParams = 0xEF840u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xEF850u;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xEF860u;
    static constexpr ::std::uintptr_t kRva_get_ButtonPanelPrefab = 0xEF870u;
    static constexpr ::std::uintptr_t kRva_set_ButtonPanelPrefab = 0xEF880u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTagPrefab = 0xEF890u;
    static constexpr ::std::uintptr_t kRva_set_SpecialTagPrefab = 0xEF8A0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTagText = 0xEF8B0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialTagText = 0xEF8C0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEF8D0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEF8E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCondition = 0xEF8F0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockCondition = 0xEF900u;
    static constexpr ::std::uintptr_t kRva_get_BuffedAvatarIDs = 0xEF910u;
    static constexpr ::std::uintptr_t kRva_set_BuffedAvatarIDs = 0xEF920u;
    static constexpr ::std::uintptr_t kRva_GetExtraEffectIDs = 0xEF930u;
    static constexpr ::std::uintptr_t kRva_GetDescriptionParams = 0xEF990u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xEF9F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xEFA00u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD504160u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD5041C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEFA20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEFA30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xEFB60u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SeriesSkillConfig_TypeDefinitionIndex = 54137u;
#pragma pack(push, 1)
struct SeriesSkillConfig {
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x0
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ExtraEffectIDs_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Params_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_SimpleDesc_k_u_BackingField; // 0x30
    ::Il2CppObject* m_SimpleExtraEffectIDs_k_u_BackingField; // 0x40
    ::Il2CppObject* m_SimpleParams_k_u_BackingField; // 0x48
    ::System::String* m_Icon_k_u_BackingField; // 0x50
    ::System::String* m_ButtonPanelPrefab_k_u_BackingField; // 0x58
    ::System::String* m_SpecialTagPrefab_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_SpecialTagText_k_u_BackingField; // 0x68
    ::System::UInt32 m_Level_k_u_BackingField; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::GameCore::ConditionParam* m_UnlockCondition_k_u_BackingField; // 0x80
    ::Il2CppObject* m_BuffedAvatarIDs_k_u_BackingField; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectIDs"; using Fn = Fn_get_ExtraEffectIDs; };
    ::Il2CppObject* get_ExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_EXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_EXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectIDs"; using Fn = Fn_set_ExtraEffectIDs; };
    ::System::Void set_ExtraEffectIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_EXTRAEFFECTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_EXTRAEFFECTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Params = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Params { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Params"; using Fn = Fn_get_Params; };
    ::Il2CppObject* get_Params(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_PARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_PARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Params = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Params { static constexpr ::std::uintptr_t rva = 0xEF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Params"; using Fn = Fn_set_Params; };
    ::System::Void set_Params(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_PARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_PARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xEF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::RPG::Client::TextID get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xEF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleDesc"; using Fn = Fn_set_SimpleDesc; };
    ::System::Void set_SimpleDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleExtraEffectIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xEF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDs"; using Fn = Fn_get_SimpleExtraEffectIDs; };
    ::Il2CppObject* get_SimpleExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEEXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEEXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleExtraEffectIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SimpleExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xEF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleExtraEffectIDs"; using Fn = Fn_set_SimpleExtraEffectIDs; };
    ::System::Void set_SimpleExtraEffectIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEEXTRAEFFECTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEEXTRAEFFECTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SimpleParams = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParams { static constexpr ::std::uintptr_t rva = 0xEF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleParams"; using Fn = Fn_get_SimpleParams; };
    ::Il2CppObject* get_SimpleParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SIMPLEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SimpleParams = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SimpleParams { static constexpr ::std::uintptr_t rva = 0xEF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SimpleParams"; using Fn = Fn_set_SimpleParams; };
    ::System::Void set_SimpleParams(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SIMPLEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xEF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ButtonPanelPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ButtonPanelPrefab { static constexpr ::std::uintptr_t rva = 0xEF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ButtonPanelPrefab"; using Fn = Fn_get_ButtonPanelPrefab; };
    ::System::String* get_ButtonPanelPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_BUTTONPANELPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_BUTTONPANELPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ButtonPanelPrefab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ButtonPanelPrefab { static constexpr ::std::uintptr_t rva = 0xEF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ButtonPanelPrefab"; using Fn = Fn_set_ButtonPanelPrefab; };
    ::System::Void set_ButtonPanelPrefab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_BUTTONPANELPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_BUTTONPANELPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialTagPrefab = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTagPrefab { static constexpr ::std::uintptr_t rva = 0xEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialTagPrefab"; using Fn = Fn_get_SpecialTagPrefab; };
    ::System::String* get_SpecialTagPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SPECIALTAGPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SPECIALTAGPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialTagPrefab = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SpecialTagPrefab { static constexpr ::std::uintptr_t rva = 0xEF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialTagPrefab"; using Fn = Fn_set_SpecialTagPrefab; };
    ::System::Void set_SpecialTagPrefab(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SPECIALTAGPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SPECIALTAGPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialTagText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTagText { static constexpr ::std::uintptr_t rva = 0xEF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialTagText"; using Fn = Fn_get_SpecialTagText; };
    ::RPG::Client::TextID get_SpecialTagText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SPECIALTAGTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_SPECIALTAGTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialTagText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SpecialTagText { static constexpr ::std::uintptr_t rva = 0xEF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialTagText"; using Fn = Fn_set_SpecialTagText; };
    ::System::Void set_SpecialTagText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SPECIALTAGTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_SPECIALTAGTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEF8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockCondition = ::RPG::GameCore::ConditionParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCondition { static constexpr ::std::uintptr_t rva = 0xEF8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCondition"; using Fn = Fn_get_UnlockCondition; };
    ::RPG::GameCore::ConditionParam* get_UnlockCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_UNLOCKCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ConditionParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_UNLOCKCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockCondition = ::System::Void (*)(void*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*);
    struct Hook_set_UnlockCondition { static constexpr ::std::uintptr_t rva = 0xEF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockCondition"; using Fn = Fn_set_UnlockCondition; };
    ::System::Void set_UnlockCondition(::RPG::GameCore::ConditionParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_UNLOCKCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_UNLOCKCONDITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffedAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xEF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffedAvatarIDs"; using Fn = Fn_get_BuffedAvatarIDs; };
    ::Il2CppObject* get_BuffedAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_BUFFEDAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GET_BUFFEDAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffedAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xEF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffedAvatarIDs"; using Fn = Fn_set_BuffedAvatarIDs; };
    ::System::Void set_BuffedAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_BUFFEDAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_SET_BUFFEDAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExtraEffectIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xEF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraEffectIDs"; using Fn = Fn_GetExtraEffectIDs; };
    ::Il2CppArray<::System::UInt32>* GetExtraEffectIDs(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETEXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETEXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescriptionParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDescriptionParams { static constexpr ::std::uintptr_t rva = 0xEF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptionParams"; using Fn = Fn_GetDescriptionParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetDescriptionParams(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETDESCRIPTIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETDESCRIPTIONPARAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xEF9F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xEFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillConfig, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD504160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::AvatarSystem::SeriesSkillConfig a1, ::RPG::AvatarSystem::SeriesSkillConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillConfig, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillConfig, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD5041C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::AvatarSystem::SeriesSkillConfig a1, ::RPG::AvatarSystem::SeriesSkillConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::SeriesSkillConfig, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEFA20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEFA30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xEFB60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::AvatarSystem::SeriesSkillConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_AVATARSYSTEM_SERIESSKILLCONFIG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::SeriesSkillConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_AVATARSYSTEM_SERIESSKILLCONFIG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::AvatarSystem::SeriesSkillConfig a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SeriesSkillConfig) == 0x90, "SeriesSkillConfig size mismatch");
static_assert(offsetof(SeriesSkillConfig, m_Name_k_u_BackingField) == 0x0, "SeriesSkillConfig.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_Desc_k_u_BackingField) == 0x10, "SeriesSkillConfig.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_ExtraEffectIDs_k_u_BackingField) == 0x20, "SeriesSkillConfig.m_ExtraEffectIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_Params_k_u_BackingField) == 0x28, "SeriesSkillConfig.m_Params_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_SimpleDesc_k_u_BackingField) == 0x30, "SeriesSkillConfig.m_SimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_SimpleExtraEffectIDs_k_u_BackingField) == 0x40, "SeriesSkillConfig.m_SimpleExtraEffectIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_SimpleParams_k_u_BackingField) == 0x48, "SeriesSkillConfig.m_SimpleParams_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_Icon_k_u_BackingField) == 0x50, "SeriesSkillConfig.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_ButtonPanelPrefab_k_u_BackingField) == 0x58, "SeriesSkillConfig.m_ButtonPanelPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_SpecialTagPrefab_k_u_BackingField) == 0x60, "SeriesSkillConfig.m_SpecialTagPrefab_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_SpecialTagText_k_u_BackingField) == 0x68, "SeriesSkillConfig.m_SpecialTagText_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_Level_k_u_BackingField) == 0x78, "SeriesSkillConfig.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_UnlockCondition_k_u_BackingField) == 0x80, "SeriesSkillConfig.m_UnlockCondition_k_u_BackingField offset mismatch");
static_assert(offsetof(SeriesSkillConfig, m_BuffedAvatarIDs_k_u_BackingField) == 0x88, "SeriesSkillConfig.m_BuffedAvatarIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::AvatarSystem
