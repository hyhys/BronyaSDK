#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNAREADATAEXT_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xF3E8EC0)

namespace RPG::Client {
namespace offsets {
struct RogueTournAreaDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsInProgress = 0xF3E8EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAreaDataExt_TypeDefinitionIndex = 70640u;
#pragma pack(push, 1)
class RogueTournAreaDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsInProgress = ::System::Boolean (*)(::RPG::Client::RogueTournAreaDataItem*, const ::MethodInfo*);
    struct Hook_IsInProgress { static constexpr ::std::uintptr_t rva = 0xF3E8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInProgress"; using Fn = Fn_IsInProgress; };
    static ::System::Boolean IsInProgress(::RPG::Client::RogueTournAreaDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREADATAEXT_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournAreaDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREADATAEXT_ISINPROGRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAreaDataExt) == 0x10, "RogueTournAreaDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
