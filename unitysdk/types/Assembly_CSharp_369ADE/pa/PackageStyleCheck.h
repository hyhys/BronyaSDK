#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PACKAGESTYLECHECK_CHECKISVIETNAMPACKAGE_OFFSET UNITYSDK_OFFSET(0xEE77950)

namespace RPG::Client {
namespace offsets {
struct PackageStyleCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckIsVietnamPackage = 0xEE77950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PackageStyleCheck_TypeDefinitionIndex = 63629u;
#pragma pack(push, 1)
class PackageStyleCheck : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckIsVietnamPackage = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckIsVietnamPackage { static constexpr ::std::uintptr_t rva = 0xEE77950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsVietnamPackage"; using Fn = Fn_CheckIsVietnamPackage; };
    static ::System::Boolean CheckIsVietnamPackage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PACKAGESTYLECHECK_CHECKISVIETNAMPACKAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PACKAGESTYLECHECK_CHECKISVIETNAMPACKAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PackageStyleCheck) == 0x10, "PackageStyleCheck size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
