#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_WEB_UTIL_HELPERS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2129DE20)

namespace System::Web::Util {
namespace offsets {
struct Helpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_InvariantCulture = 0x4D8D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2129DE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Helpers_TypeDefinitionIndex = 2665u;
#pragma pack(push, 1)
class Helpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::CultureInfo** StaticGet_InvariantCulture() noexcept {
        return reinterpret_cast<::System::Globalization::CultureInfo**>(::Il2CppClass::GetStaticFieldFromIndex(Helpers_TypeDefinitionIndex, 0x4D8D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2129DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_WEB_UTIL_HELPERS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_WEB_UTIL_HELPERS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Helpers) == 0x10, "Helpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Web::Util
