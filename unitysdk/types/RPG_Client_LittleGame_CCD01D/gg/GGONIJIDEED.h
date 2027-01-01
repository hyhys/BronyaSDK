#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGONIJIDEED_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD64E0)

namespace offsets {
struct GGONIJIDEED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43596u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFFIAGDCOCO = 0x10u;
    static constexpr ::std::size_t kField_KCFJNJKAHAC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAD64E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGONIJIDEED_TypeDefinitionIndex = 43596u;
#pragma pack(push, 1)
class GGONIJIDEED : public ::Il2CppObject {
public:
    ::Il2CppObject* DFFIAGDCOCO; // 0x10
    ::Il2CppObject* KCFJNJKAHAC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAD64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGONIJIDEED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGONIJIDEED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGONIJIDEED) == 0x20, "GGONIJIDEED size mismatch");
static_assert(offsetof(GGONIJIDEED, DFFIAGDCOCO) == 0x10, "GGONIJIDEED.DFFIAGDCOCO offset mismatch");
static_assert(offsetof(GGONIJIDEED, KCFJNJKAHAC) == 0x18, "GGONIJIDEED.KCFJNJKAHAC offset mismatch");
UNITYSDK_DIAG_POP
