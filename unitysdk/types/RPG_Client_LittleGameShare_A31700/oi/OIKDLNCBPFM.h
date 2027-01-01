#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OIKDLNCBPFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7951A0)

namespace offsets {
struct OIKDLNCBPFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAKKJMNDDDN = 0x10u;
    static constexpr ::std::size_t kField_FCCDPNOPBCK = 0x18u;
    static constexpr ::std::size_t kField_EBCLHMBBAEH = 0x20u;
    static constexpr ::std::size_t kField_LFIIDGHBILI = 0x28u;
    static constexpr ::std::size_t kField_BPKMEOPKBNA = 0x29u;
    static constexpr ::std::size_t kField_LNMMCAKBCDJ = 0x2Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7951A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIKDLNCBPFM_TypeDefinitionIndex = 38840u;
#pragma pack(push, 1)
class OIKDLNCBPFM : public ::Il2CppObject {
public:
    ::KAJJEJMHCGD* MAKKJMNDDDN; // 0x10
    ::KAJJEJMHCGD* FCCDPNOPBCK; // 0x18
    ::KAJJEJMHCGD* EBCLHMBBAEH; // 0x20
    ::System::Boolean LFIIDGHBILI; // 0x28
    ::System::Boolean BPKMEOPKBNA; // 0x29
    ::System::Boolean LNMMCAKBCDJ; // 0x2A
    ::std::uint8_t _tail_pad_0x2B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7951A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIKDLNCBPFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIKDLNCBPFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIKDLNCBPFM) == 0x30, "OIKDLNCBPFM size mismatch");
static_assert(offsetof(OIKDLNCBPFM, MAKKJMNDDDN) == 0x10, "OIKDLNCBPFM.MAKKJMNDDDN offset mismatch");
static_assert(offsetof(OIKDLNCBPFM, FCCDPNOPBCK) == 0x18, "OIKDLNCBPFM.FCCDPNOPBCK offset mismatch");
static_assert(offsetof(OIKDLNCBPFM, EBCLHMBBAEH) == 0x20, "OIKDLNCBPFM.EBCLHMBBAEH offset mismatch");
static_assert(offsetof(OIKDLNCBPFM, LFIIDGHBILI) == 0x28, "OIKDLNCBPFM.LFIIDGHBILI offset mismatch");
static_assert(offsetof(OIKDLNCBPFM, BPKMEOPKBNA) == 0x29, "OIKDLNCBPFM.BPKMEOPKBNA offset mismatch");
static_assert(offsetof(OIKDLNCBPFM, LNMMCAKBCDJ) == 0x2A, "OIKDLNCBPFM.LNMMCAKBCDJ offset mismatch");
UNITYSDK_DIAG_POP
