#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDBJHIOOOLB_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B87C0)

namespace offsets {
struct KDBJHIOOOLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83899u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FECIPBPNCME = 0x10u;
    static constexpr ::std::size_t kField_EPKJNNKPIPI = 0x14u;
    static constexpr ::std::size_t kField_DHMPEOAJCCK = 0x18u;
    static constexpr ::std::size_t kField_FNHLJAHDEFB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B87C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDBJHIOOOLB_TypeDefinitionIndex = 83899u;
#pragma pack(push, 1)
class KDBJHIOOOLB : public ::Il2CppObject {
public:
    ::System::Single FECIPBPNCME; // 0x10
    ::System::Int32 EPKJNNKPIPI; // 0x14
    ::System::Int32 DHMPEOAJCCK; // 0x18
    ::System::Int32 FNHLJAHDEFB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBJHIOOOLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBJHIOOOLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDBJHIOOOLB) == 0x20, "KDBJHIOOOLB size mismatch");
static_assert(offsetof(KDBJHIOOOLB, FECIPBPNCME) == 0x10, "KDBJHIOOOLB.FECIPBPNCME offset mismatch");
static_assert(offsetof(KDBJHIOOOLB, EPKJNNKPIPI) == 0x14, "KDBJHIOOOLB.EPKJNNKPIPI offset mismatch");
static_assert(offsetof(KDBJHIOOOLB, DHMPEOAJCCK) == 0x18, "KDBJHIOOOLB.DHMPEOAJCCK offset mismatch");
static_assert(offsetof(KDBJHIOOOLB, FNHLJAHDEFB) == 0x1C, "KDBJHIOOOLB.FNHLJAHDEFB offset mismatch");
UNITYSDK_DIAG_POP
