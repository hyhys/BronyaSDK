#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ActionBase.h"

#define RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90F9C0)
#define RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90F990)
#define RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90F9D0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct BirdSkillActionGenerateBomb_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26068u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BombType = 0x18u;
    static constexpr ::std::size_t kField_BombCount = 0x1Cu;
    static constexpr ::std::size_t kField_IsSelfDestruct = 0x20u;
    static constexpr ::std::size_t kField_GenerateAtCenter = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90F9C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90F990u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90F9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BirdSkillActionGenerateBomb_TypeDefinitionIndex = 26068u;
#pragma pack(push, 1)
class BirdSkillActionGenerateBomb : public ::RPG::GameCore::Match3::Match3ActionBase {
public:
    ::RPG::GameCore::Match3::BombType BombType; // 0x18
    ::System::UInt32 BombCount; // 0x1C
    ::System::Boolean IsSelfDestruct; // 0x20
    ::System::Boolean GenerateAtCenter; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::BirdSkillActionGenerateBomb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_BIRDSKILLACTIONGENERATEBOMB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BirdSkillActionGenerateBomb) == 0x28, "BirdSkillActionGenerateBomb size mismatch");
static_assert(offsetof(BirdSkillActionGenerateBomb, BombType) == 0x18, "BirdSkillActionGenerateBomb.BombType offset mismatch");
static_assert(offsetof(BirdSkillActionGenerateBomb, BombCount) == 0x1C, "BirdSkillActionGenerateBomb.BombCount offset mismatch");
static_assert(offsetof(BirdSkillActionGenerateBomb, IsSelfDestruct) == 0x20, "BirdSkillActionGenerateBomb.IsSelfDestruct offset mismatch");
static_assert(offsetof(BirdSkillActionGenerateBomb, GenerateAtCenter) == 0x21, "BirdSkillActionGenerateBomb.GenerateAtCenter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
