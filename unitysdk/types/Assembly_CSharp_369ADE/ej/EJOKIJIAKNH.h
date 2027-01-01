#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FECDLDCCHPN.h"

#define EJOKIJIAKNH_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFD810)
#define EJOKIJIAKNH_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0x16EFD880)
#define EJOKIJIAKNH_CFNCFGLONLK_OFFSET UNITYSDK_OFFSET(0x16EFDC20)
#define EJOKIJIAKNH_MBLEHJELBCI_OFFSET UNITYSDK_OFFSET(0x16EFDE80)
#define EJOKIJIAKNH_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0x16EFE050)
#define EJOKIJIAKNH_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0x16EFE2B0)
#define EJOKIJIAKNH_OJJPFMBLLDJ_OFFSET UNITYSDK_OFFSET(0x16EFE530)
#define EJOKIJIAKNH_KGJNPNLKCBF_OFFSET UNITYSDK_OFFSET(0x16EFE820)

namespace offsets {
struct EJOKIJIAKNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77365u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKIFDJKODDO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EFD810u;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0x16EFD880u;
    static constexpr int kSlot_MIJGMJAHHDO = 11;
    static constexpr ::std::uintptr_t kRva_CFNCFGLONLK = 0x16EFDC20u;
    static constexpr int kSlot_CFNCFGLONLK = 4;
    static constexpr ::std::uintptr_t kRva_MBLEHJELBCI = 0x16EFDE80u;
    static constexpr int kSlot_MBLEHJELBCI = 5;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0x16EFE050u;
    static constexpr int kSlot_KDPEDNKCMEB = 6;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0x16EFE2B0u;
    static constexpr int kSlot_NDGDDODNDMP = 9;
    static constexpr ::std::uintptr_t kRva_OJJPFMBLLDJ = 0x16EFE530u;
    static constexpr int kSlot_OJJPFMBLLDJ = 8;
    static constexpr ::std::uintptr_t kRva_KGJNPNLKCBF = 0x16EFE820u;
    static constexpr int kSlot_KGJNPNLKCBF = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJOKIJIAKNH_TypeDefinitionIndex = 77365u;
#pragma pack(push, 1)
class EJOKIJIAKNH : public ::FECDLDCCHPN {
public:
    ::GICDNFMMKMN* JKIFDJKODDO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EFD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIJGMJAHHDO = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0x16EFD880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    ::System::Void MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_MIJGMJAHHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_MIJGMJAHHDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CFNCFGLONLK = ::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*);
    struct Hook_CFNCFGLONLK { static constexpr ::std::uintptr_t rva = 0x16EFDC20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CFNCFGLONLK"; using Fn = Fn_CFNCFGLONLK; };
    ::System::Void CFNCFGLONLK(::EOOIJAGNMHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_CFNCFGLONLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_CFNCFGLONLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFNCFGLONLK(::EOOIJAGNMHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MBLEHJELBCI = ::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*);
    struct Hook_MBLEHJELBCI { static constexpr ::std::uintptr_t rva = 0x16EFDE80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MBLEHJELBCI"; using Fn = Fn_MBLEHJELBCI; };
    ::System::Void MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_MBLEHJELBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_MBLEHJELBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0x16EFE050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPEDNKCMEB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0x16EFE2B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OJJPFMBLLDJ = ::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJJPFMBLLDJ { static constexpr ::std::uintptr_t rva = 0x16EFE530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJJPFMBLLDJ"; using Fn = Fn_OJJPFMBLLDJ; };
    ::System::Void OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_OJJPFMBLLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_OJJPFMBLLDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_KGJNPNLKCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJNPNLKCBF { static constexpr ::std::uintptr_t rva = 0x16EFE820u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGJNPNLKCBF"; using Fn = Fn_KGJNPNLKCBF; };
    ::System::Void KGJNPNLKCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJOKIJIAKNH_KGJNPNLKCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJOKIJIAKNH_KGJNPNLKCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJNPNLKCBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJOKIJIAKNH) == 0x30, "EJOKIJIAKNH size mismatch");
static_assert(offsetof(EJOKIJIAKNH, JKIFDJKODDO) == 0x28, "EJOKIJIAKNH.JKIFDJKODDO offset mismatch");
UNITYSDK_DIAG_POP
