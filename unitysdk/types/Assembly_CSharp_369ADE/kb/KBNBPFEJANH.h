#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBNBPFEJANH_CTOR_OFFSET UNITYSDK_OFFSET(0xC290740)
#define KBNBPFEJANH_CMLCFDNFJOO_OFFSET UNITYSDK_OFFSET(0xC28FEA0)
#define KBNBPFEJANH_FOCLEJHLDCI_OFFSET UNITYSDK_OFFSET(0xC290020)
#define KBNBPFEJANH_FDOFCNLNLHI_OFFSET UNITYSDK_OFFSET(0xC290070)
#define KBNBPFEJANH_JEAFCOMBONE_OFFSET UNITYSDK_OFFSET(0xC2902E0)
#define KBNBPFEJANH_FDKIFOPHFPK_OFFSET UNITYSDK_OFFSET(0xC2905B0)
#define KBNBPFEJANH_FKGFOCOEEHC_OFFSET UNITYSDK_OFFSET(0xC290700)
#define KBNBPFEJANH_HBEALPOHNIH_OFFSET UNITYSDK_OFFSET(0xC290260)
#define KBNBPFEJANH_CGFNEMEMMEF_OFFSET UNITYSDK_OFFSET(0xC28FF70)

namespace offsets {
struct KBNBPFEJANH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72542u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNLJPLKJFGF = 0x10u;
    static constexpr ::std::size_t kField_DGJIGNNCIHK = 0x18u;
    static constexpr ::std::size_t kField_EMFIABBAGKP = 0x20u;
    static constexpr ::std::size_t kField_LHNCNNPNEFH = 0x28u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC290740u;
    static constexpr ::std::uintptr_t kRva_CMLCFDNFJOO = 0xC28FEA0u;
    static constexpr ::std::uintptr_t kRva_FOCLEJHLDCI = 0xC290020u;
    static constexpr ::std::uintptr_t kRva_FDOFCNLNLHI = 0xC290070u;
    static constexpr ::std::uintptr_t kRva_JEAFCOMBONE = 0xC2902E0u;
    static constexpr ::std::uintptr_t kRva_FDKIFOPHFPK = 0xC2905B0u;
    static constexpr ::std::uintptr_t kRva_FKGFOCOEEHC = 0xC290700u;
    static constexpr ::std::uintptr_t kRva_HBEALPOHNIH = 0xC290260u;
    static constexpr ::std::uintptr_t kRva_CGFNEMEMMEF = 0xC28FF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNBPFEJANH_TypeDefinitionIndex = 72542u;
#pragma pack(push, 1)
class KBNBPFEJANH : public ::Il2CppObject {
public:
    using MGMMPCGLIPN = ::KBNBPFEJANH__MGMMPCGLIPN;
    using ABLBCKKJPED = ::KBNBPFEJANH__ABLBCKKJPED;
    using JAGMFAJLGHI = ::KBNBPFEJANH__JAGMFAJLGHI;
    ::KBNBPFEJANH__JAGMFAJLGHI* MNLJPLKJFGF; // 0x10
    ::Il2CppList<::KBNBPFEJANH__MGMMPCGLIPN*>* DGJIGNNCIHK; // 0x18
    ::System::UInt64 EMFIABBAGKP; // 0x20
    ::System::Boolean LHNCNNPNEFH; // 0x28
    ::System::Boolean MOKNCFJICIC; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC290740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMLCFDNFJOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMLCFDNFJOO { static constexpr ::std::uintptr_t rva = 0xC28FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMLCFDNFJOO"; using Fn = Fn_CMLCFDNFJOO; };
    ::System::Void CMLCFDNFJOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_CMLCFDNFJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_CMLCFDNFJOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOCLEJHLDCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOCLEJHLDCI { static constexpr ::std::uintptr_t rva = 0xC290020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCLEJHLDCI"; using Fn = Fn_FOCLEJHLDCI; };
    ::System::Void FOCLEJHLDCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_FOCLEJHLDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_FOCLEJHLDCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDOFCNLNLHI = ::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_FDOFCNLNLHI { static constexpr ::std::uintptr_t rva = 0xC290070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDOFCNLNLHI"; using Fn = Fn_FDOFCNLNLHI; };
    ::System::Void FDOFCNLNLHI(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_FDOFCNLNLHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_FDOFCNLNLHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEAFCOMBONE = ::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_JEAFCOMBONE { static constexpr ::std::uintptr_t rva = 0xC2902E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEAFCOMBONE"; using Fn = Fn_JEAFCOMBONE; };
    ::System::Void JEAFCOMBONE(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_JEAFCOMBONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_JEAFCOMBONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDKIFOPHFPK = ::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_FDKIFOPHFPK { static constexpr ::std::uintptr_t rva = 0xC2905B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKIFOPHFPK"; using Fn = Fn_FDKIFOPHFPK; };
    ::System::Void FDKIFOPHFPK(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_FDKIFOPHFPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_FDKIFOPHFPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKGFOCOEEHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKGFOCOEEHC { static constexpr ::std::uintptr_t rva = 0xC290700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGFOCOEEHC"; using Fn = Fn_FKGFOCOEEHC; };
    ::System::Void FKGFOCOEEHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_FKGFOCOEEHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_FKGFOCOEEHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBEALPOHNIH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HBEALPOHNIH { static constexpr ::std::uintptr_t rva = 0xC290260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEALPOHNIH"; using Fn = Fn_HBEALPOHNIH; };
    ::System::Single HBEALPOHNIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_HBEALPOHNIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_HBEALPOHNIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGFNEMEMMEF = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_CGFNEMEMMEF { static constexpr ::std::uintptr_t rva = 0xC28FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGFNEMEMMEF"; using Fn = Fn_CGFNEMEMMEF; };
    ::System::UInt64 CGFNEMEMMEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_CGFNEMEMMEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_CGFNEMEMMEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNBPFEJANH) == 0x30, "KBNBPFEJANH size mismatch");
static_assert(offsetof(KBNBPFEJANH, MNLJPLKJFGF) == 0x10, "KBNBPFEJANH.MNLJPLKJFGF offset mismatch");
static_assert(offsetof(KBNBPFEJANH, DGJIGNNCIHK) == 0x18, "KBNBPFEJANH.DGJIGNNCIHK offset mismatch");
static_assert(offsetof(KBNBPFEJANH, EMFIABBAGKP) == 0x20, "KBNBPFEJANH.EMFIABBAGKP offset mismatch");
static_assert(offsetof(KBNBPFEJANH, LHNCNNPNEFH) == 0x28, "KBNBPFEJANH.LHNCNNPNEFH offset mismatch");
static_assert(offsetof(KBNBPFEJANH, MOKNCFJICIC) == 0x29, "KBNBPFEJANH.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
