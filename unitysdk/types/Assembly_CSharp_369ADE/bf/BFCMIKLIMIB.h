#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define BFCMIKLIMIB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0AC80)
#define BFCMIKLIMIB_HODKDGEIMDK_OFFSET UNITYSDK_OFFSET(0xBF0A1B0)
#define BFCMIKLIMIB_HODKDGEIMDK_OFFSET_2 UNITYSDK_OFFSET(0xBF0A500)
#define BFCMIKLIMIB_IOBNIBCOPGP_OFFSET UNITYSDK_OFFSET(0xBF0A6A0)
#define BFCMIKLIMIB_OIENNDOOCCF_OFFSET UNITYSDK_OFFSET(0xBF0A6F0)
#define BFCMIKLIMIB_BHIBBEJNGPC_OFFSET UNITYSDK_OFFSET(0xBF0A760)
#define BFCMIKLIMIB_NPIJEDDFMMC_OFFSET UNITYSDK_OFFSET(0xBF0A8C0)
#define BFCMIKLIMIB_FMKABNDHHPH_OFFSET UNITYSDK_OFFSET(0xBF0A980)
#define BFCMIKLIMIB_FPABJIPNJJL_OFFSET UNITYSDK_OFFSET(0xBF0AA40)
#define BFCMIKLIMIB_JJIPJOIOHKK_OFFSET UNITYSDK_OFFSET(0xBF0AB20)
#define BFCMIKLIMIB_EIMKJGIMBNP_OFFSET UNITYSDK_OFFSET(0xBF0ABB0)
#define BFCMIKLIMIB_ENBIJOGNCCM_OFFSET UNITYSDK_OFFSET(0xBF0A370)

namespace offsets {
struct BFCMIKLIMIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75363u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOKJOKHAPEE = 0x10u;
    static constexpr ::std::size_t kField_ONOFGLFHAIE = 0x20u;
    static constexpr ::std::size_t kField_DCHOAKFKFAC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0AC80u;
    static constexpr ::std::uintptr_t kRva_HODKDGEIMDK = 0xBF0A1B0u;
    static constexpr int kSlot_HODKDGEIMDK = 4;
    static constexpr ::std::uintptr_t kRva_HODKDGEIMDK_2 = 0xBF0A500u;
    static constexpr int kSlot_HODKDGEIMDK_2 = 5;
    static constexpr ::std::uintptr_t kRva_IOBNIBCOPGP = 0xBF0A6A0u;
    static constexpr int kSlot_IOBNIBCOPGP = 6;
    static constexpr ::std::uintptr_t kRva_OIENNDOOCCF = 0xBF0A6F0u;
    static constexpr int kSlot_OIENNDOOCCF = 7;
    static constexpr ::std::uintptr_t kRva_BHIBBEJNGPC = 0xBF0A760u;
    static constexpr int kSlot_BHIBBEJNGPC = 8;
    static constexpr ::std::uintptr_t kRva_NPIJEDDFMMC = 0xBF0A8C0u;
    static constexpr int kSlot_NPIJEDDFMMC = 9;
    static constexpr ::std::uintptr_t kRva_FMKABNDHHPH = 0xBF0A980u;
    static constexpr int kSlot_FMKABNDHHPH = 10;
    static constexpr ::std::uintptr_t kRva_FPABJIPNJJL = 0xBF0AA40u;
    static constexpr int kSlot_FPABJIPNJJL = 11;
    static constexpr ::std::uintptr_t kRva_JJIPJOIOHKK = 0xBF0AB20u;
    static constexpr ::std::uintptr_t kRva_EIMKJGIMBNP = 0xBF0ABB0u;
    static constexpr ::std::uintptr_t kRva_ENBIJOGNCCM = 0xBF0A370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFCMIKLIMIB_TypeDefinitionIndex = 75363u;
#pragma pack(push, 1)
class BFCMIKLIMIB : public ::Il2CppObject {
public:
    ::System::Decimal FOKJOKHAPEE; // 0x10
    ::System::Decimal ONOFGLFHAIE; // 0x20
    ::System::Decimal DCHOAKFKFAC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HODKDGEIMDK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HODKDGEIMDK { static constexpr ::std::uintptr_t rva = 0xBF0A1B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HODKDGEIMDK"; using Fn = Fn_HODKDGEIMDK; };
    ::System::Void HODKDGEIMDK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_HODKDGEIMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_HODKDGEIMDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HODKDGEIMDK(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HODKDGEIMDK_2 = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_HODKDGEIMDK_2 { static constexpr ::std::uintptr_t rva = 0xBF0A500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HODKDGEIMDK"; using Fn = Fn_HODKDGEIMDK_2; };
    ::System::Void HODKDGEIMDK_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_HODKDGEIMDK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_HODKDGEIMDK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HODKDGEIMDK_2(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IOBNIBCOPGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOBNIBCOPGP { static constexpr ::std::uintptr_t rva = 0xBF0A6A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IOBNIBCOPGP"; using Fn = Fn_IOBNIBCOPGP; };
    ::System::Void IOBNIBCOPGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_IOBNIBCOPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_IOBNIBCOPGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOBNIBCOPGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OIENNDOOCCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIENNDOOCCF { static constexpr ::std::uintptr_t rva = 0xBF0A6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OIENNDOOCCF"; using Fn = Fn_OIENNDOOCCF; };
    ::System::Void OIENNDOOCCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_OIENNDOOCCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_OIENNDOOCCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIENNDOOCCF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BHIBBEJNGPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHIBBEJNGPC { static constexpr ::std::uintptr_t rva = 0xBF0A760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BHIBBEJNGPC"; using Fn = Fn_BHIBBEJNGPC; };
    ::System::Boolean BHIBBEJNGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_BHIBBEJNGPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_BHIBBEJNGPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHIBBEJNGPC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NPIJEDDFMMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPIJEDDFMMC { static constexpr ::std::uintptr_t rva = 0xBF0A8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NPIJEDDFMMC"; using Fn = Fn_NPIJEDDFMMC; };
    ::System::Boolean NPIJEDDFMMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_NPIJEDDFMMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_NPIJEDDFMMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NPIJEDDFMMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FMKABNDHHPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMKABNDHHPH { static constexpr ::std::uintptr_t rva = 0xBF0A980u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FMKABNDHHPH"; using Fn = Fn_FMKABNDHHPH; };
    ::System::Boolean FMKABNDHHPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_FMKABNDHHPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_FMKABNDHHPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMKABNDHHPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FPABJIPNJJL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FPABJIPNJJL { static constexpr ::std::uintptr_t rva = 0xBF0AA40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FPABJIPNJJL"; using Fn = Fn_FPABJIPNJJL; };
    ::System::String* FPABJIPNJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_FPABJIPNJJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_FPABJIPNJJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_FPABJIPNJJL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_JJIPJOIOHKK = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_JJIPJOIOHKK { static constexpr ::std::uintptr_t rva = 0xBF0AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJIPJOIOHKK"; using Fn = Fn_JJIPJOIOHKK; };
    ::System::Void JJIPJOIOHKK(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_JJIPJOIOHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_JJIPJOIOHKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIMKJGIMBNP = ::System::Void (*)(void*, ::PLDCIFCGCKH*, const ::MethodInfo*);
    struct Hook_EIMKJGIMBNP { static constexpr ::std::uintptr_t rva = 0xBF0ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMKJGIMBNP"; using Fn = Fn_EIMKJGIMBNP; };
    ::System::Void EIMKJGIMBNP(::PLDCIFCGCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_EIMKJGIMBNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLDCIFCGCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_EIMKJGIMBNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENBIJOGNCCM = ::System::Decimal (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_ENBIJOGNCCM { static constexpr ::std::uintptr_t rva = 0xBF0A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENBIJOGNCCM"; using Fn = Fn_ENBIJOGNCCM; };
    ::System::Decimal ENBIJOGNCCM(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCMIKLIMIB_ENBIJOGNCCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Decimal (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCMIKLIMIB_ENBIJOGNCCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFCMIKLIMIB) == 0x40, "BFCMIKLIMIB size mismatch");
static_assert(offsetof(BFCMIKLIMIB, FOKJOKHAPEE) == 0x10, "BFCMIKLIMIB.FOKJOKHAPEE offset mismatch");
static_assert(offsetof(BFCMIKLIMIB, ONOFGLFHAIE) == 0x20, "BFCMIKLIMIB.ONOFGLFHAIE offset mismatch");
static_assert(offsetof(BFCMIKLIMIB, DCHOAKFKFAC) == 0x30, "BFCMIKLIMIB.DCHOAKFKFAC offset mismatch");
UNITYSDK_DIAG_POP
