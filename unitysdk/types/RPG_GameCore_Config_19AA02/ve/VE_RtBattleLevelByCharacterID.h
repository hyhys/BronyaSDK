#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/va/ValueEvaluatorConfig.h"

#define RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD403A0)
#define RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD40370)
#define RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD403B0)
#define RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD40510)
#define RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD40540)

namespace RPG::GameCore {
namespace offsets {
struct VE_RtBattleLevelByCharacterID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD403A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD40370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD403B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD40510u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD40540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VE_RtBattleLevelByCharacterID_TypeDefinitionIndex = 25373u;
#pragma pack(push, 1)
class VE_RtBattleLevelByCharacterID : public ::RPG::GameCore::ValueEvaluatorConfig {
public:
    ::RPG::GameCore::ValueEvaluatorConfig* CharacterID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD403A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD40370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtBattleLevelByCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD403B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_RtBattleLevelByCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD40510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtBattleLevelByCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD40540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_RtBattleLevelByCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_RtBattleLevelByCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_RTBATTLELEVELBYCHARACTERID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VE_RtBattleLevelByCharacterID) == 0x28, "VE_RtBattleLevelByCharacterID size mismatch");
static_assert(offsetof(VE_RtBattleLevelByCharacterID, CharacterID) == 0x20, "VE_RtBattleLevelByCharacterID.CharacterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
