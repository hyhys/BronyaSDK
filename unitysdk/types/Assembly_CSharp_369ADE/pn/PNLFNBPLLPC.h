#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PNLFNBPLLPC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AB4F0)
#define PNLFNBPLLPC_KFIBDOGGFGK_OFFSET UNITYSDK_OFFSET(0xD4AB2F0)
#define PNLFNBPLLPC_NIPLGDLHOLH_OFFSET UNITYSDK_OFFSET(0xD4AB340)
#define PNLFNBPLLPC_MPJDBLJIEAA_OFFSET UNITYSDK_OFFSET(0xD4AB390)
#define PNLFNBPLLPC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4AB3E0)
#define PNLFNBPLLPC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD4AB590)
#define PNLFNBPLLPC_CHKALMPGMGD_OFFSET UNITYSDK_OFFSET(0xD4AB700)
#define PNLFNBPLLPC_OFIGFJBBEPH_OFFSET UNITYSDK_OFFSET(0xD4AB770)
#define PNLFNBPLLPC_PLFKLLFHDHA_OFFSET UNITYSDK_OFFSET(0xD4ABA60)
#define PNLFNBPLLPC_CMDOMNMGLNI_OFFSET UNITYSDK_OFFSET(0xD4ABC10)
#define PNLFNBPLLPC_MOPAMIJAFDG_OFFSET UNITYSDK_OFFSET(0xD4ABF30)
#define PNLFNBPLLPC_FODEMABAADL_OFFSET UNITYSDK_OFFSET(0xD4ABFB0)
#define PNLFNBPLLPC_IFNCGMDKJJL_OFFSET UNITYSDK_OFFSET(0xD4AC080)

namespace offsets {
struct PNLFNBPLLPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77786u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x10u;
    static constexpr ::std::size_t kField_BCNGFLBEDGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AB4F0u;
    static constexpr ::std::uintptr_t kRva_KFIBDOGGFGK = 0xD4AB2F0u;
    static constexpr ::std::uintptr_t kRva_NIPLGDLHOLH = 0xD4AB340u;
    static constexpr ::std::uintptr_t kRva_MPJDBLJIEAA = 0xD4AB390u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4AB3E0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD4AB590u;
    static constexpr int kSlot_PJPFIHFAHGO = 4;
    static constexpr ::std::uintptr_t kRva_CHKALMPGMGD = 0xD4AB700u;
    static constexpr int kSlot_CHKALMPGMGD = 5;
    static constexpr ::std::uintptr_t kRva_OFIGFJBBEPH = 0xD4AB770u;
    static constexpr ::std::uintptr_t kRva_PLFKLLFHDHA = 0xD4ABA60u;
    static constexpr ::std::uintptr_t kRva_CMDOMNMGLNI = 0xD4ABC10u;
    static constexpr ::std::uintptr_t kRva_MOPAMIJAFDG = 0xD4ABF30u;
    static constexpr int kSlot_MOPAMIJAFDG = 6;
    static constexpr ::std::uintptr_t kRva_FODEMABAADL = 0xD4ABFB0u;
    static constexpr int kSlot_FODEMABAADL = 7;
    static constexpr ::std::uintptr_t kRva_IFNCGMDKJJL = 0xD4AC080u;
    static constexpr int kSlot_IFNCGMDKJJL = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNLFNBPLLPC_TypeDefinitionIndex = 77786u;
#pragma pack(push, 1)
class PNLFNBPLLPC : public ::Il2CppObject {
public:
    using u_u_c = ::PNLFNBPLLPC__u_u_c;
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* DNPOJOFIAHM; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::RelicType, ::HFJEDABANAD*>* BCNGFLBEDGK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFIBDOGGFGK = ::DHLPMJFEECF* (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBDOGGFGK { static constexpr ::std::uintptr_t rva = 0xD4AB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIBDOGGFGK"; using Fn = Fn_KFIBDOGGFGK; };
    ::DHLPMJFEECF* KFIBDOGGFGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_KFIBDOGGFGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLPMJFEECF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_KFIBDOGGFGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIPLGDLHOLH = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_NIPLGDLHOLH { static constexpr ::std::uintptr_t rva = 0xD4AB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPLGDLHOLH"; using Fn = Fn_NIPLGDLHOLH; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* NIPLGDLHOLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_NIPLGDLHOLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_NIPLGDLHOLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPJDBLJIEAA = ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* (*)(void*, const ::MethodInfo*);
    struct Hook_MPJDBLJIEAA { static constexpr ::std::uintptr_t rva = 0xD4AB390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJDBLJIEAA"; using Fn = Fn_MPJDBLJIEAA; };
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* MPJDBLJIEAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_MPJDBLJIEAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitComparePinOperator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_MPJDBLJIEAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PNLFNBPLLPC* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4AB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PNLFNBPLLPC* BPLPBPMEODA(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNLFNBPLLPC* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD4AB590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHKALMPGMGD = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CHKALMPGMGD { static constexpr ::std::uintptr_t rva = 0xD4AB700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHKALMPGMGD"; using Fn = Fn_CHKALMPGMGD; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* CHKALMPGMGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_CHKALMPGMGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_CHKALMPGMGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* CallVirtual_CHKALMPGMGD() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OFIGFJBBEPH = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_OFIGFJBBEPH { static constexpr ::std::uintptr_t rva = 0xD4AB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIGFJBBEPH"; using Fn = Fn_OFIGFJBBEPH; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* OFIGFJBBEPH(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_OFIGFJBBEPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_OFIGFJBBEPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLFKLLFHDHA = ::HFJEDABANAD* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_PLFKLLFHDHA { static constexpr ::std::uintptr_t rva = 0xD4ABA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFKLLFHDHA"; using Fn = Fn_PLFKLLFHDHA; };
    ::HFJEDABANAD* PLFKLLFHDHA(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_PLFKLLFHDHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFJEDABANAD* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_PLFKLLFHDHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMDOMNMGLNI = ::System::Void (*)(void*, ::HFJEDABANAD*, const ::MethodInfo*);
    struct Hook_CMDOMNMGLNI { static constexpr ::std::uintptr_t rva = 0xD4ABC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDOMNMGLNI"; using Fn = Fn_CMDOMNMGLNI; };
    ::System::Void CMDOMNMGLNI(::HFJEDABANAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_CMDOMNMGLNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFJEDABANAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_CMDOMNMGLNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOPAMIJAFDG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOPAMIJAFDG { static constexpr ::std::uintptr_t rva = 0xD4ABF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MOPAMIJAFDG"; using Fn = Fn_MOPAMIJAFDG; };
    ::System::Boolean MOPAMIJAFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_MOPAMIJAFDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_MOPAMIJAFDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MOPAMIJAFDG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FODEMABAADL = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_FODEMABAADL { static constexpr ::std::uintptr_t rva = 0xD4ABFB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FODEMABAADL"; using Fn = Fn_FODEMABAADL; };
    ::RPG::Client::TextID FODEMABAADL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_FODEMABAADL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_FODEMABAADL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_FODEMABAADL() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IFNCGMDKJJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFNCGMDKJJL { static constexpr ::std::uintptr_t rva = 0xD4AC080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IFNCGMDKJJL"; using Fn = Fn_IFNCGMDKJJL; };
    ::System::Void IFNCGMDKJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFNBPLLPC_IFNCGMDKJJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFNBPLLPC_IFNCGMDKJJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFNCGMDKJJL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNLFNBPLLPC) == 0x20, "PNLFNBPLLPC size mismatch");
static_assert(offsetof(PNLFNBPLLPC, DNPOJOFIAHM) == 0x10, "PNLFNBPLLPC.DNPOJOFIAHM offset mismatch");
static_assert(offsetof(PNLFNBPLLPC, BCNGFLBEDGK) == 0x18, "PNLFNBPLLPC.BCNGFLBEDGK offset mismatch");
UNITYSDK_DIAG_POP
