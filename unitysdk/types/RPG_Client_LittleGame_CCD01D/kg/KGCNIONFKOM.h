#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KGCNIONFKOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8BA570)

namespace offsets {
struct KGCNIONFKOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44623u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x10u;
    static constexpr ::std::size_t kField_NIJHJCPIKMH = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8BA570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGCNIONFKOM_TypeDefinitionIndex = 44623u;
#pragma pack(push, 1)
class KGCNIONFKOM : public ::Il2CppObject {
public:
    ::System::Single JBCFPAEELBL; // 0x10
    ::System::Int32 NIJHJCPIKMH; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8BA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGCNIONFKOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGCNIONFKOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGCNIONFKOM) == 0x18, "KGCNIONFKOM size mismatch");
static_assert(offsetof(KGCNIONFKOM, JBCFPAEELBL) == 0x10, "KGCNIONFKOM.JBCFPAEELBL offset mismatch");
static_assert(offsetof(KGCNIONFKOM, NIJHJCPIKMH) == 0x14, "KGCNIONFKOM.NIJHJCPIKMH offset mismatch");
UNITYSDK_DIAG_POP
