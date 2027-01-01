#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define MFIAGMDJIBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E710240)

namespace offsets {
struct MFIAGMDJIBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38442u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INPHNGEKLBL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E710240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFIAGMDJIBP_TypeDefinitionIndex = 38442u;
#pragma pack(push, 1)
class MFIAGMDJIBP : public ::System::Attribute {
public:
    ::System::Type* INPHNGEKLBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E710240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFIAGMDJIBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFIAGMDJIBP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFIAGMDJIBP) == 0x18, "MFIAGMDJIBP size mismatch");
static_assert(offsetof(MFIAGMDJIBP, INPHNGEKLBL) == 0x10, "MFIAGMDJIBP.INPHNGEKLBL offset mismatch");
UNITYSDK_DIAG_POP
