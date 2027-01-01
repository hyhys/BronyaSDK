#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"

#define PLDCIFCGCKH_CTOR_OFFSET UNITYSDK_OFFSET(0xD441CD0)
#define PLDCIFCGCKH_HODKDGEIMDK_OFFSET UNITYSDK_OFFSET(0xD4416B0)
#define PLDCIFCGCKH_HODKDGEIMDK_OFFSET_2 UNITYSDK_OFFSET(0xD4417D0)
#define PLDCIFCGCKH_IOBNIBCOPGP_OFFSET UNITYSDK_OFFSET(0xD4418D0)
#define PLDCIFCGCKH_OIENNDOOCCF_OFFSET UNITYSDK_OFFSET(0xD441920)
#define PLDCIFCGCKH_BHIBBEJNGPC_OFFSET UNITYSDK_OFFSET(0xD441970)
#define PLDCIFCGCKH_NPIJEDDFMMC_OFFSET UNITYSDK_OFFSET(0xD441A20)
#define PLDCIFCGCKH_FMKABNDHHPH_OFFSET UNITYSDK_OFFSET(0xD441A90)
#define PLDCIFCGCKH_FPABJIPNJJL_OFFSET UNITYSDK_OFFSET(0xD441B60)
#define PLDCIFCGCKH_HKKBLGMLJPD_OFFSET UNITYSDK_OFFSET(0xD441C70)

namespace offsets {
struct PLDCIFCGCKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75362u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOKJOKHAPEE = 0x10u;
    static constexpr ::std::size_t kField_DCHOAKFKFAC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD441CD0u;
    static constexpr ::std::uintptr_t kRva_HODKDGEIMDK = 0xD4416B0u;
    static constexpr int kSlot_HODKDGEIMDK = 4;
    static constexpr ::std::uintptr_t kRva_HODKDGEIMDK_2 = 0xD4417D0u;
    static constexpr int kSlot_HODKDGEIMDK_2 = 5;
    static constexpr ::std::uintptr_t kRva_IOBNIBCOPGP = 0xD4418D0u;
    static constexpr int kSlot_IOBNIBCOPGP = 6;
    static constexpr ::std::uintptr_t kRva_OIENNDOOCCF = 0xD441920u;
    static constexpr int kSlot_OIENNDOOCCF = 7;
    static constexpr ::std::uintptr_t kRva_BHIBBEJNGPC = 0xD441970u;
    static constexpr int kSlot_BHIBBEJNGPC = 8;
    static constexpr ::std::uintptr_t kRva_NPIJEDDFMMC = 0xD441A20u;
    static constexpr int kSlot_NPIJEDDFMMC = 9;
    static constexpr ::std::uintptr_t kRva_FMKABNDHHPH = 0xD441A90u;
    static constexpr int kSlot_FMKABNDHHPH = 10;
    static constexpr ::std::uintptr_t kRva_FPABJIPNJJL = 0xD441B60u;
    static constexpr int kSlot_FPABJIPNJJL = 11;
    static constexpr ::std::uintptr_t kRva_HKKBLGMLJPD = 0xD441C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLDCIFCGCKH_TypeDefinitionIndex = 75362u;
#pragma pack(push, 1)
class PLDCIFCGCKH : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint FOKJOKHAPEE; // 0x10
    ::RPG::GameCore::FixPoint DCHOAKFKFAC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD441CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HODKDGEIMDK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HODKDGEIMDK { static constexpr ::std::uintptr_t rva = 0xD4416B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HODKDGEIMDK"; using Fn = Fn_HODKDGEIMDK; };
    ::System::Void HODKDGEIMDK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_HODKDGEIMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_HODKDGEIMDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HODKDGEIMDK(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HODKDGEIMDK_2 = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_HODKDGEIMDK_2 { static constexpr ::std::uintptr_t rva = 0xD4417D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HODKDGEIMDK"; using Fn = Fn_HODKDGEIMDK_2; };
    ::System::Void HODKDGEIMDK_2(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_HODKDGEIMDK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_HODKDGEIMDK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HODKDGEIMDK_2(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IOBNIBCOPGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOBNIBCOPGP { static constexpr ::std::uintptr_t rva = 0xD4418D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IOBNIBCOPGP"; using Fn = Fn_IOBNIBCOPGP; };
    ::System::Void IOBNIBCOPGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_IOBNIBCOPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_IOBNIBCOPGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IOBNIBCOPGP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OIENNDOOCCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIENNDOOCCF { static constexpr ::std::uintptr_t rva = 0xD441920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OIENNDOOCCF"; using Fn = Fn_OIENNDOOCCF; };
    ::System::Void OIENNDOOCCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_OIENNDOOCCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_OIENNDOOCCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIENNDOOCCF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BHIBBEJNGPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHIBBEJNGPC { static constexpr ::std::uintptr_t rva = 0xD441970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BHIBBEJNGPC"; using Fn = Fn_BHIBBEJNGPC; };
    ::System::Boolean BHIBBEJNGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_BHIBBEJNGPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_BHIBBEJNGPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHIBBEJNGPC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NPIJEDDFMMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPIJEDDFMMC { static constexpr ::std::uintptr_t rva = 0xD441A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NPIJEDDFMMC"; using Fn = Fn_NPIJEDDFMMC; };
    ::System::Boolean NPIJEDDFMMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_NPIJEDDFMMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_NPIJEDDFMMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NPIJEDDFMMC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FMKABNDHHPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMKABNDHHPH { static constexpr ::std::uintptr_t rva = 0xD441A90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FMKABNDHHPH"; using Fn = Fn_FMKABNDHHPH; };
    ::System::Boolean FMKABNDHHPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_FMKABNDHHPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_FMKABNDHHPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FMKABNDHHPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FPABJIPNJJL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FPABJIPNJJL { static constexpr ::std::uintptr_t rva = 0xD441B60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FPABJIPNJJL"; using Fn = Fn_FPABJIPNJJL; };
    ::System::String* FPABJIPNJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_FPABJIPNJJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_FPABJIPNJJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_FPABJIPNJJL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_HKKBLGMLJPD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HKKBLGMLJPD { static constexpr ::std::uintptr_t rva = 0xD441C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKBLGMLJPD"; using Fn = Fn_HKKBLGMLJPD; };
    ::Il2CppObject* HKKBLGMLJPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLDCIFCGCKH_HKKBLGMLJPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLDCIFCGCKH_HKKBLGMLJPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLDCIFCGCKH) == 0x20, "PLDCIFCGCKH size mismatch");
static_assert(offsetof(PLDCIFCGCKH, FOKJOKHAPEE) == 0x10, "PLDCIFCGCKH.FOKJOKHAPEE offset mismatch");
static_assert(offsetof(PLDCIFCGCKH, DCHOAKFKFAC) == 0x18, "PLDCIFCGCKH.DCHOAKFKFAC offset mismatch");
UNITYSDK_DIAG_POP
