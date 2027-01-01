#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGTRTOASTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B7EE0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingTRToastViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87493u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_VoiceID = 0x18u;
    static constexpr ::std::size_t kField_EnemyID = 0x1Cu;
    static constexpr ::std::size_t kField_TrID = 0x20u;
    static constexpr ::std::size_t kField_TitleText = 0x28u;
    static constexpr ::std::size_t kField_ContentText = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B7EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingTRToastViewModel_TypeDefinitionIndex = 87493u;
#pragma pack(push, 1)
class B51RacingTRToastViewModel : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 VoiceID; // 0x18
    ::System::UInt32 EnemyID; // 0x1C
    ::System::UInt32 TrID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID TitleText; // 0x28
    ::RPG::Client::TextID ContentText; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGTRTOASTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGTRTOASTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingTRToastViewModel) == 0x48, "B51RacingTRToastViewModel size mismatch");
static_assert(offsetof(B51RacingTRToastViewModel, IconPath) == 0x10, "B51RacingTRToastViewModel.IconPath offset mismatch");
static_assert(offsetof(B51RacingTRToastViewModel, VoiceID) == 0x18, "B51RacingTRToastViewModel.VoiceID offset mismatch");
static_assert(offsetof(B51RacingTRToastViewModel, EnemyID) == 0x1C, "B51RacingTRToastViewModel.EnemyID offset mismatch");
static_assert(offsetof(B51RacingTRToastViewModel, TrID) == 0x20, "B51RacingTRToastViewModel.TrID offset mismatch");
static_assert(offsetof(B51RacingTRToastViewModel, TitleText) == 0x28, "B51RacingTRToastViewModel.TitleText offset mismatch");
static_assert(offsetof(B51RacingTRToastViewModel, ContentText) == 0x38, "B51RacingTRToastViewModel.ContentText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
