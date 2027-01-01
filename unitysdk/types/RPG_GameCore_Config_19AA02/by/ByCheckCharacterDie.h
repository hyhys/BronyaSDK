#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCHECKCHARACTERDIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F54B1F0)
#define RPG_GAMECORE_BYCHECKCHARACTERDIE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F54B1C0)
#define RPG_GAMECORE_BYCHECKCHARACTERDIE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F54B200)
#define RPG_GAMECORE_BYCHECKCHARACTERDIE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F54B370)
#define RPG_GAMECORE_BYCHECKCHARACTERDIE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F54B3A0)

namespace RPG::GameCore {
namespace offsets {
struct ByCheckCharacterDie_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24535u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_OverrideConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F54B1F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F54B1C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F54B200u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F54B370u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F54B3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCheckCharacterDie_TypeDefinitionIndex = 24535u;
#pragma pack(push, 1)
class ByCheckCharacterDie : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 CharacterID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::HGDOFGNAMDM* OverrideConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F54B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKCHARACTERDIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKCHARACTERDIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckCharacterDie**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F54B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCheckCharacterDie** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKCHARACTERDIE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckCharacterDie**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKCHARACTERDIE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckCharacterDie*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F54B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCheckCharacterDie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKCHARACTERDIE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCheckCharacterDie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKCHARACTERDIE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckCharacterDie**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F54B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCheckCharacterDie** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKCHARACTERDIE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckCharacterDie**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKCHARACTERDIE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckCharacterDie*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F54B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCheckCharacterDie* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCHECKCHARACTERDIE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCheckCharacterDie*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCHECKCHARACTERDIE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCheckCharacterDie) == 0x30, "ByCheckCharacterDie size mismatch");
static_assert(offsetof(ByCheckCharacterDie, CharacterID) == 0x20, "ByCheckCharacterDie.CharacterID offset mismatch");
static_assert(offsetof(ByCheckCharacterDie, OverrideConfig) == 0x28, "ByCheckCharacterDie.OverrideConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
