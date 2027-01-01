#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define NMILDGANMBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD241C0)
#define NMILDGANMBJ_BMHFMHCENHI_OFFSET UNITYSDK_OFFSET(0xCD241D0)
#define NMILDGANMBJ_LBBPHPHNKPI_OFFSET UNITYSDK_OFFSET(0xCD243D0)
#define NMILDGANMBJ_KLBFBHOPMDH_OFFSET UNITYSDK_OFFSET(0xCD24690)
#define NMILDGANMBJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCD24870)
#define NMILDGANMBJ_DPCHJCOFJKN_OFFSET UNITYSDK_OFFSET(0xCD24950)
#define NMILDGANMBJ_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xCD24990)

namespace offsets {
struct NMILDGANMBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62799u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOKJFPPOHKM = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD241C0u;
    static constexpr ::std::uintptr_t kRva_BMHFMHCENHI = 0xCD241D0u;
    static constexpr ::std::uintptr_t kRva_LBBPHPHNKPI = 0xCD243D0u;
    static constexpr ::std::uintptr_t kRva_KLBFBHOPMDH = 0xCD24690u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCD24870u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_DPCHJCOFJKN = 0xCD24950u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xCD24990u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMILDGANMBJ_TypeDefinitionIndex = 62799u;
#pragma pack(push, 1)
class NMILDGANMBJ : public ::EFNJLACKEDH {
public:
    ::JCLBAEHIBLA* NOKJFPPOHKM; // 0x18
    ::System::Boolean INJJGMIGFFD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD241C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::JCLBAEHIBLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::JCLBAEHIBLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMHFMHCENHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMHFMHCENHI { static constexpr ::std::uintptr_t rva = 0xCD241D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMHFMHCENHI"; using Fn = Fn_BMHFMHCENHI; };
    ::System::Void BMHFMHCENHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_BMHFMHCENHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_BMHFMHCENHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBPHPHNKPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBBPHPHNKPI { static constexpr ::std::uintptr_t rva = 0xCD243D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBPHPHNKPI"; using Fn = Fn_LBBPHPHNKPI; };
    ::System::Void LBBPHPHNKPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_LBBPHPHNKPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_LBBPHPHNKPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLBFBHOPMDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLBFBHOPMDH { static constexpr ::std::uintptr_t rva = 0xCD24690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBFBHOPMDH"; using Fn = Fn_KLBFBHOPMDH; };
    ::System::Void KLBFBHOPMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_KLBFBHOPMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_KLBFBHOPMDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCD24870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DPCHJCOFJKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPCHJCOFJKN { static constexpr ::std::uintptr_t rva = 0xCD24950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCHJCOFJKN"; using Fn = Fn_DPCHJCOFJKN; };
    ::System::Void DPCHJCOFJKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_DPCHJCOFJKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_DPCHJCOFJKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xCD24990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMILDGANMBJ_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMILDGANMBJ_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMILDGANMBJ) == 0x28, "NMILDGANMBJ size mismatch");
static_assert(offsetof(NMILDGANMBJ, NOKJFPPOHKM) == 0x18, "NMILDGANMBJ.NOKJFPPOHKM offset mismatch");
static_assert(offsetof(NMILDGANMBJ, INJJGMIGFFD) == 0x20, "NMILDGANMBJ.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
