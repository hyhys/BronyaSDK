#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULTEXT_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF4159E0)

namespace RPG::Client {
namespace offsets {
struct RogueTournGameScoreSettleResultExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70992u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xF4159E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGameScoreSettleResultExt_TypeDefinitionIndex = 70992u;
#pragma pack(push, 1)
class RogueTournGameScoreSettleResultExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsEmpty = ::System::Boolean (*)(::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF4159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    static ::System::Boolean IsEmpty(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULTEXT_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNGAMESCORESETTLERESULTEXT_ISEMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGameScoreSettleResultExt) == 0x10, "RogueTournGameScoreSettleResultExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
