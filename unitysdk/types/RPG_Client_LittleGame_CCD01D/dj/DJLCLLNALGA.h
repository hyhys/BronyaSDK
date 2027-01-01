#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJLCLLNALGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E240)

namespace offsets {
struct DJLCLLNALGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44568u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDJINIMPHFH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLCLLNALGA_TypeDefinitionIndex = 44568u;
#pragma pack(push, 1)
class DJLCLLNALGA : public ::Il2CppObject {
public:
    ::BJIACBNKCCJ* NDJINIMPHFH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLCLLNALGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLCLLNALGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLCLLNALGA) == 0x18, "DJLCLLNALGA size mismatch");
static_assert(offsetof(DJLCLLNALGA, NDJINIMPHFH) == 0x10, "DJLCLLNALGA.NDJINIMPHFH offset mismatch");
UNITYSDK_DIAG_POP
