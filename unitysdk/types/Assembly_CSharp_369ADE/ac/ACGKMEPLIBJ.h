#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ACGKMEPLIBJ__EAttackState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ei/EInflatableFighterSide.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OELKAFALAFH__EWindowType.h"

#define ACGKMEPLIBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBACF8B0)
#define ACGKMEPLIBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBACFA40)
#define ACGKMEPLIBJ_JFMILGOGGHP_OFFSET UNITYSDK_OFFSET(0xBACFAA0)
#define ACGKMEPLIBJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBACFD30)
#define ACGKMEPLIBJ_NNGMOCFGPBN_OFFSET UNITYSDK_OFFSET(0xBAD0380)
#define ACGKMEPLIBJ_EFHEJBGHFML_OFFSET UNITYSDK_OFFSET(0xBAD03F0)
#define ACGKMEPLIBJ_PBDAMGFOOMK_OFFSET UNITYSDK_OFFSET(0xBAD06F0)
#define ACGKMEPLIBJ_IFKHOCJCCDA_OFFSET UNITYSDK_OFFSET(0xBAD0300)
#define ACGKMEPLIBJ_FEOMNKHKMAC_OFFSET UNITYSDK_OFFSET(0xBAD0810)
#define ACGKMEPLIBJ_BINNHFKCJHN_OFFSET UNITYSDK_OFFSET(0xBAD0960)
#define ACGKMEPLIBJ_IEJKPNIMKCJ_OFFSET UNITYSDK_OFFSET(0xBAD0970)
#define ACGKMEPLIBJ_CBJDNCLCJPI_OFFSET UNITYSDK_OFFSET(0xBAD0980)
#define ACGKMEPLIBJ_MABGGOOFLEJ_OFFSET UNITYSDK_OFFSET(0xBAD0990)
#define ACGKMEPLIBJ_DPEBMCNBHIF_OFFSET UNITYSDK_OFFSET(0xBAD09A0)
#define ACGKMEPLIBJ_CPMEFLDOBJN_OFFSET UNITYSDK_OFFSET(0xBAD09B0)
#define ACGKMEPLIBJ_NBACLDMDJHM_OFFSET UNITYSDK_OFFSET(0xBAD09C0)
#define ACGKMEPLIBJ_GET_SIDE_OFFSET UNITYSDK_OFFSET(0xBAD09D0)
#define ACGKMEPLIBJ_SET_SIDE_OFFSET UNITYSDK_OFFSET(0xBAD09E0)
#define ACGKMEPLIBJ_GET_CURRENTWINDOW_OFFSET UNITYSDK_OFFSET(0xBAD09F0)
#define ACGKMEPLIBJ_SET_CURRENTWINDOW_OFFSET UNITYSDK_OFFSET(0xBAD0A00)
#define ACGKMEPLIBJ_FFICHBCNMLP_OFFSET UNITYSDK_OFFSET(0xBAD0A10)

namespace offsets {
struct ACGKMEPLIBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71829u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFJAIFDMFJH = 0x10u;
    static constexpr ::std::size_t kField_KNNJLPDMAKL = 0x18u;
    static constexpr ::std::size_t kField_ACJPLJPIAII = 0x20u;
    static constexpr ::std::size_t kField_DAGBGPPCEBF = 0x28u;
    static constexpr ::std::size_t kField_HLPNEBNAACH = 0x30u;
    static constexpr ::std::size_t kField_NKLIELJGPIK = 0x38u;
    static constexpr ::std::size_t kField_CDLBIMKEIID = 0x40u;
    static constexpr ::std::size_t kField_CEODOONOFBM = 0x48u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x50u;
    static constexpr ::std::size_t kField_MDKBCGIALLD = 0x58u;
    static constexpr ::std::size_t kField_GHJFABFLKEG = 0x5Cu;
    static constexpr ::std::size_t kField_MEBKEDPJJCA = 0x60u;
    static constexpr ::std::size_t kField_EPBIOPOKHJK = 0x64u;
    static constexpr ::std::size_t kField_CNODBJODICG = 0x68u;
    static constexpr ::std::size_t kField_CIBOFGNDDMM = 0x69u;
    static constexpr ::std::size_t kField_IECELJKDEJD = 0x6Cu;
    static constexpr ::std::size_t kField_m_Side_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_JIOGMAEBGLH = 0x74u;
    static constexpr ::std::size_t kField_m_CurrentWindow_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBACF8B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBACFA40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JFMILGOGGHP = 0xBACFAA0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBACFD30u;
    static constexpr ::std::uintptr_t kRva_NNGMOCFGPBN = 0xBAD0380u;
    static constexpr ::std::uintptr_t kRva_EFHEJBGHFML = 0xBAD03F0u;
    static constexpr ::std::uintptr_t kRva_PBDAMGFOOMK = 0xBAD06F0u;
    static constexpr ::std::uintptr_t kRva_IFKHOCJCCDA = 0xBAD0300u;
    static constexpr ::std::uintptr_t kRva_FEOMNKHKMAC = 0xBAD0810u;
    static constexpr ::std::uintptr_t kRva_BINNHFKCJHN = 0xBAD0960u;
    static constexpr ::std::uintptr_t kRva_IEJKPNIMKCJ = 0xBAD0970u;
    static constexpr ::std::uintptr_t kRva_CBJDNCLCJPI = 0xBAD0980u;
    static constexpr ::std::uintptr_t kRva_MABGGOOFLEJ = 0xBAD0990u;
    static constexpr ::std::uintptr_t kRva_DPEBMCNBHIF = 0xBAD09A0u;
    static constexpr ::std::uintptr_t kRva_CPMEFLDOBJN = 0xBAD09B0u;
    static constexpr ::std::uintptr_t kRva_NBACLDMDJHM = 0xBAD09C0u;
    static constexpr ::std::uintptr_t kRva_get_Side = 0xBAD09D0u;
    static constexpr ::std::uintptr_t kRva_set_Side = 0xBAD09E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWindow = 0xBAD09F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWindow = 0xBAD0A00u;
    static constexpr ::std::uintptr_t kRva_FFICHBCNMLP = 0xBAD0A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACGKMEPLIBJ_TypeDefinitionIndex = 71829u;
#pragma pack(push, 1)
class ACGKMEPLIBJ : public ::Il2CppObject {
public:
    using EAttackState = ::ACGKMEPLIBJ__EAttackState;
    ::JFDAODCOGBE* EFJAIFDMFJH; // 0x10
    ::OELKAFALAFH* KNNJLPDMAKL; // 0x18
    ::DDIAHGAMCCG* ACJPLJPIAII; // 0x20
    ::EMKMGGFFECN* DAGBGPPCEBF; // 0x28
    ::IAFFJPHCLFK* HLPNEBNAACH; // 0x30
    ::EKJPBODJDFG* NKLIELJGPIK; // 0x38
    ::OCGOBFOOIAB* CDLBIMKEIID; // 0x40
    ::RPG::Client::MonoInflatableFighter* CEODOONOFBM; // 0x48
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x50
    ::System::Int32 MDKBCGIALLD; // 0x58
    ::System::Int32 GHJFABFLKEG; // 0x5C
    ::System::Single MEBKEDPJJCA; // 0x60
    ::System::Single EPBIOPOKHJK; // 0x64
    ::System::Boolean CNODBJODICG; // 0x68
    ::System::Boolean CIBOFGNDDMM; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::ACGKMEPLIBJ__EAttackState IECELJKDEJD; // 0x6C
    ::RPG::Client::EInflatableFighterSide m_Side_k_u_BackingField; // 0x70
    ::System::Single JIOGMAEBGLH; // 0x74
    ::OELKAFALAFH__EWindowType m_CurrentWindow_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DDIAHGAMCCG*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoInflatableFighter*, ::RPG::Client::EInflatableFighterSide, ::EKJPBODJDFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBACF8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DDIAHGAMCCG* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::Client::MonoInflatableFighter* a3, ::RPG::Client::EInflatableFighterSide a4, ::EKJPBODJDFG* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDIAHGAMCCG*, ::RPG::GameCore::GameEntity*, ::RPG::Client::MonoInflatableFighter*, ::RPG::Client::EInflatableFighterSide, ::EKJPBODJDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBACFA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JFMILGOGGHP = ::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, const ::MethodInfo*);
    struct Hook_JFMILGOGGHP { static constexpr ::std::uintptr_t rva = 0xBACFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMILGOGGHP"; using Fn = Fn_JFMILGOGGHP; };
    ::System::Void JFMILGOGGHP(::RPG::Client::MonoInflatableFighter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_JFMILGOGGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoInflatableFighter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_JFMILGOGGHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBACFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNGMOCFGPBN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNGMOCFGPBN { static constexpr ::std::uintptr_t rva = 0xBAD0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNGMOCFGPBN"; using Fn = Fn_NNGMOCFGPBN; };
    ::System::Void NNGMOCFGPBN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_NNGMOCFGPBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_NNGMOCFGPBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFHEJBGHFML = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EFHEJBGHFML { static constexpr ::std::uintptr_t rva = 0xBAD03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFHEJBGHFML"; using Fn = Fn_EFHEJBGHFML; };
    ::System::Void EFHEJBGHFML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_EFHEJBGHFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_EFHEJBGHFML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBDAMGFOOMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBDAMGFOOMK { static constexpr ::std::uintptr_t rva = 0xBAD06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDAMGFOOMK"; using Fn = Fn_PBDAMGFOOMK; };
    ::System::Void PBDAMGFOOMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_PBDAMGFOOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_PBDAMGFOOMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFKHOCJCCDA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IFKHOCJCCDA { static constexpr ::std::uintptr_t rva = 0xBAD0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKHOCJCCDA"; using Fn = Fn_IFKHOCJCCDA; };
    ::System::Void IFKHOCJCCDA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_IFKHOCJCCDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_IFKHOCJCCDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEOMNKHKMAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEOMNKHKMAC { static constexpr ::std::uintptr_t rva = 0xBAD0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEOMNKHKMAC"; using Fn = Fn_FEOMNKHKMAC; };
    ::System::Void FEOMNKHKMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_FEOMNKHKMAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_FEOMNKHKMAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BINNHFKCJHN = ::RPG::Client::MonoInflatableFighter* (*)(void*, const ::MethodInfo*);
    struct Hook_BINNHFKCJHN { static constexpr ::std::uintptr_t rva = 0xBAD0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BINNHFKCJHN"; using Fn = Fn_BINNHFKCJHN; };
    ::RPG::Client::MonoInflatableFighter* BINNHFKCJHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_BINNHFKCJHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoInflatableFighter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_BINNHFKCJHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEJKPNIMKCJ = ::OCGOBFOOIAB* (*)(void*, const ::MethodInfo*);
    struct Hook_IEJKPNIMKCJ { static constexpr ::std::uintptr_t rva = 0xBAD0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEJKPNIMKCJ"; using Fn = Fn_IEJKPNIMKCJ; };
    ::OCGOBFOOIAB* IEJKPNIMKCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_IEJKPNIMKCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCGOBFOOIAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_IEJKPNIMKCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CBJDNCLCJPI = ::OELKAFALAFH* (*)(void*, const ::MethodInfo*);
    struct Hook_CBJDNCLCJPI { static constexpr ::std::uintptr_t rva = 0xBAD0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJDNCLCJPI"; using Fn = Fn_CBJDNCLCJPI; };
    ::OELKAFALAFH* CBJDNCLCJPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_CBJDNCLCJPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OELKAFALAFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_CBJDNCLCJPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MABGGOOFLEJ = ::JFDAODCOGBE* (*)(void*, const ::MethodInfo*);
    struct Hook_MABGGOOFLEJ { static constexpr ::std::uintptr_t rva = 0xBAD0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABGGOOFLEJ"; using Fn = Fn_MABGGOOFLEJ; };
    ::JFDAODCOGBE* MABGGOOFLEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_MABGGOOFLEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFDAODCOGBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_MABGGOOFLEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPEBMCNBHIF = ::EMKMGGFFECN* (*)(void*, const ::MethodInfo*);
    struct Hook_DPEBMCNBHIF { static constexpr ::std::uintptr_t rva = 0xBAD09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPEBMCNBHIF"; using Fn = Fn_DPEBMCNBHIF; };
    ::EMKMGGFFECN* DPEBMCNBHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_DPEBMCNBHIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMKMGGFFECN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_DPEBMCNBHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPMEFLDOBJN = ::IAFFJPHCLFK* (*)(void*, const ::MethodInfo*);
    struct Hook_CPMEFLDOBJN { static constexpr ::std::uintptr_t rva = 0xBAD09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMEFLDOBJN"; using Fn = Fn_CPMEFLDOBJN; };
    ::IAFFJPHCLFK* CPMEFLDOBJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_CPMEFLDOBJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAFFJPHCLFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_CPMEFLDOBJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBACLDMDJHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBACLDMDJHM { static constexpr ::std::uintptr_t rva = 0xBAD09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBACLDMDJHM"; using Fn = Fn_NBACLDMDJHM; };
    ::System::Boolean NBACLDMDJHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_NBACLDMDJHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_NBACLDMDJHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Side = ::RPG::Client::EInflatableFighterSide (*)(void*, const ::MethodInfo*);
    struct Hook_get_Side { static constexpr ::std::uintptr_t rva = 0xBAD09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Side"; using Fn = Fn_get_Side; };
    ::RPG::Client::EInflatableFighterSide get_Side(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_GET_SIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EInflatableFighterSide (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_GET_SIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Side = ::System::Void (*)(void*, ::RPG::Client::EInflatableFighterSide, const ::MethodInfo*);
    struct Hook_set_Side { static constexpr ::std::uintptr_t rva = 0xBAD09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Side"; using Fn = Fn_set_Side; };
    ::System::Void set_Side(::RPG::Client::EInflatableFighterSide a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_SET_SIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EInflatableFighterSide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_SET_SIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWindow = ::OELKAFALAFH__EWindowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWindow { static constexpr ::std::uintptr_t rva = 0xBAD09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWindow"; using Fn = Fn_get_CurrentWindow; };
    ::OELKAFALAFH__EWindowType get_CurrentWindow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_GET_CURRENTWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OELKAFALAFH__EWindowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_GET_CURRENTWINDOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWindow = ::System::Void (*)(void*, ::OELKAFALAFH__EWindowType, const ::MethodInfo*);
    struct Hook_set_CurrentWindow { static constexpr ::std::uintptr_t rva = 0xBAD0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWindow"; using Fn = Fn_set_CurrentWindow; };
    ::System::Void set_CurrentWindow(::OELKAFALAFH__EWindowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_SET_CURRENTWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OELKAFALAFH__EWindowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_SET_CURRENTWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFICHBCNMLP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FFICHBCNMLP { static constexpr ::std::uintptr_t rva = 0xBAD0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFICHBCNMLP"; using Fn = Fn_FFICHBCNMLP; };
    ::System::Int32 FFICHBCNMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGKMEPLIBJ_FFICHBCNMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGKMEPLIBJ_FFICHBCNMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACGKMEPLIBJ) == 0x80, "ACGKMEPLIBJ size mismatch");
static_assert(offsetof(ACGKMEPLIBJ, EFJAIFDMFJH) == 0x10, "ACGKMEPLIBJ.EFJAIFDMFJH offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, KNNJLPDMAKL) == 0x18, "ACGKMEPLIBJ.KNNJLPDMAKL offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, ACJPLJPIAII) == 0x20, "ACGKMEPLIBJ.ACJPLJPIAII offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, DAGBGPPCEBF) == 0x28, "ACGKMEPLIBJ.DAGBGPPCEBF offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, HLPNEBNAACH) == 0x30, "ACGKMEPLIBJ.HLPNEBNAACH offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, NKLIELJGPIK) == 0x38, "ACGKMEPLIBJ.NKLIELJGPIK offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, CDLBIMKEIID) == 0x40, "ACGKMEPLIBJ.CDLBIMKEIID offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, CEODOONOFBM) == 0x48, "ACGKMEPLIBJ.CEODOONOFBM offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, KAKEIDJDNHJ) == 0x50, "ACGKMEPLIBJ.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, MDKBCGIALLD) == 0x58, "ACGKMEPLIBJ.MDKBCGIALLD offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, GHJFABFLKEG) == 0x5C, "ACGKMEPLIBJ.GHJFABFLKEG offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, MEBKEDPJJCA) == 0x60, "ACGKMEPLIBJ.MEBKEDPJJCA offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, EPBIOPOKHJK) == 0x64, "ACGKMEPLIBJ.EPBIOPOKHJK offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, CNODBJODICG) == 0x68, "ACGKMEPLIBJ.CNODBJODICG offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, CIBOFGNDDMM) == 0x69, "ACGKMEPLIBJ.CIBOFGNDDMM offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, IECELJKDEJD) == 0x6C, "ACGKMEPLIBJ.IECELJKDEJD offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, m_Side_k_u_BackingField) == 0x70, "ACGKMEPLIBJ.m_Side_k_u_BackingField offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, JIOGMAEBGLH) == 0x74, "ACGKMEPLIBJ.JIOGMAEBGLH offset mismatch");
static_assert(offsetof(ACGKMEPLIBJ, m_CurrentWindow_k_u_BackingField) == 0x78, "ACGKMEPLIBJ.m_CurrentWindow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
