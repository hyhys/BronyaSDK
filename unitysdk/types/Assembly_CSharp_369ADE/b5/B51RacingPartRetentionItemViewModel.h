#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B5730)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingPartRetentionItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87462u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PartIconPath = 0x10u;
    static constexpr ::std::size_t kField_IsNew = 0x18u;
    static constexpr ::std::size_t kField_PartID = 0x1Cu;
    static constexpr ::std::size_t kField_HintText = 0x20u;
    static constexpr ::std::size_t kField_PartName = 0x30u;
    static constexpr ::std::size_t kField_NewTagText = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B5730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingPartRetentionItemViewModel_TypeDefinitionIndex = 87462u;
#pragma pack(push, 1)
class B51RacingPartRetentionItemViewModel : public ::Il2CppObject {
public:
    ::System::String* PartIconPath; // 0x10
    ::System::Boolean IsNew; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 PartID; // 0x1C
    ::RPG::Client::TextID HintText; // 0x20
    ::RPG::Client::TextID PartName; // 0x30
    ::RPG::Client::TextID NewTagText; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGPARTRETENTIONITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingPartRetentionItemViewModel) == 0x50, "B51RacingPartRetentionItemViewModel size mismatch");
static_assert(offsetof(B51RacingPartRetentionItemViewModel, PartIconPath) == 0x10, "B51RacingPartRetentionItemViewModel.PartIconPath offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemViewModel, IsNew) == 0x18, "B51RacingPartRetentionItemViewModel.IsNew offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemViewModel, PartID) == 0x1C, "B51RacingPartRetentionItemViewModel.PartID offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemViewModel, HintText) == 0x20, "B51RacingPartRetentionItemViewModel.HintText offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemViewModel, PartName) == 0x30, "B51RacingPartRetentionItemViewModel.PartName offset mismatch");
static_assert(offsetof(B51RacingPartRetentionItemViewModel, NewTagText) == 0x40, "B51RacingPartRetentionItemViewModel.NewTagText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
