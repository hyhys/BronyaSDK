#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/b5/B51RacingInitCarSelectOpenMode.h"

#define RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B07E0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingInitCarSelectPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87458u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CarActiveSkillViewModel1 = 0x10u;
    static constexpr ::std::size_t kField_OnCarReselected = 0x18u;
    static constexpr ::std::size_t kField_CarActiveSkillViewModel2 = 0x20u;
    static constexpr ::std::size_t kField_OpenMode = 0x28u;
    static constexpr ::std::size_t kField_CarID1 = 0x2Cu;
    static constexpr ::std::size_t kField_CurrentSelectedCarID = 0x30u;
    static constexpr ::std::size_t kField_CarID2 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B07E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingInitCarSelectPageViewModel_TypeDefinitionIndex = 87458u;
#pragma pack(push, 1)
class B51RacingInitCarSelectPageViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* CarActiveSkillViewModel1; // 0x10
    ::Il2CppObject* OnCarReselected; // 0x18
    ::RPG::Client::B51Racing::B51RacingCarActiveSkillItemViewModel* CarActiveSkillViewModel2; // 0x20
    ::RPG::Client::B51Racing::B51RacingInitCarSelectOpenMode OpenMode; // 0x28
    ::System::UInt32 CarID1; // 0x2C
    ::System::UInt32 CurrentSelectedCarID; // 0x30
    ::System::UInt32 CarID2; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARSELECTPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingInitCarSelectPageViewModel) == 0x38, "B51RacingInitCarSelectPageViewModel size mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, CarActiveSkillViewModel1) == 0x10, "B51RacingInitCarSelectPageViewModel.CarActiveSkillViewModel1 offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, OnCarReselected) == 0x18, "B51RacingInitCarSelectPageViewModel.OnCarReselected offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, CarActiveSkillViewModel2) == 0x20, "B51RacingInitCarSelectPageViewModel.CarActiveSkillViewModel2 offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, OpenMode) == 0x28, "B51RacingInitCarSelectPageViewModel.OpenMode offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, CarID1) == 0x2C, "B51RacingInitCarSelectPageViewModel.CarID1 offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, CurrentSelectedCarID) == 0x30, "B51RacingInitCarSelectPageViewModel.CurrentSelectedCarID offset mismatch");
static_assert(offsetof(B51RacingInitCarSelectPageViewModel, CarID2) == 0x34, "B51RacingInitCarSelectPageViewModel.CarID2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
