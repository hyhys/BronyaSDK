#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFINJBIFLHA_CTOR_OFFSET UNITYSDK_OFFSET(0xD347380)
#define PFINJBIFLHA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD346BC0)
#define PFINJBIFLHA_HBAOMEBJKGM_OFFSET UNITYSDK_OFFSET(0xD346C50)

namespace offsets {
struct PFINJBIFLHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63112u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBKDJEFFHN = 0x10u;
    static constexpr ::std::size_t kField_GKONCELBOOE = 0x18u;
    static constexpr ::std::size_t kField_HOKOHDLOPKE = 0x20u;
    static constexpr ::std::size_t kField_CFGKDPNHBGG = 0x24u;
    static constexpr ::std::size_t kField_IBEPGFDKFCK = 0x28u;
    static constexpr ::std::size_t kField_PMPGPIDDJGI = 0x2Cu;
    static constexpr ::std::size_t kField_LOHBMDNKDHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD347380u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD346BC0u;
    static constexpr ::std::uintptr_t kRva_HBAOMEBJKGM = 0xD346C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFINJBIFLHA_TypeDefinitionIndex = 63112u;
#pragma pack(push, 1)
class PFINJBIFLHA : public ::Il2CppObject {
public:
    ::Il2CppList<::DCKOBBCFHPF*>* BDBKDJEFFHN; // 0x10
    ::System::UInt64 GKONCELBOOE; // 0x18
    ::System::Int32 HOKOHDLOPKE; // 0x20
    ::System::Int32 CFGKDPNHBGG; // 0x24
    ::System::Int32 IBEPGFDKFCK; // 0x28
    ::System::Int32 PMPGPIDDJGI; // 0x2C
    ::System::UInt64 LOHBMDNKDHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD347380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFINJBIFLHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFINJBIFLHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD346BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFINJBIFLHA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFINJBIFLHA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBAOMEBJKGM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBAOMEBJKGM { static constexpr ::std::uintptr_t rva = 0xD346C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAOMEBJKGM"; using Fn = Fn_HBAOMEBJKGM; };
    ::System::String* HBAOMEBJKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFINJBIFLHA_HBAOMEBJKGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFINJBIFLHA_HBAOMEBJKGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFINJBIFLHA) == 0x38, "PFINJBIFLHA size mismatch");
static_assert(offsetof(PFINJBIFLHA, BDBKDJEFFHN) == 0x10, "PFINJBIFLHA.BDBKDJEFFHN offset mismatch");
static_assert(offsetof(PFINJBIFLHA, GKONCELBOOE) == 0x18, "PFINJBIFLHA.GKONCELBOOE offset mismatch");
static_assert(offsetof(PFINJBIFLHA, HOKOHDLOPKE) == 0x20, "PFINJBIFLHA.HOKOHDLOPKE offset mismatch");
static_assert(offsetof(PFINJBIFLHA, CFGKDPNHBGG) == 0x24, "PFINJBIFLHA.CFGKDPNHBGG offset mismatch");
static_assert(offsetof(PFINJBIFLHA, IBEPGFDKFCK) == 0x28, "PFINJBIFLHA.IBEPGFDKFCK offset mismatch");
static_assert(offsetof(PFINJBIFLHA, PMPGPIDDJGI) == 0x2C, "PFINJBIFLHA.PMPGPIDDJGI offset mismatch");
static_assert(offsetof(PFINJBIFLHA, LOHBMDNKDHM) == 0x30, "PFINJBIFLHA.LOHBMDNKDHM offset mismatch");
UNITYSDK_DIAG_POP
