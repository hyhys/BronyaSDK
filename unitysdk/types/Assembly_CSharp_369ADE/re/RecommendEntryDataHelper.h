#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMENDENTRYDATAHELPER_GETREPOSITORY_OFFSET UNITYSDK_OFFSET(0xF280D80)

namespace RPG::Client {
namespace offsets {
struct RecommendEntryDataHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69942u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRepository = 0xF280D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecommendEntryDataHelper_TypeDefinitionIndex = 69942u;
#pragma pack(push, 1)
class RecommendEntryDataHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRepository = ::RPG::Client::RecommendEntryDataRepository* (*)(const ::MethodInfo*);
    struct Hook_GetRepository { static constexpr ::std::uintptr_t rva = 0xF280D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRepository"; using Fn = Fn_GetRepository; };
    static ::RPG::Client::RecommendEntryDataRepository* GetRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMENDENTRYDATAHELPER_GETREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RecommendEntryDataRepository* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMENDENTRYDATAHELPER_GETREPOSITORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecommendEntryDataHelper) == 0x10, "RecommendEntryDataHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
