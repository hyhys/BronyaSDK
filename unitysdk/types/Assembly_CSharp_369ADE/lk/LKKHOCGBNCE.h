#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define LKKHOCGBNCE_CTOR_OFFSET UNITYSDK_OFFSET(0xC755410)
#define LKKHOCGBNCE_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC754690)
#define LKKHOCGBNCE_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC754920)
#define LKKHOCGBNCE_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xC754F50)
#define LKKHOCGBNCE_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xC7550B0)
#define LKKHOCGBNCE_EMGKPFFNHGO_OFFSET UNITYSDK_OFFSET(0xC755100)
#define LKKHOCGBNCE_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xC7546E0)
#define LKKHOCGBNCE_OMIBCMMNJDG_OFFSET UNITYSDK_OFFSET(0xC754B50)
#define LKKHOCGBNCE_DLCMFFMNAOB_OFFSET UNITYSDK_OFFSET(0xC755220)
#define LKKHOCGBNCE_KFADIFMHFKO_OFFSET UNITYSDK_OFFSET(0xC7552B0)
#define LKKHOCGBNCE_NMBINJBMFCA_OFFSET UNITYSDK_OFFSET(0xC755370)

namespace offsets {
struct LKKHOCGBNCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62136u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x20u;
    static constexpr ::std::size_t kField_JNCEELOJLOM = 0x28u;
    static constexpr ::std::size_t kField_CKPCDFOHJIE = 0x30u;
    static constexpr ::std::size_t kField_HCIGMLFDHDK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC755410u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC754690u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC754920u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xC754F50u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xC7550B0u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_EMGKPFFNHGO = 0xC755100u;
    static constexpr int kSlot_EMGKPFFNHGO = 10;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xC7546E0u;
    static constexpr ::std::uintptr_t kRva_OMIBCMMNJDG = 0xC754B50u;
    static constexpr ::std::uintptr_t kRva_DLCMFFMNAOB = 0xC755220u;
    static constexpr ::std::uintptr_t kRva_KFADIFMHFKO = 0xC7552B0u;
    static constexpr ::std::uintptr_t kRva_NMBINJBMFCA = 0xC755370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKKHOCGBNCE_TypeDefinitionIndex = 62136u;
#pragma pack(push, 1)
class LKKHOCGBNCE : public ::LJKHPOHKIIF {
public:
    ::RPG::Client::BattleGamePhase* NOHNKAIALPJ; // 0x20
    ::Il2CppList<::System::UInt32>* JNCEELOJLOM; // 0x28
    ::RPG::GameCore::BattleInstance* CKPCDFOHJIE; // 0x30
    ::System::Int32 HCIGMLFDHDK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC755410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC754690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC754920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xC754F50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xC7550B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EMGKPFFNHGO = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook_EMGKPFFNHGO { static constexpr ::std::uintptr_t rva = 0xC755100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EMGKPFFNHGO"; using Fn = Fn_EMGKPFFNHGO; };
    ::System::Void EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_EMGKPFFNHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_EMGKPFFNHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xC7546E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMIBCMMNJDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMIBCMMNJDG { static constexpr ::std::uintptr_t rva = 0xC754B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMIBCMMNJDG"; using Fn = Fn_OMIBCMMNJDG; };
    ::System::Void OMIBCMMNJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_OMIBCMMNJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_OMIBCMMNJDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLCMFFMNAOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLCMFFMNAOB { static constexpr ::std::uintptr_t rva = 0xC755220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLCMFFMNAOB"; using Fn = Fn_DLCMFFMNAOB; };
    ::System::Void DLCMFFMNAOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_DLCMFFMNAOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_DLCMFFMNAOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFADIFMHFKO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KFADIFMHFKO { static constexpr ::std::uintptr_t rva = 0xC7552B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFADIFMHFKO"; using Fn = Fn_KFADIFMHFKO; };
    ::System::Void KFADIFMHFKO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_KFADIFMHFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_KFADIFMHFKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMBINJBMFCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMBINJBMFCA { static constexpr ::std::uintptr_t rva = 0xC755370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBINJBMFCA"; using Fn = Fn_NMBINJBMFCA; };
    ::System::Void NMBINJBMFCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKKHOCGBNCE_NMBINJBMFCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKKHOCGBNCE_NMBINJBMFCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKKHOCGBNCE) == 0x40, "LKKHOCGBNCE size mismatch");
static_assert(offsetof(LKKHOCGBNCE, NOHNKAIALPJ) == 0x20, "LKKHOCGBNCE.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(LKKHOCGBNCE, JNCEELOJLOM) == 0x28, "LKKHOCGBNCE.JNCEELOJLOM offset mismatch");
static_assert(offsetof(LKKHOCGBNCE, CKPCDFOHJIE) == 0x30, "LKKHOCGBNCE.CKPCDFOHJIE offset mismatch");
static_assert(offsetof(LKKHOCGBNCE, HCIGMLFDHDK) == 0x38, "LKKHOCGBNCE.HCIGMLFDHDK offset mismatch");
UNITYSDK_DIAG_POP
