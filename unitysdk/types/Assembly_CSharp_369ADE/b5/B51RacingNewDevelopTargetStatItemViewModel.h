#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETSTATITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B2C30)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewDevelopTargetStatItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87481u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatIconPath = 0x10u;
    static constexpr ::std::size_t kField_StatName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewDevelopTargetStatItemViewModel_TypeDefinitionIndex = 87481u;
#pragma pack(push, 1)
class B51RacingNewDevelopTargetStatItemViewModel : public ::Il2CppObject {
public:
    ::System::String* StatIconPath; // 0x10
    ::RPG::Client::TextID StatName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETSTATITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWDEVELOPTARGETSTATITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewDevelopTargetStatItemViewModel) == 0x28, "B51RacingNewDevelopTargetStatItemViewModel size mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetStatItemViewModel, StatIconPath) == 0x10, "B51RacingNewDevelopTargetStatItemViewModel.StatIconPath offset mismatch");
static_assert(offsetof(B51RacingNewDevelopTargetStatItemViewModel, StatName) == 0x18, "B51RacingNewDevelopTargetStatItemViewModel.StatName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
