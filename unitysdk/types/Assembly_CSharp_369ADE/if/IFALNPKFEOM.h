#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFALNPKFEOM_LJFFILMDLLL_OFFSET UNITYSDK_OFFSET(0x17A049E0)
#define IFALNPKFEOM_OKHJCHBPDKI_OFFSET UNITYSDK_OFFSET(0x17A04AA0)

namespace offsets {
struct IFALNPKFEOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80137u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CEPDAKAHPEJ = 0x626F0u;
    static constexpr ::std::uint32_t kStatic_ENNPOOOINPG = 0x626F8u;
    static constexpr ::std::uint32_t kStatic_ALJBHFLECLB = 0x14790u;
    static constexpr ::std::uintptr_t kRva_LJFFILMDLLL = 0x17A049E0u;
    static constexpr ::std::uintptr_t kRva_OKHJCHBPDKI = 0x17A04AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFALNPKFEOM_TypeDefinitionIndex = 80137u;
#pragma pack(push, 1)
class IFALNPKFEOM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::Match3::FightConfig** StaticGet_CEPDAKAHPEJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::Match3::FightConfig**>(::Il2CppClass::GetStaticFieldFromIndex(IFALNPKFEOM_TypeDefinitionIndex, 0x626F0u));
    }
    [[nodiscard]] static ::RPG::GameCore::Match3::Match3Config** StaticGet_ENNPOOOINPG() noexcept {
        return reinterpret_cast<::RPG::GameCore::Match3::Match3Config**>(::Il2CppClass::GetStaticFieldFromIndex(IFALNPKFEOM_TypeDefinitionIndex, 0x626F8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ALJBHFLECLB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(IFALNPKFEOM_TypeDefinitionIndex, 0x14790u));
    }
    using Fn_LJFFILMDLLL = ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState (*)(::NHHJAONHDDG, const ::MethodInfo*);
    struct Hook_LJFFILMDLLL { static constexpr ::std::uintptr_t rva = 0x17A049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFFILMDLLL"; using Fn = Fn_LJFFILMDLLL; };
    static ::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState LJFFILMDLLL(::NHHJAONHDDG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFALNPKFEOM_LJFFILMDLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Match3::MatchThreeOpponentLiveState (*)(::NHHJAONHDDG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFALNPKFEOM_LJFFILMDLLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKHJCHBPDKI = ::RPG::Client::MatchThreeGameOpponent* (*)(::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*);
    struct Hook_OKHJCHBPDKI { static constexpr ::std::uintptr_t rva = 0x17A04AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHJCHBPDKI"; using Fn = Fn_OKHJCHBPDKI; };
    static ::RPG::Client::MatchThreeGameOpponent* OKHJCHBPDKI(::RPG::Client::LittleGame::Match3::OpponentRole a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFALNPKFEOM_OKHJCHBPDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeGameOpponent* (*)(::RPG::Client::LittleGame::Match3::OpponentRole, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFALNPKFEOM_OKHJCHBPDKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFALNPKFEOM) == 0x10, "IFALNPKFEOM size mismatch");
UNITYSDK_DIAG_POP
