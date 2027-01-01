#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97B160)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87467u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartTabs = 0x10u;
    static constexpr ::std::size_t kField_CurrentTabIndex = 0x18u;
    static constexpr ::std::size_t kField_TitleText = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97B160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopPageViewModel_TypeDefinitionIndex = 87467u;
#pragma pack(push, 1)
class B51RacingCarDevelopPageViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingCarDevelopPartTabViewModel*>* PartTabs; // 0x10
    ::System::Int32 CurrentTabIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TitleText; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopPageViewModel) == 0x30, "B51RacingCarDevelopPageViewModel size mismatch");
static_assert(offsetof(B51RacingCarDevelopPageViewModel, PartTabs) == 0x10, "B51RacingCarDevelopPageViewModel.PartTabs offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageViewModel, CurrentTabIndex) == 0x18, "B51RacingCarDevelopPageViewModel.CurrentTabIndex offset mismatch");
static_assert(offsetof(B51RacingCarDevelopPageViewModel, TitleText) == 0x20, "B51RacingCarDevelopPageViewModel.TitleText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
