#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F52A0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceReplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82410u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Records = 0x10u;
    static constexpr ::std::size_t kField_ExceptionDesc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F52A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceReplayData_TypeDefinitionIndex = 82410u;
#pragma pack(push, 1)
class CakeRaceReplayData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::CakeRace::CakeRaceReplayRecord*>* Records; // 0x10
    ::System::String* ExceptionDesc; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACEREPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceReplayData) == 0x20, "CakeRaceReplayData size mismatch");
static_assert(offsetof(CakeRaceReplayData, Records) == 0x10, "CakeRaceReplayData.Records offset mismatch");
static_assert(offsetof(CakeRaceReplayData, ExceptionDesc) == 0x18, "CakeRaceReplayData.ExceptionDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
