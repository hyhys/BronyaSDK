#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/va/ValueEvaluatorConfig.h"

#define RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD42180)
#define RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD42150)
#define RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD42190)
#define RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD42380)
#define RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD423B0)

namespace RPG::GameCore {
namespace offsets {
struct VE_RtBattleSkillParamByCharacterID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25371u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x28u;
    static constexpr ::std::size_t kField_SkillName = 0x30u;
    static constexpr ::std::size_t kField_ParamIndex = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD42180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD42150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD42190u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD42380u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD423B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VE_RtBattleSkillParamByCharacterID_TypeDefinitionIndex = 25371u;
#pragma pack(push, 1)
class VE_RtBattleSkillParamByCharacterID : public ::RPG::GameCore::ValueEvaluatorConfig {
public:
    ::RPG::GameCore::ValueEvaluatorConfig* CharacterID; // 0x20
    ::RPG::GameCore::ValueEvaluatorConfig* Level; // 0x28
    ::System::String* SkillName; // 0x30
    ::RPG::GameCore::ValueEvaluatorConfig* ParamIndex; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD42180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD42150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD42190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD42380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD423B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleSkillParamByCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLESKILLPARAMBYCHARACTERID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VE_RtBattleSkillParamByCharacterID) == 0x40, "VE_RtBattleSkillParamByCharacterID size mismatch");
static_assert(offsetof(VE_RtBattleSkillParamByCharacterID, CharacterID) == 0x20, "VE_RtBattleSkillParamByCharacterID.CharacterID offset mismatch");
static_assert(offsetof(VE_RtBattleSkillParamByCharacterID, Level) == 0x28, "VE_RtBattleSkillParamByCharacterID.Level offset mismatch");
static_assert(offsetof(VE_RtBattleSkillParamByCharacterID, SkillName) == 0x30, "VE_RtBattleSkillParamByCharacterID.SkillName offset mismatch");
static_assert(offsetof(VE_RtBattleSkillParamByCharacterID, ParamIndex) == 0x38, "VE_RtBattleSkillParamByCharacterID.ParamIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
