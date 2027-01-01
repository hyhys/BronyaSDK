#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPropParameter.h"

#define RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B6510)
#define RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B6450)
#define RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B6520)

namespace RPG::GameCore {
namespace offsets {
struct LevelPropMapHeliobusChallengeParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B6510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B6450u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B6520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPropMapHeliobusChallengeParam_TypeDefinitionIndex = 18041u;
#pragma pack(push, 1)
class LevelPropMapHeliobusChallengeParam : public ::RPG::GameCore::LevelPropParameter {
public:
    ::System::UInt32 ChallengeID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropMapHeliobusChallengeParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropMapHeliobusChallengeParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropMapHeliobusChallengeParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropMapHeliobusChallengeParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPropMapHeliobusChallengeParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPropMapHeliobusChallengeParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPROPMAPHELIOBUSCHALLENGEPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPropMapHeliobusChallengeParam) == 0x18, "LevelPropMapHeliobusChallengeParam size mismatch");
static_assert(offsetof(LevelPropMapHeliobusChallengeParam, ChallengeID) == 0x10, "LevelPropMapHeliobusChallengeParam.ChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
