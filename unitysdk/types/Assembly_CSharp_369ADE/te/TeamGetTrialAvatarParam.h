#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMGETTRIALAVATARPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF6751F0)

namespace RPG::Client {
namespace offsets {
struct TeamGetTrialAvatarParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsJoinLineup = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6751F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamGetTrialAvatarParam_TypeDefinitionIndex = 71276u;
#pragma pack(push, 1)
class TeamGetTrialAvatarParam : public ::Il2CppObject {
public:
    ::System::Boolean IsJoinLineup; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 AvatarID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6751F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMGETTRIALAVATARPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMGETTRIALAVATARPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamGetTrialAvatarParam) == 0x18, "TeamGetTrialAvatarParam size mismatch");
static_assert(offsetof(TeamGetTrialAvatarParam, IsJoinLineup) == 0x10, "TeamGetTrialAvatarParam.IsJoinLineup offset mismatch");
static_assert(offsetof(TeamGetTrialAvatarParam, AvatarID) == 0x14, "TeamGetTrialAvatarParam.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
