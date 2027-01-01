#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelTeamType.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF0F3220)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF0F3540)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_TIPATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF0F26E0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_VFXPLAYER_OFFSET UNITYSDK_OFFSET(0xF0F2800)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF0F28E0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_HP_OFFSET UNITYSDK_OFFSET(0xF0F2AD0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_HP_OFFSET UNITYSDK_OFFSET(0xF0F2AE0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_HPTEXT_OFFSET UNITYSDK_OFFSET(0xF0F2C60)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_HPTEXT_OFFSET UNITYSDK_OFFSET(0xF0F2BD0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_ATK_OFFSET UNITYSDK_OFFSET(0xF0F2C70)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_ATK_OFFSET UNITYSDK_OFFSET(0xF0F2C80)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_ATKTEXT_OFFSET UNITYSDK_OFFSET(0xF0F2E40)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_ATKTEXT_OFFSET UNITYSDK_OFFSET(0xF0F2DB0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF0F2E50)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF0F2E60)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_LEVELTEXT_OFFSET UNITYSDK_OFFSET(0xF0F2FE0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_LEVELTEXT_OFFSET UNITYSDK_OFFSET(0xF0F2F50)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_TEAMPOSITION_OFFSET UNITYSDK_OFFSET(0xF0F2FF0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_TEAMPOSITION_OFFSET UNITYSDK_OFFSET(0xF0F3000)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_EQUIPMENTID_OFFSET UNITYSDK_OFFSET(0xF0F3090)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_EQUIPMENTID_OFFSET UNITYSDK_OFFSET(0xF0F30A0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF0F30B0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xF0F30F0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_ASCENSION_OFFSET UNITYSDK_OFFSET(0xF0F35F0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_CHANGETIMESCALE_OFFSET UNITYSDK_OFFSET(0xF0F37B0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYFIREEFFECT_OFFSET UNITYSDK_OFFSET(0xF0F3820)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYREMOVEEFFECTWITHUNIQUENAME_OFFSET UNITYSDK_OFFSET(0xF0F3C60)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_REMOVEEFFECTWITHUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF0F3DC0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYGETATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xF0F38F0)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_DOFIREEFFECT_OFFSET UNITYSDK_OFFSET(0xF0F3A50)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SETLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0xF0F3E20)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_SHOWHIGHLIGHTOUTLINE_OFFSET UNITYSDK_OFFSET(0xF0F3F50)
#define RPG_CLIENT_PROP_DUELCHIMERAPROXY_HIDEOUTLINE_OFFSET UNITYSDK_OFFSET(0xF0F4050)

namespace RPG::Client::Prop {
namespace offsets {
struct DuelChimeraProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83015u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameObject = 0x18u;
    static constexpr ::std::size_t kField_m_LevelText = 0x20u;
    static constexpr ::std::size_t kField_m_AtkText = 0x28u;
    static constexpr ::std::size_t kField_m_ViewDestroyer = 0x30u;
    static constexpr ::std::size_t kField_EffectUniqueNameToID = 0x38u;
    static constexpr ::std::size_t kField_m_HPText = 0x40u;
    static constexpr ::std::size_t kField_Name = 0x48u;
    static constexpr ::std::size_t kField_DefaultHP = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_m_EquipmentID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_TeamType = 0x5Cu;
    static constexpr ::std::size_t kField_UniqueID = 0x60u;
    static constexpr ::std::size_t kField_m_TeamPosition = 0x64u;
    static constexpr ::std::size_t kField_DefaultAtk = 0x68u;
    static constexpr ::std::size_t kField_InitialEffectUniqueID = 0x6Cu;
    static constexpr ::std::size_t kField_m_Atk = 0x70u;
    static constexpr ::std::size_t kField_m_HP = 0x74u;
    static constexpr ::std::size_t kField_m_Level = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0F3220u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF0F3540u;
    static constexpr ::std::uintptr_t kRva_get_TipAttachPoint = 0xF0F26E0u;
    static constexpr ::std::uintptr_t kRva_get_u_VfxPlayer = 0xF0F2800u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xF0F28E0u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xF0F2AD0u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xF0F2AE0u;
    static constexpr ::std::uintptr_t kRva_get_HPText = 0xF0F2C60u;
    static constexpr ::std::uintptr_t kRva_set_HPText = 0xF0F2BD0u;
    static constexpr ::std::uintptr_t kRva_get_Atk = 0xF0F2C70u;
    static constexpr ::std::uintptr_t kRva_set_Atk = 0xF0F2C80u;
    static constexpr ::std::uintptr_t kRva_get_AtkText = 0xF0F2E40u;
    static constexpr ::std::uintptr_t kRva_set_AtkText = 0xF0F2DB0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF0F2E50u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF0F2E60u;
    static constexpr ::std::uintptr_t kRva_get_LevelText = 0xF0F2FE0u;
    static constexpr ::std::uintptr_t kRva_set_LevelText = 0xF0F2F50u;
    static constexpr ::std::uintptr_t kRva_get_TeamPosition = 0xF0F2FF0u;
    static constexpr ::std::uintptr_t kRva_set_TeamPosition = 0xF0F3000u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentID = 0xF0F3090u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentID = 0xF0F30A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF0F30B0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF0F30F0u;
    static constexpr ::std::uintptr_t kRva_Ascension = 0xF0F35F0u;
    static constexpr ::std::uintptr_t kRva_ChangeTimeScale = 0xF0F37B0u;
    static constexpr ::std::uintptr_t kRva_TryFireEffect = 0xF0F3820u;
    static constexpr ::std::uintptr_t kRva_TryRemoveEffectWithUniqueName = 0xF0F3C60u;
    static constexpr ::std::uintptr_t kRva_RemoveEffectWithUniqueID = 0xF0F3DC0u;
    static constexpr ::std::uintptr_t kRva_TryGetAttachPoint = 0xF0F38F0u;
    static constexpr ::std::uintptr_t kRva_DoFireEffect = 0xF0F3A50u;
    static constexpr ::std::uintptr_t kRva_SetLightWeightActive = 0xF0F3E20u;
    static constexpr ::std::uintptr_t kRva_ShowHighlightOutline = 0xF0F3F50u;
    static constexpr ::std::uintptr_t kRva_HideOutline = 0xF0F4050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DuelChimeraProxy_TypeDefinitionIndex = 83015u;
#pragma pack(push, 1)
class DuelChimeraProxy : public ::Sofa::Core::ObservableObject {
public:
    ::UnityEngine::GameObject* GameObject; // 0x18
    ::System::String* m_LevelText; // 0x20
    ::System::String* m_AtkText; // 0x28
    ::Il2CppObject* m_ViewDestroyer; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* EffectUniqueNameToID; // 0x38
    ::System::String* m_HPText; // 0x40
    ::System::String* Name; // 0x48
    ::System::Int32 DefaultHP; // 0x50
    ::System::UInt32 ID; // 0x54
    ::System::UInt32 m_EquipmentID_k_u_BackingField; // 0x58
    ::RPG::GameCore::ChimeraDuelTeamType TeamType; // 0x5C
    ::System::Int32 UniqueID; // 0x60
    ::System::Int32 m_TeamPosition; // 0x64
    ::System::Int32 DefaultAtk; // 0x68
    ::System::UInt32 InitialEffectUniqueID; // 0x6C
    ::System::Int32 m_Atk; // 0x70
    ::System::Int32 m_HP; // 0x74
    ::System::UInt32 m_Level; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0F3220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* a1, ::RPG::Client::Prop::ChimeraDuelChimeraModelView* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF0F3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::Prop::ChimeraDuelChimeraModelView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelChimeraModelView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TipAttachPoint = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipAttachPoint { static constexpr ::std::uintptr_t rva = 0xF0F26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipAttachPoint"; using Fn = Fn_get_TipAttachPoint; };
    ::UnityEngine::GameObject* get_TipAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_TIPATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_TIPATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_VfxPlayer = ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_VfxPlayer { static constexpr ::std::uintptr_t rva = 0xF0F2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__VfxPlayer"; using Fn = Fn_get_u_VfxPlayer; };
    ::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* get_u_VfxPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_VFXPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelModelVfxPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_VFXPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xF0F28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xF0F2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xF0F2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HPText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPText { static constexpr ::std::uintptr_t rva = 0xF0F2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPText"; using Fn = Fn_get_HPText; };
    ::System::String* get_HPText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_HPTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_HPTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HPText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HPText { static constexpr ::std::uintptr_t rva = 0xF0F2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HPText"; using Fn = Fn_set_HPText; };
    ::System::Void set_HPText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_HPTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_HPTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Atk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Atk { static constexpr ::std::uintptr_t rva = 0xF0F2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Atk"; using Fn = Fn_get_Atk; };
    ::System::Int32 get_Atk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Atk = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Atk { static constexpr ::std::uintptr_t rva = 0xF0F2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Atk"; using Fn = Fn_set_Atk; };
    ::System::Void set_Atk(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_ATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_ATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AtkText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AtkText { static constexpr ::std::uintptr_t rva = 0xF0F2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AtkText"; using Fn = Fn_get_AtkText; };
    ::System::String* get_AtkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_ATKTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_ATKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AtkText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AtkText { static constexpr ::std::uintptr_t rva = 0xF0F2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AtkText"; using Fn = Fn_set_AtkText; };
    ::System::Void set_AtkText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_ATKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_ATKTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF0F2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF0F2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelText { static constexpr ::std::uintptr_t rva = 0xF0F2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelText"; using Fn = Fn_get_LevelText; };
    ::System::String* get_LevelText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_LEVELTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_LEVELTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LevelText { static constexpr ::std::uintptr_t rva = 0xF0F2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelText"; using Fn = Fn_set_LevelText; };
    ::System::Void set_LevelText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_LEVELTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_LEVELTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamPosition { static constexpr ::std::uintptr_t rva = 0xF0F2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamPosition"; using Fn = Fn_get_TeamPosition; };
    ::System::Int32 get_TeamPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_TEAMPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_TEAMPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamPosition = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TeamPosition { static constexpr ::std::uintptr_t rva = 0xF0F3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamPosition"; using Fn = Fn_set_TeamPosition; };
    ::System::Void set_TeamPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_TEAMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_TEAMPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipmentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentID { static constexpr ::std::uintptr_t rva = 0xF0F3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentID"; using Fn = Fn_get_EquipmentID; };
    ::System::UInt32 get_EquipmentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_EQUIPMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_GET_EQUIPMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EquipmentID { static constexpr ::std::uintptr_t rva = 0xF0F30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentID"; using Fn = Fn_set_EquipmentID; };
    ::System::Void set_EquipmentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_EQUIPMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SET_EQUIPMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF0F30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF0F30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Ascension = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Ascension { static constexpr ::std::uintptr_t rva = 0xF0F35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ascension"; using Fn = Fn_Ascension; };
    ::System::Void Ascension(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_ASCENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_ASCENSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ChangeTimeScale { static constexpr ::std::uintptr_t rva = 0xF0F37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeTimeScale"; using Fn = Fn_ChangeTimeScale; };
    ::System::Void ChangeTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_CHANGETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_CHANGETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryFireEffect = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryFireEffect { static constexpr ::std::uintptr_t rva = 0xF0F3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFireEffect"; using Fn = Fn_TryFireEffect; };
    ::System::Boolean TryFireEffect(::System::String* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYFIREEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::Vector3, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYFIREEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryRemoveEffectWithUniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryRemoveEffectWithUniqueName { static constexpr ::std::uintptr_t rva = 0xF0F3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveEffectWithUniqueName"; using Fn = Fn_TryRemoveEffectWithUniqueName; };
    ::System::Void TryRemoveEffectWithUniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYREMOVEEFFECTWITHUNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYREMOVEEFFECTWITHUNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveEffectWithUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveEffectWithUniqueID { static constexpr ::std::uintptr_t rva = 0xF0F3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveEffectWithUniqueID"; using Fn = Fn_RemoveEffectWithUniqueID; };
    ::System::Void RemoveEffectWithUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_REMOVEEFFECTWITHUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_REMOVEEFFECTWITHUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetAttachPoint = ::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::AttachPoint**, const ::MethodInfo*);
    struct Hook_TryGetAttachPoint { static constexpr ::std::uintptr_t rva = 0xF0F38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAttachPoint"; using Fn = Fn_TryGetAttachPoint; };
    ::System::Boolean TryGetAttachPoint(::System::String* a1, ::RPG::Client::AttachPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYGETATTACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::Client::AttachPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_TRYGETATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoFireEffect = ::System::UInt32 (*)(void*, ::RPG::Client::AttachPoint*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DoFireEffect { static constexpr ::std::uintptr_t rva = 0xF0F3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoFireEffect"; using Fn = Fn_DoFireEffect; };
    ::System::UInt32 DoFireEffect(::RPG::Client::AttachPoint* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_DOFIREEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::AttachPoint*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_DOFIREEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetLightWeightActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLightWeightActive { static constexpr ::std::uintptr_t rva = 0xF0F3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightWeightActive"; using Fn = Fn_SetLightWeightActive; };
    ::System::Void SetLightWeightActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SETLIGHTWEIGHTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SETLIGHTWEIGHTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowHighlightOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowHighlightOutline { static constexpr ::std::uintptr_t rva = 0xF0F3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHighlightOutline"; using Fn = Fn_ShowHighlightOutline; };
    ::System::Void ShowHighlightOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_SHOWHIGHLIGHTOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_SHOWHIGHLIGHTOUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideOutline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOutline { static constexpr ::std::uintptr_t rva = 0xF0F4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOutline"; using Fn = Fn_HideOutline; };
    ::System::Void HideOutline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DUELCHIMERAPROXY_HIDEOUTLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DUELCHIMERAPROXY_HIDEOUTLINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DuelChimeraProxy) == 0x80, "DuelChimeraProxy size mismatch");
static_assert(offsetof(DuelChimeraProxy, GameObject) == 0x18, "DuelChimeraProxy.GameObject offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_LevelText) == 0x20, "DuelChimeraProxy.m_LevelText offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_AtkText) == 0x28, "DuelChimeraProxy.m_AtkText offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_ViewDestroyer) == 0x30, "DuelChimeraProxy.m_ViewDestroyer offset mismatch");
static_assert(offsetof(DuelChimeraProxy, EffectUniqueNameToID) == 0x38, "DuelChimeraProxy.EffectUniqueNameToID offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_HPText) == 0x40, "DuelChimeraProxy.m_HPText offset mismatch");
static_assert(offsetof(DuelChimeraProxy, Name) == 0x48, "DuelChimeraProxy.Name offset mismatch");
static_assert(offsetof(DuelChimeraProxy, DefaultHP) == 0x50, "DuelChimeraProxy.DefaultHP offset mismatch");
static_assert(offsetof(DuelChimeraProxy, ID) == 0x54, "DuelChimeraProxy.ID offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_EquipmentID_k_u_BackingField) == 0x58, "DuelChimeraProxy.m_EquipmentID_k_u_BackingField offset mismatch");
static_assert(offsetof(DuelChimeraProxy, TeamType) == 0x5C, "DuelChimeraProxy.TeamType offset mismatch");
static_assert(offsetof(DuelChimeraProxy, UniqueID) == 0x60, "DuelChimeraProxy.UniqueID offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_TeamPosition) == 0x64, "DuelChimeraProxy.m_TeamPosition offset mismatch");
static_assert(offsetof(DuelChimeraProxy, DefaultAtk) == 0x68, "DuelChimeraProxy.DefaultAtk offset mismatch");
static_assert(offsetof(DuelChimeraProxy, InitialEffectUniqueID) == 0x6C, "DuelChimeraProxy.InitialEffectUniqueID offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_Atk) == 0x70, "DuelChimeraProxy.m_Atk offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_HP) == 0x74, "DuelChimeraProxy.m_HP offset mismatch");
static_assert(offsetof(DuelChimeraProxy, m_Level) == 0x78, "DuelChimeraProxy.m_Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
