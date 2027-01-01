#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPCHBDCIJHN_CTOR_OFFSET UNITYSDK_OFFSET(0xC51A570)
#define KPCHBDCIJHN_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC51A5C0)

namespace offsets {
struct KPCHBDCIJHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77743u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51A570u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xC51A5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPCHBDCIJHN_TypeDefinitionIndex = 77743u;
#pragma pack(push, 1)
class KPCHBDCIJHN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAKNAOBLJGJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAKNAOBLJGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCHBDCIJHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAKNAOBLJGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCHBDCIJHN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::EAKNAOBLJGJ*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xC51A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::EAKNAOBLJGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPCHBDCIJHN_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAKNAOBLJGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPCHBDCIJHN_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPCHBDCIJHN) == 0x10, "KPCHBDCIJHN size mismatch");
UNITYSDK_DIAG_POP
