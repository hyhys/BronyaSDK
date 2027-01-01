#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANECGBMKMBC_CTOR_OFFSET UNITYSDK_OFFSET(0x170B0530)
#define ANECGBMKMBC_CCTOR_OFFSET UNITYSDK_OFFSET(0x170B10F0)
#define ANECGBMKMBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170B0570)
#define ANECGBMKMBC_TICK_OFFSET UNITYSDK_OFFSET(0x170B0760)
#define ANECGBMKMBC_DIDJNNJLBBD_OFFSET UNITYSDK_OFFSET(0x170B0930)
#define ANECGBMKMBC_IIJINJOJCMO_OFFSET UNITYSDK_OFFSET(0x170B0A50)
#define ANECGBMKMBC_AKLACHIECEI_OFFSET UNITYSDK_OFFSET(0x170B0E60)
#define ANECGBMKMBC_LMJFMGPJJAH_OFFSET UNITYSDK_OFFSET(0x170B05C0)
#define ANECGBMKMBC_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x170B0F90)
#define ANECGBMKMBC_CFAMEELGNMM_OFFSET UNITYSDK_OFFSET(0x170B07C0)
#define ANECGBMKMBC_NODEDJMPKMP_OFFSET UNITYSDK_OFFSET(0x170B0DB0)
#define ANECGBMKMBC_EBPICCGKNGP_OFFSET UNITYSDK_OFFSET(0x170B1020)
#define ANECGBMKMBC_JFLBNMEILHL_OFFSET UNITYSDK_OFFSET(0x170B10D0)
#define ANECGBMKMBC_MFIHBBIKCFE_OFFSET UNITYSDK_OFFSET(0x170B10E0)

namespace offsets {
struct ANECGBMKMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63292u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPIBNIBLAPA = 0x10u;
    static constexpr ::std::size_t kField_HDPDEGPELBN = 0x18u;
    static constexpr ::std::size_t kField_FCOBDHMIHLD = 0x20u;
    static constexpr ::std::size_t kField_MHBFEMBCKKG = 0x28u;
    static constexpr ::std::size_t kField_CAMEICHFJCI = 0x29u;
    static constexpr ::std::size_t kField_ANGHPDNPDMB = 0x2Cu;
    static constexpr ::std::size_t kField_EJJOBKJKIJD = 0x30u;
    static constexpr ::std::uint32_t kStatic_APJGAMMGENJ = 0xD770u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B0530u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170B10F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170B0570u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170B0760u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_DIDJNNJLBBD = 0x170B0930u;
    static constexpr ::std::uintptr_t kRva_IIJINJOJCMO = 0x170B0A50u;
    static constexpr ::std::uintptr_t kRva_AKLACHIECEI = 0x170B0E60u;
    static constexpr ::std::uintptr_t kRva_LMJFMGPJJAH = 0x170B05C0u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x170B0F90u;
    static constexpr ::std::uintptr_t kRva_CFAMEELGNMM = 0x170B07C0u;
    static constexpr ::std::uintptr_t kRva_NODEDJMPKMP = 0x170B0DB0u;
    static constexpr ::std::uintptr_t kRva_EBPICCGKNGP = 0x170B1020u;
    static constexpr ::std::uintptr_t kRva_JFLBNMEILHL = 0x170B10D0u;
    static constexpr ::std::uintptr_t kRva_MFIHBBIKCFE = 0x170B10E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANECGBMKMBC_TypeDefinitionIndex = 63292u;
#pragma pack(push, 1)
class ANECGBMKMBC : public ::Il2CppObject {
public:
    ::NHIBHAEEOOE* DPIBNIBLAPA; // 0x10
    ::RPG::Client::PerformanceManager* HDPDEGPELBN; // 0x18
    ::Il2CppList<::NHIBHAEEOOE*>* FCOBDHMIHLD; // 0x20
    ::System::Boolean MHBFEMBCKKG; // 0x28
    ::System::Boolean CAMEICHFJCI; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single ANGHPDNPDMB; // 0x2C
    ::System::UInt32 EJJOBKJKIJD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_APJGAMMGENJ() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ANECGBMKMBC_TypeDefinitionIndex, 0xD770u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170B10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170B0570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170B0760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DIDJNNJLBBD = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIDJNNJLBBD { static constexpr ::std::uintptr_t rva = 0x170B0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIDJNNJLBBD"; using Fn = Fn_DIDJNNJLBBD; };
    ::System::Boolean DIDJNNJLBBD(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_DIDJNNJLBBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_DIDJNNJLBBD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIJINJOJCMO = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IIJINJOJCMO { static constexpr ::std::uintptr_t rva = 0x170B0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIJINJOJCMO"; using Fn = Fn_IIJINJOJCMO; };
    ::System::Boolean IIJINJOJCMO(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_IIJINJOJCMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_IIJINJOJCMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKLACHIECEI = ::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AKLACHIECEI { static constexpr ::std::uintptr_t rva = 0x170B0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKLACHIECEI"; using Fn = Fn_AKLACHIECEI; };
    ::System::Boolean AKLACHIECEI(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_AKLACHIECEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_AKLACHIECEI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMJFMGPJJAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMJFMGPJJAH { static constexpr ::std::uintptr_t rva = 0x170B05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMJFMGPJJAH"; using Fn = Fn_LMJFMGPJJAH; };
    ::System::Void LMJFMGPJJAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_LMJFMGPJJAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_LMJFMGPJJAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x170B0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFAMEELGNMM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFAMEELGNMM { static constexpr ::std::uintptr_t rva = 0x170B07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFAMEELGNMM"; using Fn = Fn_CFAMEELGNMM; };
    ::System::Void CFAMEELGNMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_CFAMEELGNMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_CFAMEELGNMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NODEDJMPKMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NODEDJMPKMP { static constexpr ::std::uintptr_t rva = 0x170B0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODEDJMPKMP"; using Fn = Fn_NODEDJMPKMP; };
    ::System::Void NODEDJMPKMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_NODEDJMPKMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_NODEDJMPKMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBPICCGKNGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBPICCGKNGP { static constexpr ::std::uintptr_t rva = 0x170B1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPICCGKNGP"; using Fn = Fn_EBPICCGKNGP; };
    ::System::Void EBPICCGKNGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_EBPICCGKNGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_EBPICCGKNGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFLBNMEILHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JFLBNMEILHL { static constexpr ::std::uintptr_t rva = 0x170B10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFLBNMEILHL"; using Fn = Fn_JFLBNMEILHL; };
    ::System::Boolean JFLBNMEILHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_JFLBNMEILHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_JFLBNMEILHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFIHBBIKCFE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MFIHBBIKCFE { static constexpr ::std::uintptr_t rva = 0x170B10E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFIHBBIKCFE"; using Fn = Fn_MFIHBBIKCFE; };
    ::System::UInt32 MFIHBBIKCFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANECGBMKMBC_MFIHBBIKCFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANECGBMKMBC_MFIHBBIKCFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANECGBMKMBC) == 0x38, "ANECGBMKMBC size mismatch");
static_assert(offsetof(ANECGBMKMBC, DPIBNIBLAPA) == 0x10, "ANECGBMKMBC.DPIBNIBLAPA offset mismatch");
static_assert(offsetof(ANECGBMKMBC, HDPDEGPELBN) == 0x18, "ANECGBMKMBC.HDPDEGPELBN offset mismatch");
static_assert(offsetof(ANECGBMKMBC, FCOBDHMIHLD) == 0x20, "ANECGBMKMBC.FCOBDHMIHLD offset mismatch");
static_assert(offsetof(ANECGBMKMBC, MHBFEMBCKKG) == 0x28, "ANECGBMKMBC.MHBFEMBCKKG offset mismatch");
static_assert(offsetof(ANECGBMKMBC, CAMEICHFJCI) == 0x29, "ANECGBMKMBC.CAMEICHFJCI offset mismatch");
static_assert(offsetof(ANECGBMKMBC, ANGHPDNPDMB) == 0x2C, "ANECGBMKMBC.ANGHPDNPDMB offset mismatch");
static_assert(offsetof(ANECGBMKMBC, EJJOBKJKIJD) == 0x30, "ANECGBMKMBC.EJJOBKJKIJD offset mismatch");
UNITYSDK_DIAG_POP
