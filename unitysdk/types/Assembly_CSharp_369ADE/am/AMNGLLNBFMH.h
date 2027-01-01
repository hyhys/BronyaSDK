#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define AMNGLLNBFMH_CTOR_OFFSET UNITYSDK_OFFSET(0x170A3BC0)
#define AMNGLLNBFMH_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x170A2280)
#define AMNGLLNBFMH_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x170A2510)
#define AMNGLLNBFMH_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0x170A3190)
#define AMNGLLNBFMH_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0x170A3430)
#define AMNGLLNBFMH_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0x170A22D0)
#define AMNGLLNBFMH_OOJLBPNNLGP_OFFSET UNITYSDK_OFFSET(0x170A34A0)
#define AMNGLLNBFMH_NFBJDKFNLMP_OFFSET UNITYSDK_OFFSET(0x170A28A0)
#define AMNGLLNBFMH_DLCMFFMNAOB_OFFSET UNITYSDK_OFFSET(0x170A38C0)
#define AMNGLLNBFMH_KFADIFMHFKO_OFFSET UNITYSDK_OFFSET(0x170A3960)
#define AMNGLLNBFMH_NMBINJBMFCA_OFFSET UNITYSDK_OFFSET(0x170A3A30)
#define AMNGLLNBFMH_BOOIIBEBBFC_OFFSET UNITYSDK_OFFSET(0x170A3AD0)

namespace offsets {
struct AMNGLLNBFMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62125u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x20u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A3BC0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x170A2280u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0x170A2510u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0x170A3190u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0x170A3430u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0x170A22D0u;
    static constexpr ::std::uintptr_t kRva_OOJLBPNNLGP = 0x170A34A0u;
    static constexpr ::std::uintptr_t kRva_NFBJDKFNLMP = 0x170A28A0u;
    static constexpr ::std::uintptr_t kRva_DLCMFFMNAOB = 0x170A38C0u;
    static constexpr ::std::uintptr_t kRva_KFADIFMHFKO = 0x170A3960u;
    static constexpr ::std::uintptr_t kRva_NMBINJBMFCA = 0x170A3A30u;
    static constexpr ::std::uintptr_t kRva_BOOIIBEBBFC = 0x170A3AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNGLLNBFMH_TypeDefinitionIndex = 62125u;
#pragma pack(push, 1)
class AMNGLLNBFMH : public ::LJKHPOHKIIF {
public:
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x20
    ::RPG::Client::BattleGamePhase* NOHNKAIALPJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x170A2280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0x170A2510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0x170A3190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0x170A3430u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0x170A22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOJLBPNNLGP = ::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData*, const ::MethodInfo*);
    struct Hook_OOJLBPNNLGP { static constexpr ::std::uintptr_t rva = 0x170A34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJLBPNNLGP"; using Fn = Fn_OOJLBPNNLGP; };
    ::System::Void OOJLBPNNLGP(::RPG::GameCore::BattleLineupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_OOJLBPNNLGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_OOJLBPNNLGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFBJDKFNLMP = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NFBJDKFNLMP { static constexpr ::std::uintptr_t rva = 0x170A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBJDKFNLMP"; using Fn = Fn_NFBJDKFNLMP; };
    ::System::Void NFBJDKFNLMP(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_NFBJDKFNLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_NFBJDKFNLMP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLCMFFMNAOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLCMFFMNAOB { static constexpr ::std::uintptr_t rva = 0x170A38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCMFFMNAOB"; using Fn = Fn_DLCMFFMNAOB; };
    ::System::Void DLCMFFMNAOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_DLCMFFMNAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_DLCMFFMNAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFADIFMHFKO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KFADIFMHFKO { static constexpr ::std::uintptr_t rva = 0x170A3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFADIFMHFKO"; using Fn = Fn_KFADIFMHFKO; };
    ::System::Void KFADIFMHFKO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_KFADIFMHFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_KFADIFMHFKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMBINJBMFCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMBINJBMFCA { static constexpr ::std::uintptr_t rva = 0x170A3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBINJBMFCA"; using Fn = Fn_NMBINJBMFCA; };
    ::System::Void NMBINJBMFCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_NMBINJBMFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_NMBINJBMFCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOOIIBEBBFC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BOOIIBEBBFC { static constexpr ::std::uintptr_t rva = 0x170A3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOOIIBEBBFC"; using Fn = Fn_BOOIIBEBBFC; };
    ::System::Void BOOIIBEBBFC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNGLLNBFMH_BOOIIBEBBFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNGLLNBFMH_BOOIIBEBBFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNGLLNBFMH) == 0x30, "AMNGLLNBFMH size mismatch");
static_assert(offsetof(AMNGLLNBFMH, CKPCDFOHJIE) == 0x20, "AMNGLLNBFMH.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(AMNGLLNBFMH, NOHNKAIALPJ) == 0x28, "AMNGLLNBFMH.NOHNKAIALPJ offset mismatch");
UNITYSDK_DIAG_POP
