#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"

#define INELAAGLMHD_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA2FF0)
#define INELAAGLMHD_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xBEA1A10)
#define INELAAGLMHD_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xBEA1CC0)
#define INELAAGLMHD_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xBEA1F60)
#define INELAAGLMHD_GNLKPJHAKHM_OFFSET UNITYSDK_OFFSET(0xBEA2090)
#define INELAAGLMHD_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0xBEA1A60)
#define INELAAGLMHD_ONOHJGANCDG_OFFSET UNITYSDK_OFFSET(0xBEA20E0)
#define INELAAGLMHD_IOKFOJOBFMB_OFFSET UNITYSDK_OFFSET(0xBEA2260)
#define INELAAGLMHD_DHCMHDICJNE_OFFSET UNITYSDK_OFFSET(0xBEA2760)
#define INELAAGLMHD_LBKENOONPFF_OFFSET UNITYSDK_OFFSET(0xBEA2B90)
#define INELAAGLMHD_CBGBILNKICB_OFFSET UNITYSDK_OFFSET(0xBEA2C30)
#define INELAAGLMHD_LNMHFONEFEL_OFFSET UNITYSDK_OFFSET(0xBEA2D10)
#define INELAAGLMHD_KFCHMIFANOP_OFFSET UNITYSDK_OFFSET(0xBEA26D0)
#define INELAAGLMHD_BLJDOJHIOPM_OFFSET UNITYSDK_OFFSET(0xBEA2B00)
#define INELAAGLMHD_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0xBEA2EC0)
#define INELAAGLMHD_AEJNMMILMBL_OFFSET UNITYSDK_OFFSET(0xBEA2F60)
#define INELAAGLMHD_ACPPOPBHAMC_OFFSET UNITYSDK_OFFSET(0xBEA2A60)

namespace offsets {
struct INELAAGLMHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62116u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFDLDPJIGBJ = 0x20u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x28u;
    static constexpr ::std::size_t kField_ANNALDMFGPL = 0x30u;
    static constexpr ::std::size_t kField_IEELKHJLLCA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA2FF0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xBEA1A10u;
    static constexpr int kSlot_DAMDMJJKLON = 4;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xBEA1CC0u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xBEA1F60u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GNLKPJHAKHM = 0xBEA2090u;
    static constexpr int kSlot_GNLKPJHAKHM = 8;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0xBEA1A60u;
    static constexpr ::std::uintptr_t kRva_ONOHJGANCDG = 0xBEA20E0u;
    static constexpr ::std::uintptr_t kRva_IOKFOJOBFMB = 0xBEA2260u;
    static constexpr ::std::uintptr_t kRva_DHCMHDICJNE = 0xBEA2760u;
    static constexpr ::std::uintptr_t kRva_LBKENOONPFF = 0xBEA2B90u;
    static constexpr ::std::uintptr_t kRva_CBGBILNKICB = 0xBEA2C30u;
    static constexpr ::std::uintptr_t kRva_LNMHFONEFEL = 0xBEA2D10u;
    static constexpr ::std::uintptr_t kRva_KFCHMIFANOP = 0xBEA26D0u;
    static constexpr ::std::uintptr_t kRva_BLJDOJHIOPM = 0xBEA2B00u;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0xBEA2EC0u;
    static constexpr ::std::uintptr_t kRva_AEJNMMILMBL = 0xBEA2F60u;
    static constexpr ::std::uintptr_t kRva_ACPPOPBHAMC = 0xBEA2A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INELAAGLMHD_TypeDefinitionIndex = 62116u;
#pragma pack(push, 1)
class INELAAGLMHD : public ::LJKHPOHKIIF {
public:
    ::Il2CppArray<::Il2CppObject*>* CFDLDPJIGBJ; // 0x20
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x28
    ::HAJPGJKPLFP* ANNALDMFGPL; // 0x30
    ::System::Int32 IEELKHJLLCA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xBEA1A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xBEA1CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xBEA1F60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNLKPJHAKHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNLKPJHAKHM { static constexpr ::std::uintptr_t rva = 0xBEA2090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GNLKPJHAKHM"; using Fn = Fn_GNLKPJHAKHM; };
    ::System::Void GNLKPJHAKHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_GNLKPJHAKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_GNLKPJHAKHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GNLKPJHAKHM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0xBEA1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONOHJGANCDG = ::System::Boolean (*)(void*, ::AKBLDMICKEL**, const ::MethodInfo*);
    struct Hook_ONOHJGANCDG { static constexpr ::std::uintptr_t rva = 0xBEA20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONOHJGANCDG"; using Fn = Fn_ONOHJGANCDG; };
    ::System::Boolean ONOHJGANCDG(::AKBLDMICKEL** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_ONOHJGANCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AKBLDMICKEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_ONOHJGANCDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOKFOJOBFMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOKFOJOBFMB { static constexpr ::std::uintptr_t rva = 0xBEA2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOKFOJOBFMB"; using Fn = Fn_IOKFOJOBFMB; };
    ::System::Void IOKFOJOBFMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_IOKFOJOBFMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_IOKFOJOBFMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHCMHDICJNE = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCMHDICJNE { static constexpr ::std::uintptr_t rva = 0xBEA2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCMHDICJNE"; using Fn = Fn_DHCMHDICJNE; };
    ::System::Single DHCMHDICJNE(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>* a2, ::System::Int32 a3, ::Il2CppList<::RPG::GameCore::GameEntity*>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_DHCMHDICJNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_DHCMHDICJNE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LBKENOONPFF = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBKENOONPFF { static constexpr ::std::uintptr_t rva = 0xBEA2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKENOONPFF"; using Fn = Fn_LBKENOONPFF; };
    ::System::Single LBKENOONPFF(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_LBKENOONPFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_LBKENOONPFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CBGBILNKICB = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CBGBILNKICB { static constexpr ::std::uintptr_t rva = 0xBEA2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBGBILNKICB"; using Fn = Fn_CBGBILNKICB; };
    ::System::Single CBGBILNKICB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_CBGBILNKICB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_CBGBILNKICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNMHFONEFEL = ::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LNMHFONEFEL { static constexpr ::std::uintptr_t rva = 0xBEA2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMHFONEFEL"; using Fn = Fn_LNMHFONEFEL; };
    ::System::Single LNMHFONEFEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_LNMHFONEFEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_LNMHFONEFEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFCHMIFANOP = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__BattleEventAssetPreloadGroup*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*);
    struct Hook_KFCHMIFANOP { static constexpr ::std::uintptr_t rva = 0xBEA26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHMIFANOP"; using Fn = Fn_KFCHMIFANOP; };
    ::System::Void KFCHMIFANOP(::RPG::Client::BattleAssetPreload__BattleEventAssetPreloadGroup* a1, ::PFACHJFCILN__PreloadType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_KFCHMIFANOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__BattleEventAssetPreloadGroup*, ::PFACHJFCILN__PreloadType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_KFCHMIFANOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLJDOJHIOPM = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>*, ::RPG::GameCore::ActivityBeModelChargeHint, const ::MethodInfo*);
    struct Hook_BLJDOJHIOPM { static constexpr ::std::uintptr_t rva = 0xBEA2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJDOJHIOPM"; using Fn = Fn_BLJDOJHIOPM; };
    ::System::Boolean BLJDOJHIOPM(::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>* a1, ::RPG::GameCore::ActivityBeModelChargeHint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_BLJDOJHIOPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ActivityBeModelChargeHint>*, ::RPG::GameCore::ActivityBeModelChargeHint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_BLJDOJHIOPM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0xBEA2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEJNMMILMBL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AEJNMMILMBL { static constexpr ::std::uintptr_t rva = 0xBEA2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJNMMILMBL"; using Fn = Fn_AEJNMMILMBL; };
    ::System::Void AEJNMMILMBL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_AEJNMMILMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_AEJNMMILMBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACPPOPBHAMC = ::PFACHJFCILN__PreloadType (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACPPOPBHAMC { static constexpr ::std::uintptr_t rva = 0xBEA2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPPOPBHAMC"; using Fn = Fn_ACPPOPBHAMC; };
    ::PFACHJFCILN__PreloadType ACPPOPBHAMC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INELAAGLMHD_ACPPOPBHAMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PFACHJFCILN__PreloadType (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INELAAGLMHD_ACPPOPBHAMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INELAAGLMHD) == 0x40, "INELAAGLMHD size mismatch");
static_assert(offsetof(INELAAGLMHD, CFDLDPJIGBJ) == 0x20, "INELAAGLMHD.CFDLDPJIGBJ offset mismatch");
static_assert(offsetof(INELAAGLMHD, IMMBMILPPFB) == 0x28, "INELAAGLMHD.IMMBMILPPFB offset mismatch");
static_assert(offsetof(INELAAGLMHD, ANNALDMFGPL) == 0x30, "INELAAGLMHD.ANNALDMFGPL offset mismatch");
static_assert(offsetof(INELAAGLMHD, IEELKHJLLCA) == 0x38, "INELAAGLMHD.IEELKHJLLCA offset mismatch");
UNITYSDK_DIAG_POP
