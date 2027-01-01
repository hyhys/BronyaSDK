#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARSKINEXTENSIONS_CHECKBELONGTOMULTIPATHAVATAR_OFFSET UNITYSDK_OFFSET(0xD9630A0)

namespace RPG::Client {
namespace offsets {
struct AvatarSkinExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckBelongToMultiPathAvatar = 0xD9630A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkinExtensions_TypeDefinitionIndex = 65170u;
#pragma pack(push, 1)
class AvatarSkinExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckBelongToMultiPathAvatar = ::System::Boolean (*)(::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*);
    struct Hook_CheckBelongToMultiPathAvatar { static constexpr ::std::uintptr_t rva = 0xD9630A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBelongToMultiPathAvatar"; using Fn = Fn_CheckBelongToMultiPathAvatar; };
    static ::System::Boolean CheckBelongToMultiPathAvatar(::RPG::AvatarSystem::AvatarSkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSKINEXTENSIONS_CHECKBELONGTOMULTIPATHAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSKINEXTENSIONS_CHECKBELONGTOMULTIPATHAVATAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkinExtensions) == 0x10, "AvatarSkinExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
