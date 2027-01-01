#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPACTIONRESULTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD993790)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopActionResultViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87477u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueUpTexts = 0x10u;
    static constexpr ::std::size_t kField_NewValues = 0x18u;
    static constexpr ::std::size_t kField_CurrentSelectActionName = 0x20u;
    static constexpr ::std::size_t kField_OldValues = 0x28u;
    static constexpr ::std::size_t kField_BoostStatTypes = 0x30u;
    static constexpr ::std::size_t kField_IsSuperSuccess = 0x38u;
    static constexpr ::std::size_t kField_StatusText = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD993790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopActionResultViewModel_TypeDefinitionIndex = 87477u;
#pragma pack(push, 1)
class B51RacingDevelopActionResultViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* ValueUpTexts; // 0x10
    ::Il2CppArray<::System::Single>* NewValues; // 0x18
    ::System::String* CurrentSelectActionName; // 0x20
    ::Il2CppArray<::System::Single>* OldValues; // 0x28
    ::Il2CppArray<::RPG::GameCore::B51RacingStatType>* BoostStatTypes; // 0x30
    ::System::Boolean IsSuperSuccess; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::TextID StatusText; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD993790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPACTIONRESULTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPACTIONRESULTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopActionResultViewModel) == 0x50, "B51RacingDevelopActionResultViewModel size mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, ValueUpTexts) == 0x10, "B51RacingDevelopActionResultViewModel.ValueUpTexts offset mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, NewValues) == 0x18, "B51RacingDevelopActionResultViewModel.NewValues offset mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, CurrentSelectActionName) == 0x20, "B51RacingDevelopActionResultViewModel.CurrentSelectActionName offset mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, OldValues) == 0x28, "B51RacingDevelopActionResultViewModel.OldValues offset mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, BoostStatTypes) == 0x30, "B51RacingDevelopActionResultViewModel.BoostStatTypes offset mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, IsSuperSuccess) == 0x38, "B51RacingDevelopActionResultViewModel.IsSuperSuccess offset mismatch");
static_assert(offsetof(B51RacingDevelopActionResultViewModel, StatusText) == 0x40, "B51RacingDevelopActionResultViewModel.StatusText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
