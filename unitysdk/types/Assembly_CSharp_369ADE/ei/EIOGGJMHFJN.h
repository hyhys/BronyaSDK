#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define EIOGGJMHFJN_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED3B40)
#define EIOGGJMHFJN_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x16ED1F60)
#define EIOGGJMHFJN_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x16ED21F0)
#define EIOGGJMHFJN_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0x16ED2DF0)
#define EIOGGJMHFJN_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0x16ED2FD0)
#define EIOGGJMHFJN_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0x16ED1FB0)
#define EIOGGJMHFJN_HCJAKHHNDOC_OFFSET UNITYSDK_OFFSET(0x16ED3040)
#define EIOGGJMHFJN_DFMGJDBOABB_OFFSET UNITYSDK_OFFSET(0x16ED31C0)
#define EIOGGJMHFJN_KLDLNIGMLNP_OFFSET UNITYSDK_OFFSET(0x16ED24B0)
#define EIOGGJMHFJN_KNLHMCPBOFD_OFFSET UNITYSDK_OFFSET(0x16ED3310)
#define EIOGGJMHFJN_DLCMFFMNAOB_OFFSET UNITYSDK_OFFSET(0x16ED3800)
#define EIOGGJMHFJN_KFADIFMHFKO_OFFSET UNITYSDK_OFFSET(0x16ED38A0)
#define EIOGGJMHFJN_IAAOBCKAGPF_OFFSET UNITYSDK_OFFSET(0x16ED3970)
#define EIOGGJMHFJN_FBJODINCIIL_OFFSET UNITYSDK_OFFSET(0x16ED3A00)
#define EIOGGJMHFJN_NMBINJBMFCA_OFFSET UNITYSDK_OFFSET(0x16ED3AA0)

namespace offsets {
struct EIOGGJMHFJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62126u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x20u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED3B40u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x16ED1F60u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0x16ED21F0u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0x16ED2DF0u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0x16ED2FD0u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0x16ED1FB0u;
    static constexpr ::std::uintptr_t kRva_HCJAKHHNDOC = 0x16ED3040u;
    static constexpr ::std::uintptr_t kRva_DFMGJDBOABB = 0x16ED31C0u;
    static constexpr ::std::uintptr_t kRva_KLDLNIGMLNP = 0x16ED24B0u;
    static constexpr ::std::uintptr_t kRva_KNLHMCPBOFD = 0x16ED3310u;
    static constexpr ::std::uintptr_t kRva_DLCMFFMNAOB = 0x16ED3800u;
    static constexpr ::std::uintptr_t kRva_KFADIFMHFKO = 0x16ED38A0u;
    static constexpr ::std::uintptr_t kRva_IAAOBCKAGPF = 0x16ED3970u;
    static constexpr ::std::uintptr_t kRva_FBJODINCIIL = 0x16ED3A00u;
    static constexpr ::std::uintptr_t kRva_NMBINJBMFCA = 0x16ED3AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIOGGJMHFJN_TypeDefinitionIndex = 62126u;
#pragma pack(push, 1)
class EIOGGJMHFJN : public ::LJKHPOHKIIF {
public:
    ::RPG::Client::BattleGamePhase* NOHNKAIALPJ; // 0x20
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x16ED1F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0x16ED21F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0x16ED2DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0x16ED2FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0x16ED1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCJAKHHNDOC = ::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData*, const ::MethodInfo*);
    struct Hook_HCJAKHHNDOC { static constexpr ::std::uintptr_t rva = 0x16ED3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJAKHHNDOC"; using Fn = Fn_HCJAKHHNDOC; };
    ::System::Void HCJAKHHNDOC(::RPG::GameCore::BattleLineupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_HCJAKHHNDOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_HCJAKHHNDOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFMGJDBOABB = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DFMGJDBOABB { static constexpr ::std::uintptr_t rva = 0x16ED31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMGJDBOABB"; using Fn = Fn_DFMGJDBOABB; };
    ::System::Void DFMGJDBOABB(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_DFMGJDBOABB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_DFMGJDBOABB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLDLNIGMLNP = ::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*);
    struct Hook_KLDLNIGMLNP { static constexpr ::std::uintptr_t rva = 0x16ED24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDLNIGMLNP"; using Fn = Fn_KLDLNIGMLNP; };
    ::System::Void KLDLNIGMLNP(::System::Int32 a1, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_KLDLNIGMLNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_KLDLNIGMLNP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNLHMCPBOFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNLHMCPBOFD { static constexpr ::std::uintptr_t rva = 0x16ED3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNLHMCPBOFD"; using Fn = Fn_KNLHMCPBOFD; };
    ::System::Void KNLHMCPBOFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_KNLHMCPBOFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_KNLHMCPBOFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLCMFFMNAOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLCMFFMNAOB { static constexpr ::std::uintptr_t rva = 0x16ED3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCMFFMNAOB"; using Fn = Fn_DLCMFFMNAOB; };
    ::System::Void DLCMFFMNAOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_DLCMFFMNAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_DLCMFFMNAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFADIFMHFKO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KFADIFMHFKO { static constexpr ::std::uintptr_t rva = 0x16ED38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFADIFMHFKO"; using Fn = Fn_KFADIFMHFKO; };
    ::System::Void KFADIFMHFKO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_KFADIFMHFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_KFADIFMHFKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAAOBCKAGPF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAAOBCKAGPF { static constexpr ::std::uintptr_t rva = 0x16ED3970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAOBCKAGPF"; using Fn = Fn_IAAOBCKAGPF; };
    ::System::Void IAAOBCKAGPF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_IAAOBCKAGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_IAAOBCKAGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBJODINCIIL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FBJODINCIIL { static constexpr ::std::uintptr_t rva = 0x16ED3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBJODINCIIL"; using Fn = Fn_FBJODINCIIL; };
    ::System::Void FBJODINCIIL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_FBJODINCIIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_FBJODINCIIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMBINJBMFCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMBINJBMFCA { static constexpr ::std::uintptr_t rva = 0x16ED3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBINJBMFCA"; using Fn = Fn_NMBINJBMFCA; };
    ::System::Void NMBINJBMFCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIOGGJMHFJN_NMBINJBMFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIOGGJMHFJN_NMBINJBMFCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIOGGJMHFJN) == 0x30, "EIOGGJMHFJN size mismatch");
static_assert(offsetof(EIOGGJMHFJN, NOHNKAIALPJ) == 0x20, "EIOGGJMHFJN.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(EIOGGJMHFJN, CKPCDFOHJIE) == 0x28, "EIOGGJMHFJN.CKPCDFOHJIE offset mismatch");
UNITYSDK_DIAG_POP
