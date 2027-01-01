#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARSERVANTEXTENSIONS_GETSERVANTID_OFFSET UNITYSDK_OFFSET(0xD962940)

namespace RPG::Client {
namespace offsets {
struct AvatarServantExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetServantID = 0xD962940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServantExtensions_TypeDefinitionIndex = 65176u;
#pragma pack(push, 1)
class AvatarServantExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetServantID = ::System::UInt32 (*)(::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*);
    struct Hook_GetServantID { static constexpr ::std::uintptr_t rva = 0xD962940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServantID"; using Fn = Fn_GetServantID; };
    static ::System::UInt32 GetServantID(::RPG::AvatarSystem::AvatarServant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARSERVANTEXTENSIONS_GETSERVANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARSERVANTEXTENSIONS_GETSERVANTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServantExtensions) == 0x10, "AvatarServantExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
