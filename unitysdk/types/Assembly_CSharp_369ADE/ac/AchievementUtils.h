#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACHIEVEMENTUTILS_DOESENTITYCONTAINSMODIFIER_OFFSET UNITYSDK_OFFSET(0xD55D760)

namespace RPG::Client {
namespace offsets {
struct AchievementUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DoesEntityContainsModifier = 0xD55D760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementUtils_TypeDefinitionIndex = 63926u;
#pragma pack(push, 1)
class AchievementUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DoesEntityContainsModifier = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoesEntityContainsModifier { static constexpr ::std::uintptr_t rva = 0xD55D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoesEntityContainsModifier"; using Fn = Fn_DoesEntityContainsModifier; };
    static ::System::Boolean DoesEntityContainsModifier(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTUTILS_DOESENTITYCONTAINSMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTUTILS_DOESENTITYCONTAINSMODIFIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementUtils) == 0x10, "AchievementUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
