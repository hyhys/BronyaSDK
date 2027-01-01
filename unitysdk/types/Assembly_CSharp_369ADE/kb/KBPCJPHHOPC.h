#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBPCJPHHOPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC294590)

namespace offsets {
struct KBPCJPHHOPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81634u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKLOGGLELCG = 0x10u;
    static constexpr ::std::size_t kField_ODEHJIOOAML = 0x18u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::size_t kField_HPBDECBMLBF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC294590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPCJPHHOPC_TypeDefinitionIndex = 81634u;
#pragma pack(push, 1)
class KBPCJPHHOPC : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* EKLOGGLELCG; // 0x10
    ::Il2CppObject* ODEHJIOOAML; // 0x18
    ::MBJGGCCKIOC* EABKOHGCHFP; // 0x20
    ::Il2CppObject* HPBDECBMLBF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC294590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPCJPHHOPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPCJPHHOPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPCJPHHOPC) == 0x30, "KBPCJPHHOPC size mismatch");
static_assert(offsetof(KBPCJPHHOPC, EKLOGGLELCG) == 0x10, "KBPCJPHHOPC.EKLOGGLELCG offset mismatch");
static_assert(offsetof(KBPCJPHHOPC, ODEHJIOOAML) == 0x18, "KBPCJPHHOPC.ODEHJIOOAML offset mismatch");
static_assert(offsetof(KBPCJPHHOPC, EABKOHGCHFP) == 0x20, "KBPCJPHHOPC.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KBPCJPHHOPC, HPBDECBMLBF) == 0x28, "KBPCJPHHOPC.HPBDECBMLBF offset mismatch");
UNITYSDK_DIAG_POP
