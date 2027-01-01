#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGPAUSEDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5740)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingPauseDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackNameText = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingPauseDialogViewModel_TypeDefinitionIndex = 87495u;
#pragma pack(push, 1)
class B51RacingPauseDialogViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TrackNameText; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPAUSEDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPAUSEDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingPauseDialogViewModel) == 0x20, "B51RacingPauseDialogViewModel size mismatch");
static_assert(offsetof(B51RacingPauseDialogViewModel, TrackNameText) == 0x10, "B51RacingPauseDialogViewModel.TrackNameText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
