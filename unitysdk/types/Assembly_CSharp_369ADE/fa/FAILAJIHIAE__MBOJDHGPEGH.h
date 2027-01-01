#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAILAJIHIAE_MBOJDHGPEGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1706C970)

namespace offsets {
struct FAILAJIHIAE__MBOJDHGPEGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75583u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1706C970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAILAJIHIAE__MBOJDHGPEGH_TypeDefinitionIndex = 75583u;
#pragma pack(push, 1)
class FAILAJIHIAE__MBOJDHGPEGH : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1706C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILAJIHIAE_MBOJDHGPEGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILAJIHIAE_MBOJDHGPEGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAILAJIHIAE__MBOJDHGPEGH) == 0x18, "FAILAJIHIAE__MBOJDHGPEGH size mismatch");
static_assert(offsetof(FAILAJIHIAE__MBOJDHGPEGH, ANHEGDAFFJC) == 0x10, "FAILAJIHIAE__MBOJDHGPEGH.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
