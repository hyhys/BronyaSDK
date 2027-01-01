#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oo/OOINNCPHPNP.h"

#define HEDECANGLCE_CTOR_OFFSET UNITYSDK_OFFSET(0x176FBEC0)
#define HEDECANGLCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x176FDF70)
#define HEDECANGLCE_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0x176FC050)
#define HEDECANGLCE_JNAOGFOPMDM_OFFSET UNITYSDK_OFFSET(0x176FC320)
#define HEDECANGLCE_KGJNPNLKCBF_OFFSET UNITYSDK_OFFSET(0x176FC910)
#define HEDECANGLCE_IEFDLJPDCPK_OFFSET UNITYSDK_OFFSET(0x176FC950)
#define HEDECANGLCE_CFNCFGLONLK_OFFSET UNITYSDK_OFFSET(0x176FCD20)
#define HEDECANGLCE_MBLEHJELBCI_OFFSET UNITYSDK_OFFSET(0x176FCEE0)
#define HEDECANGLCE_KDPEDNKCMEB_OFFSET UNITYSDK_OFFSET(0x176FD010)
#define HEDECANGLCE_IEFDLJPDCPK_OFFSET_2 UNITYSDK_OFFSET(0x176FCB30)
#define HEDECANGLCE_OJJPFMBLLDJ_OFFSET UNITYSDK_OFFSET(0x176FD490)
#define HEDECANGLCE_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0x176FDBA0)
#define HEDECANGLCE_MNCKAJEEHKM_OFFSET UNITYSDK_OFFSET(0x176FD3D0)

namespace offsets {
struct HEDECANGLCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77363u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFJPGOEDAKK = 0x28u;
    static constexpr ::std::size_t kField_HLDHJBEJLPK = 0x30u;
    static constexpr ::std::size_t kField_KIHJDIECKOP = 0x38u;
    static constexpr ::std::uint32_t kStatic_PLMGFJDNADN = 0x77720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176FBEC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x176FDF70u;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0x176FC050u;
    static constexpr int kSlot_MIJGMJAHHDO = 11;
    static constexpr ::std::uintptr_t kRva_JNAOGFOPMDM = 0x176FC320u;
    static constexpr int kSlot_JNAOGFOPMDM = 12;
    static constexpr ::std::uintptr_t kRva_KGJNPNLKCBF = 0x176FC910u;
    static constexpr int kSlot_KGJNPNLKCBF = 14;
    static constexpr ::std::uintptr_t kRva_IEFDLJPDCPK = 0x176FC950u;
    static constexpr ::std::uintptr_t kRva_CFNCFGLONLK = 0x176FCD20u;
    static constexpr int kSlot_CFNCFGLONLK = 4;
    static constexpr ::std::uintptr_t kRva_MBLEHJELBCI = 0x176FCEE0u;
    static constexpr int kSlot_MBLEHJELBCI = 5;
    static constexpr ::std::uintptr_t kRva_KDPEDNKCMEB = 0x176FD010u;
    static constexpr int kSlot_KDPEDNKCMEB = 6;
    static constexpr ::std::uintptr_t kRva_IEFDLJPDCPK_2 = 0x176FCB30u;
    static constexpr ::std::uintptr_t kRva_OJJPFMBLLDJ = 0x176FD490u;
    static constexpr int kSlot_OJJPFMBLLDJ = 8;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0x176FDBA0u;
    static constexpr int kSlot_NDGDDODNDMP = 9;
    static constexpr ::std::uintptr_t kRva_MNCKAJEEHKM = 0x176FD3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEDECANGLCE_TypeDefinitionIndex = 77363u;
#pragma pack(push, 1)
class HEDECANGLCE : public ::OOINNCPHPNP {
public:
    ::EJOKIJIAKNH* OFJPGOEDAKK; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::HoyoTagContainer*, ::EJOKIJIAKNH*>* HLDHJBEJLPK; // 0x30
    ::Il2CppDictionary<::System::String*, ::EJOKIJIAKNH*>* KIHJDIECKOP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::KLEFGGIHGMI*>** StaticGet_PLMGFJDNADN() noexcept {
        return reinterpret_cast<::Il2CppList<::KLEFGGIHGMI*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEDECANGLCE_TypeDefinitionIndex, 0x77720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176FBEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x176FDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MIJGMJAHHDO = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0x176FC050u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    ::System::Void MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_MIJGMJAHHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_MIJGMJAHHDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_JNAOGFOPMDM = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook_JNAOGFOPMDM { static constexpr ::std::uintptr_t rva = 0x176FC320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "JNAOGFOPMDM"; using Fn = Fn_JNAOGFOPMDM; };
    ::System::Void JNAOGFOPMDM(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_JNAOGFOPMDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_JNAOGFOPMDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JNAOGFOPMDM(::LJFHKAJPFNE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_KGJNPNLKCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJNPNLKCBF { static constexpr ::std::uintptr_t rva = 0x176FC910u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGJNPNLKCBF"; using Fn = Fn_KGJNPNLKCBF; };
    ::System::Void KGJNPNLKCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_KGJNPNLKCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_KGJNPNLKCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJNPNLKCBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IEFDLJPDCPK = ::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*);
    struct Hook_IEFDLJPDCPK { static constexpr ::std::uintptr_t rva = 0x176FC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFDLJPDCPK"; using Fn = Fn_IEFDLJPDCPK; };
    ::System::Void IEFDLJPDCPK(::Il2CppList<::FECDLDCCHPN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_IEFDLJPDCPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_IEFDLJPDCPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFNCFGLONLK = ::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*);
    struct Hook_CFNCFGLONLK { static constexpr ::std::uintptr_t rva = 0x176FCD20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CFNCFGLONLK"; using Fn = Fn_CFNCFGLONLK; };
    ::System::Void CFNCFGLONLK(::EOOIJAGNMHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_CFNCFGLONLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOOIJAGNMHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_CFNCFGLONLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFNCFGLONLK(::EOOIJAGNMHI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MBLEHJELBCI = ::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*);
    struct Hook_MBLEHJELBCI { static constexpr ::std::uintptr_t rva = 0x176FCEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MBLEHJELBCI"; using Fn = Fn_MBLEHJELBCI; };
    ::System::Void MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_MBLEHJELBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_MBLEHJELBCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBLEHJELBCI(::Il2CppList<::FECDLDCCHPN*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KDPEDNKCMEB = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_KDPEDNKCMEB { static constexpr ::std::uintptr_t rva = 0x176FD010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KDPEDNKCMEB"; using Fn = Fn_KDPEDNKCMEB; };
    ::System::Void KDPEDNKCMEB(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_KDPEDNKCMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_KDPEDNKCMEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPEDNKCMEB(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IEFDLJPDCPK_2 = ::System::Void (*)(void*, ::EJOKIJIAKNH*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*);
    struct Hook_IEFDLJPDCPK_2 { static constexpr ::std::uintptr_t rva = 0x176FCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFDLJPDCPK"; using Fn = Fn_IEFDLJPDCPK_2; };
    ::System::Void IEFDLJPDCPK_2(::EJOKIJIAKNH* a1, ::Il2CppList<::FECDLDCCHPN*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_IEFDLJPDCPK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJOKIJIAKNH*, ::Il2CppList<::FECDLDCCHPN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_IEFDLJPDCPK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJJPFMBLLDJ = ::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*);
    struct Hook_OJJPFMBLLDJ { static constexpr ::std::uintptr_t rva = 0x176FD490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OJJPFMBLLDJ"; using Fn = Fn_OJJPFMBLLDJ; };
    ::System::Void OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_OJJPFMBLLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, ::FECDLDCCHPN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_OJJPFMBLLDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_OJJPFMBLLDJ(::FECDLDCCHPN* a1, ::FECDLDCCHPN* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0x176FDBA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MNCKAJEEHKM = ::EJOKIJIAKNH* (*)(void*, const ::MethodInfo*);
    struct Hook_MNCKAJEEHKM { static constexpr ::std::uintptr_t rva = 0x176FD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNCKAJEEHKM"; using Fn = Fn_MNCKAJEEHKM; };
    ::EJOKIJIAKNH* MNCKAJEEHKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDECANGLCE_MNCKAJEEHKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJOKIJIAKNH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDECANGLCE_MNCKAJEEHKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEDECANGLCE) == 0x40, "HEDECANGLCE size mismatch");
static_assert(offsetof(HEDECANGLCE, OFJPGOEDAKK) == 0x28, "HEDECANGLCE.OFJPGOEDAKK offset mismatch");
static_assert(offsetof(HEDECANGLCE, HLDHJBEJLPK) == 0x30, "HEDECANGLCE.HLDHJBEJLPK offset mismatch");
static_assert(offsetof(HEDECANGLCE, KIHJDIECKOP) == 0x38, "HEDECANGLCE.KIHJDIECKOP offset mismatch");
UNITYSDK_DIAG_POP
