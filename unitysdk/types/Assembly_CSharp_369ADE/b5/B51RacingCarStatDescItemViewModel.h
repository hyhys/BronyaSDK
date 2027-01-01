#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingStatType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97EF90)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarStatDescItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87471u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97EF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarStatDescItemViewModel_TypeDefinitionIndex = 87471u;
#pragma pack(push, 1)
class B51RacingCarStatDescItemViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Desc; // 0x10
    ::RPG::GameCore::B51RacingStatType Type; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarStatDescItemViewModel) == 0x38, "B51RacingCarStatDescItemViewModel size mismatch");
static_assert(offsetof(B51RacingCarStatDescItemViewModel, Desc) == 0x10, "B51RacingCarStatDescItemViewModel.Desc offset mismatch");
static_assert(offsetof(B51RacingCarStatDescItemViewModel, Type) == 0x20, "B51RacingCarStatDescItemViewModel.Type offset mismatch");
static_assert(offsetof(B51RacingCarStatDescItemViewModel, Name) == 0x28, "B51RacingCarStatDescItemViewModel.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
