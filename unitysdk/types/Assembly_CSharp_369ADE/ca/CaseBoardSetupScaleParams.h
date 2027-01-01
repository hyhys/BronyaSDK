#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSETUPSCALEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE25F510)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardSetupScaleParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85510u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_Scale = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25F510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardSetupScaleParams_TypeDefinitionIndex = 85510u;
#pragma pack(push, 1)
class CaseBoardSetupScaleParams : public ::Il2CppObject {
public:
    ::System::Single Duration; // 0x10
    ::System::Single Scale; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSETUPSCALEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDSETUPSCALEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardSetupScaleParams) == 0x18, "CaseBoardSetupScaleParams size mismatch");
static_assert(offsetof(CaseBoardSetupScaleParams, Duration) == 0x10, "CaseBoardSetupScaleParams.Duration offset mismatch");
static_assert(offsetof(CaseBoardSetupScaleParams, Scale) == 0x14, "CaseBoardSetupScaleParams.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
