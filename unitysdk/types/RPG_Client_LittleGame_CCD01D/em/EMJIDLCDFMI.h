#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMJIDLCDFMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA956F0)

namespace offsets {
struct EMJIDLCDFMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44048u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBEOHEKDCKN = 0x10u;
    static constexpr ::std::size_t kField_KMOPAAPMBOJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA956F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMJIDLCDFMI_TypeDefinitionIndex = 44048u;
#pragma pack(push, 1)
class EMJIDLCDFMI : public ::Il2CppObject {
public:
    ::KFJGDFIDKOI* BBEOHEKDCKN; // 0x10
    ::POHKBAILKGD* KMOPAAPMBOJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA956F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJIDLCDFMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJIDLCDFMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMJIDLCDFMI) == 0x20, "EMJIDLCDFMI size mismatch");
static_assert(offsetof(EMJIDLCDFMI, BBEOHEKDCKN) == 0x10, "EMJIDLCDFMI.BBEOHEKDCKN offset mismatch");
static_assert(offsetof(EMJIDLCDFMI, KMOPAAPMBOJ) == 0x18, "EMJIDLCDFMI.KMOPAAPMBOJ offset mismatch");
UNITYSDK_DIAG_POP
