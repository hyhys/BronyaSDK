#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREWARDCOUNTDATAEXT_GETHCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xD791BB0)

namespace RPG::Client {
namespace offsets {
struct ActivityRewardCountDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetHCoinCount = 0xD791BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRewardCountDataExt_TypeDefinitionIndex = 64371u;
#pragma pack(push, 1)
class ActivityRewardCountDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetHCoinCount = ::RPG::Client::ActivityRewardCountItemData* (*)(::RPG::Client::ActivityRewardCountData*, const ::MethodInfo*);
    struct Hook_GetHCoinCount { static constexpr ::std::uintptr_t rva = 0xD791BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHCoinCount"; using Fn = Fn_GetHCoinCount; };
    static ::RPG::Client::ActivityRewardCountItemData* GetHCoinCount(::RPG::Client::ActivityRewardCountData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREWARDCOUNTDATAEXT_GETHCOINCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountItemData* (*)(::RPG::Client::ActivityRewardCountData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREWARDCOUNTDATAEXT_GETHCOINCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRewardCountDataExt) == 0x10, "ActivityRewardCountDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
