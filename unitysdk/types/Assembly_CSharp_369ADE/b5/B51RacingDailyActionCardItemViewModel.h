#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD993780)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDailyActionCardItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87476u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueIconList = 0x10u;
    static constexpr ::std::size_t kField_ActionName = 0x18u;
    static constexpr ::std::size_t kField_ActionID = 0x28u;
    static constexpr ::std::size_t kField_IsSelected = 0x2Cu;
    static constexpr ::std::size_t kField_IsRecommended = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD993780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDailyActionCardItemViewModel_TypeDefinitionIndex = 87476u;
#pragma pack(push, 1)
class B51RacingDailyActionCardItemViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListViewModel* ValueIconList; // 0x10
    ::RPG::Client::TextID ActionName; // 0x18
    ::System::UInt32 ActionID; // 0x28
    ::System::Boolean IsSelected; // 0x2C
    ::System::Boolean IsRecommended; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD993780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDAILYACTIONCARDITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDailyActionCardItemViewModel) == 0x30, "B51RacingDailyActionCardItemViewModel size mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemViewModel, ValueIconList) == 0x10, "B51RacingDailyActionCardItemViewModel.ValueIconList offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemViewModel, ActionName) == 0x18, "B51RacingDailyActionCardItemViewModel.ActionName offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemViewModel, ActionID) == 0x28, "B51RacingDailyActionCardItemViewModel.ActionID offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemViewModel, IsSelected) == 0x2C, "B51RacingDailyActionCardItemViewModel.IsSelected offset mismatch");
static_assert(offsetof(B51RacingDailyActionCardItemViewModel, IsRecommended) == 0x2D, "B51RacingDailyActionCardItemViewModel.IsRecommended offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
