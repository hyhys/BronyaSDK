#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LEVELCHALLENGETURNACC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F894010)
#define RPG_GAMECORE_LEVELCHALLENGETURNACC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F893F50)
#define RPG_GAMECORE_LEVELCHALLENGETURNACC_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F894020)

namespace RPG::GameCore {
namespace offsets {
struct LevelChallengeTurnAcc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24738u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F894010u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F893F50u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F894020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelChallengeTurnAcc_TypeDefinitionIndex = 24738u;
#pragma pack(push, 1)
class LevelChallengeTurnAcc : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F894010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHALLENGETURNACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHALLENGETURNACC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelChallengeTurnAcc**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F893F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelChallengeTurnAcc** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHALLENGETURNACC_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelChallengeTurnAcc**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHALLENGETURNACC_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelChallengeTurnAcc*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F894020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelChallengeTurnAcc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCHALLENGETURNACC_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelChallengeTurnAcc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCHALLENGETURNACC_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelChallengeTurnAcc) == 0x18, "LevelChallengeTurnAcc size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
