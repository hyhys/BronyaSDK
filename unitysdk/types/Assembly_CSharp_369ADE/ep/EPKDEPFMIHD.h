#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EPKDEPFMIHD_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC27D0)
#define EPKDEPFMIHD_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0x16FC0540)
#define EPKDEPFMIHD_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x16FC0550)
#define EPKDEPFMIHD_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x16FC1870)
#define EPKDEPFMIHD_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x16FC1C30)
#define EPKDEPFMIHD_FIOOLGJCKLK_OFFSET UNITYSDK_OFFSET(0x16FC1930)
#define EPKDEPFMIHD_AFOLPEHDGEP_OFFSET UNITYSDK_OFFSET(0x16FC22B0)
#define EPKDEPFMIHD_FFGMGGDEDOD_OFFSET UNITYSDK_OFFSET(0x16FC24A0)
#define EPKDEPFMIHD_IOEFCHEEDGC_OFFSET UNITYSDK_OFFSET(0x16FC2620)
#define EPKDEPFMIHD_NFOLJPPLKDH_OFFSET UNITYSDK_OFFSET(0x16FC26B0)
#define EPKDEPFMIHD_HOKBCNGMDDO_OFFSET UNITYSDK_OFFSET(0x16FC2740)

namespace offsets {
struct EPKDEPFMIHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56046u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x18u;
    static constexpr ::std::size_t kField_NNDONLIHELA = 0x20u;
    static constexpr ::std::size_t kField_HNOLNCCAEEB = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_MIJEEJDKJEO = 0x38u;
    static constexpr ::std::size_t kField_HPKBJIDDHKH = 0x40u;
    static constexpr ::std::size_t kField_MAJIBJBAIHG = 0x48u;
    static constexpr ::std::size_t kField_CBPPMDNFIMG = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC27D0u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0x16FC0540u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x16FC0550u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x16FC1870u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x16FC1C30u;
    static constexpr ::std::uintptr_t kRva_FIOOLGJCKLK = 0x16FC1930u;
    static constexpr ::std::uintptr_t kRva_AFOLPEHDGEP = 0x16FC22B0u;
    static constexpr ::std::uintptr_t kRva_FFGMGGDEDOD = 0x16FC24A0u;
    static constexpr ::std::uintptr_t kRva_IOEFCHEEDGC = 0x16FC2620u;
    static constexpr ::std::uintptr_t kRva_NFOLJPPLKDH = 0x16FC26B0u;
    static constexpr ::std::uintptr_t kRva_HOKBCNGMDDO = 0x16FC2740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPKDEPFMIHD_TypeDefinitionIndex = 56046u;
#pragma pack(push, 1)
class EPKDEPFMIHD : public ::GJPFGOGOLBI {
public:
    ::RPG::GameCore::GameEntity* KKFCJOJLGCO; // 0x18
    ::Il2CppObject* NNDONLIHELA; // 0x20
    ::Il2CppObject* HNOLNCCAEEB; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::Il2CppObject* MIJEEJDKJEO; // 0x38
    ::Il2CppObject* HPKBJIDDHKH; // 0x40
    ::Il2CppDictionary<::Il2CppObject*, ::EKJEHDDDBII*>* MAJIBJBAIHG; // 0x48
    ::System::UInt32 CBPPMDNFIMG; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0x16FC0540u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x16FC0550u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x16FC1870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtDynamicValueRangeGroup*>*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x16FC1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::Il2CppArray<::RPG::GameCore::RtDynamicValueRangeGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtDynamicValueRangeGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIOOLGJCKLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIOOLGJCKLK { static constexpr ::std::uintptr_t rva = 0x16FC1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOOLGJCKLK"; using Fn = Fn_FIOOLGJCKLK; };
    ::System::Void FIOOLGJCKLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_FIOOLGJCKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_FIOOLGJCKLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFOLPEHDGEP = ::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*);
    struct Hook_AFOLPEHDGEP { static constexpr ::std::uintptr_t rva = 0x16FC22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFOLPEHDGEP"; using Fn = Fn_AFOLPEHDGEP; };
    ::System::Void AFOLPEHDGEP(::MNBNFBAMKKI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_AFOLPEHDGEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_AFOLPEHDGEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFGMGGDEDOD = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FFGMGGDEDOD { static constexpr ::std::uintptr_t rva = 0x16FC24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGMGGDEDOD"; using Fn = Fn_FFGMGGDEDOD; };
    ::System::Void FFGMGGDEDOD(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_FFGMGGDEDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_FFGMGGDEDOD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IOEFCHEEDGC = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IOEFCHEEDGC { static constexpr ::std::uintptr_t rva = 0x16FC2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOEFCHEEDGC"; using Fn = Fn_IOEFCHEEDGC; };
    ::System::Void IOEFCHEEDGC(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_IOEFCHEEDGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_IOEFCHEEDGC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NFOLJPPLKDH = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NFOLJPPLKDH { static constexpr ::std::uintptr_t rva = 0x16FC26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFOLJPPLKDH"; using Fn = Fn_NFOLJPPLKDH; };
    ::System::Void NFOLJPPLKDH(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_NFOLJPPLKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_NFOLJPPLKDH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HOKBCNGMDDO = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HOKBCNGMDDO { static constexpr ::std::uintptr_t rva = 0x16FC2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKBCNGMDDO"; using Fn = Fn_HOKBCNGMDDO; };
    ::System::Void HOKBCNGMDDO(::RPG::GameCore::StringHash a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKDEPFMIHD_HOKBCNGMDDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::Il2CppObject*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKDEPFMIHD_HOKBCNGMDDO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPKDEPFMIHD) == 0x58, "EPKDEPFMIHD size mismatch");
static_assert(offsetof(EPKDEPFMIHD, KKFCJOJLGCO) == 0x18, "EPKDEPFMIHD.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, NNDONLIHELA) == 0x20, "EPKDEPFMIHD.NNDONLIHELA offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, HNOLNCCAEEB) == 0x28, "EPKDEPFMIHD.HNOLNCCAEEB offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, DDDNLILNMKA) == 0x30, "EPKDEPFMIHD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, MIJEEJDKJEO) == 0x38, "EPKDEPFMIHD.MIJEEJDKJEO offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, HPKBJIDDHKH) == 0x40, "EPKDEPFMIHD.HPKBJIDDHKH offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, MAJIBJBAIHG) == 0x48, "EPKDEPFMIHD.MAJIBJBAIHG offset mismatch");
static_assert(offsetof(EPKDEPFMIHD, CBPPMDNFIMG) == 0x50, "EPKDEPFMIHD.CBPPMDNFIMG offset mismatch");
UNITYSDK_DIAG_POP
