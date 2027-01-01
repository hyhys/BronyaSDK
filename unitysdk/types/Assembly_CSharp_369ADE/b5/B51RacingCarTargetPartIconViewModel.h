#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD96B070)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarTargetPartIconViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_PartSlotType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD96B070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarTargetPartIconViewModel_TypeDefinitionIndex = 87474u;
#pragma pack(push, 1)
class B51RacingCarTargetPartIconViewModel : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::B51RacingPartType PartSlotType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD96B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARTARGETPARTICONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarTargetPartIconViewModel) == 0x20, "B51RacingCarTargetPartIconViewModel size mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconViewModel, IconPath) == 0x10, "B51RacingCarTargetPartIconViewModel.IconPath offset mismatch");
static_assert(offsetof(B51RacingCarTargetPartIconViewModel, PartSlotType) == 0x18, "B51RacingCarTargetPartIconViewModel.PartSlotType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
