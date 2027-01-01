#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PRERELEASEAVATARROSTERGROUPS_CTOR_OFFSET UNITYSDK_OFFSET(0xF05BA00)

namespace RPG::Client {
namespace offsets {
struct PreReleaseAvatarRosterGroups_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69856u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NotPossessing = 0x10u;
    static constexpr ::std::size_t kField_Possessing = 0x18u;
    static constexpr ::std::size_t kField_Advertising = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05BA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreReleaseAvatarRosterGroups_TypeDefinitionIndex = 69856u;
#pragma pack(push, 1)
class PreReleaseAvatarRosterGroups : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* NotPossessing; // 0x10
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* Possessing; // 0x18
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* Advertising; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRERELEASEAVATARROSTERGROUPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRERELEASEAVATARROSTERGROUPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreReleaseAvatarRosterGroups) == 0x28, "PreReleaseAvatarRosterGroups size mismatch");
static_assert(offsetof(PreReleaseAvatarRosterGroups, NotPossessing) == 0x10, "PreReleaseAvatarRosterGroups.NotPossessing offset mismatch");
static_assert(offsetof(PreReleaseAvatarRosterGroups, Possessing) == 0x18, "PreReleaseAvatarRosterGroups.Possessing offset mismatch");
static_assert(offsetof(PreReleaseAvatarRosterGroups, Advertising) == 0x20, "PreReleaseAvatarRosterGroups.Advertising offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
