#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define IDCFNGCBAIA_CTOR_OFFSET UNITYSDK_OFFSET(0x179A2080)
#define IDCFNGCBAIA_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0x179A0ED0)
#define IDCFNGCBAIA_BEFOREDISPOSE_OFFSET UNITYSDK_OFFSET(0x179A1090)
#define IDCFNGCBAIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179A11C0)
#define IDCFNGCBAIA_HJFFNDJOMLE_OFFSET UNITYSDK_OFFSET(0x179A12C0)
#define IDCFNGCBAIA_DNBCIEGGMCN_OFFSET UNITYSDK_OFFSET(0x179A1450)
#define IDCFNGCBAIA_LEFIJNPNIHC_OFFSET UNITYSDK_OFFSET(0x179A14F0)
#define IDCFNGCBAIA_NOHBCHNLBAP_OFFSET UNITYSDK_OFFSET(0x179A1680)
#define IDCFNGCBAIA_NOHBCHNLBAP_OFFSET_2 UNITYSDK_OFFSET(0x179A1800)
#define IDCFNGCBAIA_CNFNPIPICHI_OFFSET UNITYSDK_OFFSET(0x179A1A10)
#define IDCFNGCBAIA_JCPFAMEELAH_OFFSET UNITYSDK_OFFSET(0x179A1C70)
#define IDCFNGCBAIA_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0x179A1CC0)
#define IDCFNGCBAIA_OFEGLEDEFIK_OFFSET UNITYSDK_OFFSET(0x179A1F40)
#define IDCFNGCBAIA_IOGGIIBIOIA_OFFSET UNITYSDK_OFFSET(0x179A2050)
#define IDCFNGCBAIA_MOPJLKIHIHP_OFFSET UNITYSDK_OFFSET(0x179A2060)
#define IDCFNGCBAIA_MHAJDOLAGOI_OFFSET UNITYSDK_OFFSET(0x179A2070)

namespace offsets {
struct IDCFNGCBAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56276u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOBLNLPNOIN = 0x18u;
    static constexpr ::std::size_t kField_PLJPNMPJMJH = 0x20u;
    static constexpr ::std::size_t kField_AAPDKELFMNH = 0x28u;
    static constexpr ::std::size_t kField_NMCJLENIEFC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A2080u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0x179A0ED0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_BeforeDispose = 0x179A1090u;
    static constexpr int kSlot_BeforeDispose = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179A11C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HJFFNDJOMLE = 0x179A12C0u;
    static constexpr ::std::uintptr_t kRva_DNBCIEGGMCN = 0x179A1450u;
    static constexpr ::std::uintptr_t kRva_LEFIJNPNIHC = 0x179A14F0u;
    static constexpr ::std::uintptr_t kRva_NOHBCHNLBAP = 0x179A1680u;
    static constexpr ::std::uintptr_t kRva_NOHBCHNLBAP_2 = 0x179A1800u;
    static constexpr ::std::uintptr_t kRva_CNFNPIPICHI = 0x179A1A10u;
    static constexpr ::std::uintptr_t kRva_JCPFAMEELAH = 0x179A1C70u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0x179A1CC0u;
    static constexpr int kSlot_KCKGCEBBCIE = 10;
    static constexpr ::std::uintptr_t kRva_OFEGLEDEFIK = 0x179A1F40u;
    static constexpr ::std::uintptr_t kRva_IOGGIIBIOIA = 0x179A2050u;
    static constexpr ::std::uintptr_t kRva_MOPJLKIHIHP = 0x179A2060u;
    static constexpr ::std::uintptr_t kRva_MHAJDOLAGOI = 0x179A2070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDCFNGCBAIA_TypeDefinitionIndex = 56276u;
#pragma pack(push, 1)
class IDCFNGCBAIA : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::HHMIFAELKCK*>* MOBLNLPNOIN; // 0x18
    ::KAOOFGPIBGF* PLJPNMPJMJH; // 0x20
    ::AAKADBDHKBJ* AAPDKELFMNH; // 0x28
    ::RPG::GameCore::FixPoint NMCJLENIEFC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0x179A0ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BeforeDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeDispose { static constexpr ::std::uintptr_t rva = 0x179A1090u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BeforeDispose"; using Fn = Fn_BeforeDispose; };
    ::System::Void BeforeDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_BEFOREDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_BEFOREDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179A11C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HJFFNDJOMLE = ::HHMIFAELKCK* (*)(void*, ::System::UInt32, ::LFGIBPHFIMF*, ::ELHMEDAGGPG*, ::KPNOJJNHIFL*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_HJFFNDJOMLE { static constexpr ::std::uintptr_t rva = 0x179A12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFFNDJOMLE"; using Fn = Fn_HJFFNDJOMLE; };
    ::HHMIFAELKCK* HJFFNDJOMLE(::System::UInt32 a1, ::LFGIBPHFIMF* a2, ::ELHMEDAGGPG* a3, ::KPNOJJNHIFL* a4, ::RPG::GameCore::FixPoint a5, ::Il2CppArray<::RPG::GameCore::JsonEnum*>* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_HJFFNDJOMLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHMIFAELKCK* (*)(void*, ::System::UInt32, ::LFGIBPHFIMF*, ::ELHMEDAGGPG*, ::KPNOJJNHIFL*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_HJFFNDJOMLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DNBCIEGGMCN = ::System::Void (*)(void*, ::HHMIFAELKCK*, const ::MethodInfo*);
    struct Hook_DNBCIEGGMCN { static constexpr ::std::uintptr_t rva = 0x179A1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBCIEGGMCN"; using Fn = Fn_DNBCIEGGMCN; };
    ::System::Void DNBCIEGGMCN(::HHMIFAELKCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_DNBCIEGGMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHMIFAELKCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_DNBCIEGGMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEFIJNPNIHC = ::HHMIFAELKCK* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LEFIJNPNIHC { static constexpr ::std::uintptr_t rva = 0x179A14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFIJNPNIHC"; using Fn = Fn_LEFIJNPNIHC; };
    ::HHMIFAELKCK* LEFIJNPNIHC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_LEFIJNPNIHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHMIFAELKCK* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_LEFIJNPNIHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOHBCHNLBAP = ::HHMIFAELKCK* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_NOHBCHNLBAP { static constexpr ::std::uintptr_t rva = 0x179A1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHBCHNLBAP"; using Fn = Fn_NOHBCHNLBAP; };
    ::HHMIFAELKCK* NOHBCHNLBAP(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_NOHBCHNLBAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHMIFAELKCK* (*)(void*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_NOHBCHNLBAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOHBCHNLBAP_2 = ::HHMIFAELKCK* (*)(void*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*);
    struct Hook_NOHBCHNLBAP_2 { static constexpr ::std::uintptr_t rva = 0x179A1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHBCHNLBAP"; using Fn = Fn_NOHBCHNLBAP_2; };
    ::HHMIFAELKCK* NOHBCHNLBAP_2(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_NOHBCHNLBAP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHMIFAELKCK* (*)(void*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_NOHBCHNLBAP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNFNPIPICHI = ::HHMIFAELKCK* (*)(void*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNFNPIPICHI { static constexpr ::std::uintptr_t rva = 0x179A1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFNPIPICHI"; using Fn = Fn_CNFNPIPICHI; };
    ::HHMIFAELKCK* CNFNPIPICHI(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_CNFNPIPICHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHMIFAELKCK* (*)(void*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_CNFNPIPICHI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCPFAMEELAH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JCPFAMEELAH { static constexpr ::std::uintptr_t rva = 0x179A1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPFAMEELAH"; using Fn = Fn_JCPFAMEELAH; };
    ::System::Void JCPFAMEELAH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_JCPFAMEELAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_JCPFAMEELAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0x179A1CC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OFEGLEDEFIK = ::System::Void (*)(void*, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_OFEGLEDEFIK { static constexpr ::std::uintptr_t rva = 0x179A1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEGLEDEFIK"; using Fn = Fn_OFEGLEDEFIK; };
    ::System::Void OFEGLEDEFIK(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_OFEGLEDEFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_OFEGLEDEFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOGGIIBIOIA = ::AAKADBDHKBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_IOGGIIBIOIA { static constexpr ::std::uintptr_t rva = 0x179A2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGGIIBIOIA"; using Fn = Fn_IOGGIIBIOIA; };
    ::AAKADBDHKBJ* IOGGIIBIOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_IOGGIIBIOIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAKADBDHKBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_IOGGIIBIOIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOPJLKIHIHP = ::KAOOFGPIBGF* (*)(void*, const ::MethodInfo*);
    struct Hook_MOPJLKIHIHP { static constexpr ::std::uintptr_t rva = 0x179A2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPJLKIHIHP"; using Fn = Fn_MOPJLKIHIHP; };
    ::KAOOFGPIBGF* MOPJLKIHIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_MOPJLKIHIHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAOOFGPIBGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_MOPJLKIHIHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHAJDOLAGOI = ::Il2CppList<::HHMIFAELKCK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MHAJDOLAGOI { static constexpr ::std::uintptr_t rva = 0x179A2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAJDOLAGOI"; using Fn = Fn_MHAJDOLAGOI; };
    ::Il2CppList<::HHMIFAELKCK*>* MHAJDOLAGOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNGCBAIA_MHAJDOLAGOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HHMIFAELKCK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNGCBAIA_MHAJDOLAGOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDCFNGCBAIA) == 0x38, "IDCFNGCBAIA size mismatch");
static_assert(offsetof(IDCFNGCBAIA, MOBLNLPNOIN) == 0x18, "IDCFNGCBAIA.MOBLNLPNOIN offset mismatch");
static_assert(offsetof(IDCFNGCBAIA, PLJPNMPJMJH) == 0x20, "IDCFNGCBAIA.PLJPNMPJMJH offset mismatch");
static_assert(offsetof(IDCFNGCBAIA, AAPDKELFMNH) == 0x28, "IDCFNGCBAIA.AAPDKELFMNH offset mismatch");
static_assert(offsetof(IDCFNGCBAIA, NMCJLENIEFC) == 0x30, "IDCFNGCBAIA.NMCJLENIEFC offset mismatch");
UNITYSDK_DIAG_POP
