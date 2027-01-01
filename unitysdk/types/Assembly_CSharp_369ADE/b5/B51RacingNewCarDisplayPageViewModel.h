#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD98E4A0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewCarDisplayPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87459u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnClose = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD98E4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewCarDisplayPageViewModel_TypeDefinitionIndex = 87459u;
#pragma pack(push, 1)
class B51RacingNewCarDisplayPageViewModel : public ::Il2CppObject {
public:
    ::System::Action* OnClose; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD98E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewCarDisplayPageViewModel) == 0x18, "B51RacingNewCarDisplayPageViewModel size mismatch");
static_assert(offsetof(B51RacingNewCarDisplayPageViewModel, OnClose) == 0x10, "B51RacingNewCarDisplayPageViewModel.OnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
