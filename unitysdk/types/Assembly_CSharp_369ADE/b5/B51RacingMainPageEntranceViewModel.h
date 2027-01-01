#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGMAINPAGEENTRANCEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B0810)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingMainPageEntranceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87489u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentDay = 0x10u;
    static constexpr ::std::size_t kField_CycleID = 0x14u;
    static constexpr ::std::size_t kField_EntranceHintText = 0x18u;
    static constexpr ::std::size_t kField_CycleNameText = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B0810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingMainPageEntranceViewModel_TypeDefinitionIndex = 87489u;
#pragma pack(push, 1)
class B51RacingMainPageEntranceViewModel : public ::Il2CppObject {
public:
    ::System::UInt32 CurrentDay; // 0x10
    ::System::UInt32 CycleID; // 0x14
    ::RPG::Client::TextID EntranceHintText; // 0x18
    ::RPG::Client::TextID CycleNameText; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGMAINPAGEENTRANCEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGMAINPAGEENTRANCEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingMainPageEntranceViewModel) == 0x38, "B51RacingMainPageEntranceViewModel size mismatch");
static_assert(offsetof(B51RacingMainPageEntranceViewModel, CurrentDay) == 0x10, "B51RacingMainPageEntranceViewModel.CurrentDay offset mismatch");
static_assert(offsetof(B51RacingMainPageEntranceViewModel, CycleID) == 0x14, "B51RacingMainPageEntranceViewModel.CycleID offset mismatch");
static_assert(offsetof(B51RacingMainPageEntranceViewModel, EntranceHintText) == 0x18, "B51RacingMainPageEntranceViewModel.EntranceHintText offset mismatch");
static_assert(offsetof(B51RacingMainPageEntranceViewModel, CycleNameText) == 0x28, "B51RacingMainPageEntranceViewModel.CycleNameText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
