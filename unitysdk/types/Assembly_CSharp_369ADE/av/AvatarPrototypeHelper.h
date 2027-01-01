#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARPROTOTYPEHELPER_GETMAXEIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0xD95B640)

namespace RPG::Client {
namespace offsets {
struct AvatarPrototypeHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65253u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetMaxEidolonLevel = 0xD95B640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarPrototypeHelper_TypeDefinitionIndex = 65253u;
#pragma pack(push, 1)
class AvatarPrototypeHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetMaxEidolonLevel = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMaxEidolonLevel { static constexpr ::std::uintptr_t rva = 0xD95B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxEidolonLevel"; using Fn = Fn_GetMaxEidolonLevel; };
    static ::System::UInt32 GetMaxEidolonLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARPROTOTYPEHELPER_GETMAXEIDOLONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARPROTOTYPEHELPER_GETMAXEIDOLONLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarPrototypeHelper) == 0x10, "AvatarPrototypeHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
