#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_BANGBOOHELPER_OPENPOSTDETAIL_OFFSET UNITYSDK_OFFSET(0xD57E2D0)

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OpenPostDetail = 0xD57E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooHelper_TypeDefinitionIndex = 87779u;
#pragma pack(push, 1)
class BangbooHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OpenPostDetail = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenPostDetail { static constexpr ::std::uintptr_t rva = 0xD57E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenPostDetail"; using Fn = Fn_OpenPostDetail; };
    static ::System::Boolean OpenPostDetail(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_BANGBOOHELPER_OPENPOSTDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_BANGBOOHELPER_OPENPOSTDETAIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooHelper) == 0x10, "BangbooHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo
