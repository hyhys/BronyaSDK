#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/va/ValueEvaluatorConfig.h"

#define RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD41AA0)
#define RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD41A70)
#define RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD41AB0)
#define RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD41C50)
#define RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD41C80)

namespace RPG::GameCore {
namespace offsets {
struct VE_RtBattleRankParamByCharacterID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25372u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_Rank = 0x28u;
    static constexpr ::std::size_t kField_ParamIndex = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD41AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD41A70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD41AB0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD41C50u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD41C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VE_RtBattleRankParamByCharacterID_TypeDefinitionIndex = 25372u;
#pragma pack(push, 1)
class VE_RtBattleRankParamByCharacterID : public ::RPG::GameCore::ValueEvaluatorConfig {
public:
    ::RPG::GameCore::ValueEvaluatorConfig* CharacterID; // 0x20
    ::RPG::GameCore::ValueEvaluatorConfig* Rank; // 0x28
    ::RPG::GameCore::ValueEvaluatorConfig* ParamIndex; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD41AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD41A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD41AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD41C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD41C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleRankParamByCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLERANKPARAMBYCHARACTERID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VE_RtBattleRankParamByCharacterID) == 0x38, "VE_RtBattleRankParamByCharacterID size mismatch");
static_assert(offsetof(VE_RtBattleRankParamByCharacterID, CharacterID) == 0x20, "VE_RtBattleRankParamByCharacterID.CharacterID offset mismatch");
static_assert(offsetof(VE_RtBattleRankParamByCharacterID, Rank) == 0x28, "VE_RtBattleRankParamByCharacterID.Rank offset mismatch");
static_assert(offsetof(VE_RtBattleRankParamByCharacterID, ParamIndex) == 0x30, "VE_RtBattleRankParamByCharacterID.ParamIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
