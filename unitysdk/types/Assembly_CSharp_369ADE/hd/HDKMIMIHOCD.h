#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDKMIMIHOCD_CTOR_OFFSET UNITYSDK_OFFSET(0x176EBD60)
#define HDKMIMIHOCD_COHNOMFIEIO_OFFSET UNITYSDK_OFFSET(0x176EBBC0)
#define HDKMIMIHOCD_IBFHMKMFFHG_OFFSET UNITYSDK_OFFSET(0x176EBC00)
#define HDKMIMIHOCD_CNLIFCNKBGC_OFFSET UNITYSDK_OFFSET(0x176EBC40)
#define HDKMIMIHOCD_MAHMAPMBOPM_OFFSET UNITYSDK_OFFSET(0x176EBC80)
#define HDKMIMIHOCD_FDIAAODLOOP_OFFSET UNITYSDK_OFFSET(0x176EBCC0)
#define HDKMIMIHOCD_MPPOACLFLEO_OFFSET UNITYSDK_OFFSET(0x176EBD00)
#define HDKMIMIHOCD_START_OFFSET UNITYSDK_OFFSET(0x176EBDE0)
#define HDKMIMIHOCD_STOP_OFFSET UNITYSDK_OFFSET(0x176EC3B0)
#define HDKMIMIHOCD_BNHOBECHKHB_OFFSET UNITYSDK_OFFSET(0x176EC5F0)
#define HDKMIMIHOCD_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x176EBF00)

namespace offsets {
struct HDKMIMIHOCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87904u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJLMINKMKDN = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_FLIDDPHEKMJ = 0x20u;
    static constexpr ::std::size_t kField_DDCJAPONCKO = 0x28u;
    static constexpr ::std::size_t kField_KNAAJNJILCM = 0x30u;
    static constexpr ::std::size_t kField_POLLGBGINAN = 0x31u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x32u;
    static constexpr ::std::size_t kField_PINBKOODHCG = 0x33u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EBD60u;
    static constexpr ::std::uintptr_t kRva_COHNOMFIEIO = 0x176EBBC0u;
    static constexpr int kSlot_COHNOMFIEIO = 6;
    static constexpr ::std::uintptr_t kRva_IBFHMKMFFHG = 0x176EBC00u;
    static constexpr int kSlot_IBFHMKMFFHG = 7;
    static constexpr ::std::uintptr_t kRva_CNLIFCNKBGC = 0x176EBC40u;
    static constexpr int kSlot_CNLIFCNKBGC = 8;
    static constexpr ::std::uintptr_t kRva_MAHMAPMBOPM = 0x176EBC80u;
    static constexpr int kSlot_MAHMAPMBOPM = 9;
    static constexpr ::std::uintptr_t kRva_FDIAAODLOOP = 0x176EBCC0u;
    static constexpr int kSlot_FDIAAODLOOP = 10;
    static constexpr ::std::uintptr_t kRva_MPPOACLFLEO = 0x176EBD00u;
    static constexpr int kSlot_MPPOACLFLEO = 11;
    static constexpr ::std::uintptr_t kRva_Start = 0x176EBDE0u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0x176EC3B0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_BNHOBECHKHB = 0x176EC5F0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x176EBF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDKMIMIHOCD_TypeDefinitionIndex = 87904u;
#pragma pack(push, 1)
class HDKMIMIHOCD : public ::Il2CppObject {
public:
    ::Il2CppObject* MJLMINKMKDN; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::Il2CppObject* FLIDDPHEKMJ; // 0x20
    ::Il2CppObject* DDCJAPONCKO; // 0x28
    ::System::Boolean KNAAJNJILCM; // 0x30
    ::System::Boolean POLLGBGINAN; // 0x31
    ::System::Boolean HKOPHLNFBIO; // 0x32
    ::System::Boolean PINBKOODHCG; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COHNOMFIEIO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_COHNOMFIEIO { static constexpr ::std::uintptr_t rva = 0x176EBBC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "COHNOMFIEIO"; using Fn = Fn_COHNOMFIEIO; };
    ::Il2CppObject* COHNOMFIEIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_COHNOMFIEIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_COHNOMFIEIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_COHNOMFIEIO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IBFHMKMFFHG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IBFHMKMFFHG { static constexpr ::std::uintptr_t rva = 0x176EBC00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IBFHMKMFFHG"; using Fn = Fn_IBFHMKMFFHG; };
    ::Il2CppObject* IBFHMKMFFHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_IBFHMKMFFHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_IBFHMKMFFHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IBFHMKMFFHG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CNLIFCNKBGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNLIFCNKBGC { static constexpr ::std::uintptr_t rva = 0x176EBC40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CNLIFCNKBGC"; using Fn = Fn_CNLIFCNKBGC; };
    ::System::Boolean CNLIFCNKBGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_CNLIFCNKBGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_CNLIFCNKBGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CNLIFCNKBGC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MAHMAPMBOPM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAHMAPMBOPM { static constexpr ::std::uintptr_t rva = 0x176EBC80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MAHMAPMBOPM"; using Fn = Fn_MAHMAPMBOPM; };
    ::System::Boolean MAHMAPMBOPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_MAHMAPMBOPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_MAHMAPMBOPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MAHMAPMBOPM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FDIAAODLOOP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDIAAODLOOP { static constexpr ::std::uintptr_t rva = 0x176EBCC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FDIAAODLOOP"; using Fn = Fn_FDIAAODLOOP; };
    ::System::Boolean FDIAAODLOOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_FDIAAODLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_FDIAAODLOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FDIAAODLOOP() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MPPOACLFLEO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPPOACLFLEO { static constexpr ::std::uintptr_t rva = 0x176EBD00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MPPOACLFLEO"; using Fn = Fn_MPPOACLFLEO; };
    ::System::Boolean MPPOACLFLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_MPPOACLFLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_MPPOACLFLEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPPOACLFLEO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x176EBDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x176EC3B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BNHOBECHKHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNHOBECHKHB { static constexpr ::std::uintptr_t rva = 0x176EC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHOBECHKHB"; using Fn = Fn_BNHOBECHKHB; };
    ::System::Void BNHOBECHKHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_BNHOBECHKHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_BNHOBECHKHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x176EBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKMIMIHOCD_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKMIMIHOCD_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDKMIMIHOCD) == 0x38, "HDKMIMIHOCD size mismatch");
static_assert(offsetof(HDKMIMIHOCD, MJLMINKMKDN) == 0x10, "HDKMIMIHOCD.MJLMINKMKDN offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, GJALMBBNNOF) == 0x18, "HDKMIMIHOCD.GJALMBBNNOF offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, FLIDDPHEKMJ) == 0x20, "HDKMIMIHOCD.FLIDDPHEKMJ offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, DDCJAPONCKO) == 0x28, "HDKMIMIHOCD.DDCJAPONCKO offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, KNAAJNJILCM) == 0x30, "HDKMIMIHOCD.KNAAJNJILCM offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, POLLGBGINAN) == 0x31, "HDKMIMIHOCD.POLLGBGINAN offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, HKOPHLNFBIO) == 0x32, "HDKMIMIHOCD.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(HDKMIMIHOCD, PINBKOODHCG) == 0x33, "HDKMIMIHOCD.PINBKOODHCG offset mismatch");
UNITYSDK_DIAG_POP
