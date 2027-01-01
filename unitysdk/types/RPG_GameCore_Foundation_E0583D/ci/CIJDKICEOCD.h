#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CIJDKICEOCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDD35E0)

namespace offsets {
struct CIJDKICEOCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6334u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDD35E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIJDKICEOCD_TypeDefinitionIndex = 6334u;
#pragma pack(push, 1)
class CIJDKICEOCD : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDD35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIJDKICEOCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIJDKICEOCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIJDKICEOCD) == 0x10, "CIJDKICEOCD size mismatch");
UNITYSDK_DIAG_POP
