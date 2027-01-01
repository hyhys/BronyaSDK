#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANDHCEBLPON.h"

#define OLJJFCEAIPN_CTOR_OFFSET UNITYSDK_OFFSET(0xD0052B0)
#define OLJJFCEAIPN_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0xD004C70)
#define OLJJFCEAIPN_KGJNPNLKCBF_OFFSET UNITYSDK_OFFSET(0xD004DA0)
#define OLJJFCEAIPN_KBNJDPKPIKB_OFFSET UNITYSDK_OFFSET(0xD004E00)
#define OLJJFCEAIPN_CFNCFGLONLK_OFFSET UNITYSDK_OFFSET(0xD004F40)
#define OLJJFCEAIPN_MBLEHJELBCI_OFFSET UNITYSDK_OFFSET(0xD005020)
#define OLJJFCEAIPN_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0xD0050D0)
#define OLJJFCEAIPN_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0xD005160)
#define OLJJFCEAIPN_OJJPFMBLLDJ_OFFSET UNITYSDK_OFFSET(0xD005200)

namespace offsets {
struct OLJJFCEAIPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77355u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBOEHDENKIO = 0x28u;
    static constexpr ::std::size_t kField_PGDHKMNLCJI = 0x30u;
    static constexpr ::std::size_t kField_LNCLKJJDBIP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0052B0u;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0xD004C70u;
    static constexpr int kSlot_MIJGMJAHHDO = 11;
    static constexpr ::std::uintptr_t kRva_KGJNPNLKCBF = 0xD004DA0u;
    static constexpr int kSlot_KGJNPNLKCBF = 14;
    static constexpr ::std::uintptr_t kRva_KBNJDPKPIKB = 0xD004E00u;
    static constexpr int kSlot_KBNJDPKPIKB = 15;
    static constexpr ::std::uintptr_t kRva_CFNCFGLONLK = 0xD004F40u;
    static constexpr int kSlot_CFNCFGLONLK = 4;
    static constexpr ::std::uintptr_t kRva_MBLEHJELBCI = 0xD005020u;
    static constexpr int kSlot_MBLEHJELBCI = 5;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0xD0050D0u;
    static constexpr int kSlot_KDPEDNKCMEB = 6;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0xD005160u;
    static constexpr int kSlot_NDGDDODNDMP = 9;
    static constexpr ::std::uintptr_t kRva_OJJPFMBLLDJ = 0xD005200u;
    static constexpr int kSlot_OJJPFMBLLDJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLJJFCEAIPN_TypeDefinitionIndex = 77355u;
#pragma pack(push, 1)
class OLJJFCEAIPN : public ::ANDHCEBLPON {
public:
    ::GEBGILEDPPC* CBOEHDENKIO; // 0x28
    ::GEBGILEDPPC* PGDHKMNLCJI; // 0x30
    ::System::Single LNCLKJJDBIP; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0052B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIJGMJAHHDO = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0xD004C70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    ::System::Void MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_MIJGMJAHHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_MIJGMJAHHDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KGJNPNLKCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJNPNLKCBF { static constexpr ::std::uintptr_t rva = 0xD004DA0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGJNPNLKCBF"; using Fn = Fn_KGJNPNLKCBF; };
    ::System::Void KGJNPNLKCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_KGJNPNLKCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_KGJNPNLKCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJNPNLKCBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_KBNJDPKPIKB = ::System::Boolean (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KBNJDPKPIKB { static constexpr ::std::uintptr_t rva = 0xD004E00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "KBNJDPKPIKB"; using Fn = Fn_KBNJDPKPIKB; };
    ::System::Boolean KBNJDPKPIKB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_KBNJDPKPIKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_KBNJDPKPIKB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KBNJDPKPIKB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_CFNCFGLONLK = ::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*);
    struct Hook_CFNCFGLONLK { static constexpr ::std::uintptr_t rva = 0xD004F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CFNCFGLONLK"; using Fn = Fn_CFNCFGLONLK; };
    ::System::Void CFNCFGLONLK(::EOOIJAGNMHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_CFNCFGLONLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_CFNCFGLONLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFNCFGLONLK(::EOOIJAGNMHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MBLEHJELBCI = ::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*);
    struct Hook_MBLEHJELBCI { static constexpr ::std::uintptr_t rva = 0xD005020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MBLEHJELBCI"; using Fn = Fn_MBLEHJELBCI; };
    ::System::Void MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_MBLEHJELBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_MBLEHJELBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0xD0050D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPEDNKCMEB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0xD005160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OJJPFMBLLDJ = ::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJJPFMBLLDJ { static constexpr ::std::uintptr_t rva = 0xD005200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJJPFMBLLDJ"; using Fn = Fn_OJJPFMBLLDJ; };
    ::System::Void OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJJFCEAIPN_OJJPFMBLLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJJFCEAIPN_OJJPFMBLLDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLJJFCEAIPN) == 0x40, "OLJJFCEAIPN size mismatch");
static_assert(offsetof(OLJJFCEAIPN, CBOEHDENKIO) == 0x28, "OLJJFCEAIPN.CBOEHDENKIO offset mismatch");
static_assert(offsetof(OLJJFCEAIPN, PGDHKMNLCJI) == 0x30, "OLJJFCEAIPN.PGDHKMNLCJI offset mismatch");
static_assert(offsetof(OLJJFCEAIPN, LNCLKJJDBIP) == 0x38, "OLJJFCEAIPN.LNCLKJJDBIP offset mismatch");
UNITYSDK_DIAG_POP
