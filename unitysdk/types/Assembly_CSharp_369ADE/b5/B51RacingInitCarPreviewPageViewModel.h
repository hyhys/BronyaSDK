#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9AEC70)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingInitCarPreviewPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87456u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CarInfoPanelViewModel = 0x10u;
    static constexpr ::std::size_t kField_cycleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9AEC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingInitCarPreviewPageViewModel_TypeDefinitionIndex = 87456u;
#pragma pack(push, 1)
class B51RacingInitCarPreviewPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingCarInfoPanelViewModel* CarInfoPanelViewModel; // 0x10
    ::System::UInt32 cycleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9AEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingInitCarPreviewPageViewModel) == 0x20, "B51RacingInitCarPreviewPageViewModel size mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageViewModel, CarInfoPanelViewModel) == 0x10, "B51RacingInitCarPreviewPageViewModel.CarInfoPanelViewModel offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageViewModel, cycleID) == 0x18, "B51RacingInitCarPreviewPageViewModel.cycleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
