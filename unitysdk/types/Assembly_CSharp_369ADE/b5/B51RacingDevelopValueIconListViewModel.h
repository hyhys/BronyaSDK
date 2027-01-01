#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD994880)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDevelopValueIconListViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87479u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icons = 0x10u;
    static constexpr ::std::size_t kField_UseLiteVersion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD994880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDevelopValueIconListViewModel_TypeDefinitionIndex = 87479u;
#pragma pack(push, 1)
class B51RacingDevelopValueIconListViewModel : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::B51Racing::B51RacingDevelopValueIconItemViewModel*>* Icons; // 0x10
    ::System::Boolean UseLiteVersion; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD994880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDEVELOPVALUEICONLISTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDevelopValueIconListViewModel) == 0x20, "B51RacingDevelopValueIconListViewModel size mismatch");
static_assert(offsetof(B51RacingDevelopValueIconListViewModel, Icons) == 0x10, "B51RacingDevelopValueIconListViewModel.Icons offset mismatch");
static_assert(offsetof(B51RacingDevelopValueIconListViewModel, UseLiteVersion) == 0x18, "B51RacingDevelopValueIconListViewModel.UseLiteVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
