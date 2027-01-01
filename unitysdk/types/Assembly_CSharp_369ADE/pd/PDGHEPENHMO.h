#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/dj/DJJKNHPLHDI.h"

#define PDGHEPENHMO_CTOR_OFFSET UNITYSDK_OFFSET(0xD1298B0)
#define PDGHEPENHMO_FCDHAOFHHPA_OFFSET UNITYSDK_OFFSET(0xD128490)
#define PDGHEPENHMO_BAOIILMBACM_OFFSET UNITYSDK_OFFSET(0xD129680)
#define PDGHEPENHMO_ADD_OFFSET UNITYSDK_OFFSET(0xD128960)
#define PDGHEPENHMO_AABMPBGNIMF_OFFSET UNITYSDK_OFFSET(0xD128B70)
#define PDGHEPENHMO_HHGCODLKHCN_OFFSET UNITYSDK_OFFSET(0xD1295E0)
#define PDGHEPENHMO_CHCGJDCKBDP_OFFSET UNITYSDK_OFFSET(0xD129040)

namespace offsets {
struct PDGHEPENHMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80503u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBGDAIGJNNI = 0x30u;
    static constexpr ::std::size_t kField_PFOBCJOOMAD = 0x38u;
    static constexpr ::std::size_t kField_EOEBCMKBHEI = 0x40u;
    static constexpr ::std::size_t kField_OKLJHINJMOO = 0x48u;
    static constexpr ::std::size_t kField_IHNPLBIJJDA = 0x50u;
    static constexpr ::std::size_t kField_JEBEHBGJKNA = 0x58u;
    static constexpr ::std::size_t kField_FGAMCDANBPI = 0x60u;
    static constexpr ::std::size_t kField_PBDCDIJLCNN = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1298B0u;
    static constexpr ::std::uintptr_t kRva_FCDHAOFHHPA = 0xD128490u;
    static constexpr ::std::uintptr_t kRva_BAOIILMBACM = 0xD129680u;
    static constexpr ::std::uintptr_t kRva_Add = 0xD128960u;
    static constexpr int kSlot_Add = 8;
    static constexpr ::std::uintptr_t kRva_AABMPBGNIMF = 0xD128B70u;
    static constexpr ::std::uintptr_t kRva_HHGCODLKHCN = 0xD1295E0u;
    static constexpr ::std::uintptr_t kRva_CHCGJDCKBDP = 0xD129040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDGHEPENHMO_TypeDefinitionIndex = 80503u;
#pragma pack(push, 1)
class PDGHEPENHMO : public ::DJJKNHPLHDI {
public:
    ::Il2CppList<::LDIMALLCHAF*>* LBGDAIGJNNI; // 0x30
    ::FJKLPJPAHBM* PFOBCJOOMAD; // 0x38
    ::DPPECCECEAM* EOEBCMKBHEI; // 0x40
    ::KMLEFAPALOE* OKLJHINJMOO; // 0x48
    ::ABJPLHAMHGL* IHNPLBIJJDA; // 0x50
    ::Il2CppList<::System::String*>* JEBEHBGJKNA; // 0x58
    ::FCCKDJABHCN* FGAMCDANBPI; // 0x60
    ::MOJAIJPCMMF* PBDCDIJLCNN; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1298B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDHAOFHHPA = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_FCDHAOFHHPA { static constexpr ::std::uintptr_t rva = 0xD128490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDHAOFHHPA"; using Fn = Fn_FCDHAOFHHPA; };
    ::System::Void FCDHAOFHHPA(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, ::RPG::Client::FiveDimGameInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_FCDHAOFHHPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_FCDHAOFHHPA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BAOIILMBACM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAOIILMBACM { static constexpr ::std::uintptr_t rva = 0xD129680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOIILMBACM"; using Fn = Fn_BAOIILMBACM; };
    ::System::Void BAOIILMBACM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_BAOIILMBACM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_BAOIILMBACM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::Entitas::Systems* (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xD128960u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::Entitas::Systems* Add(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::Systems* (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Entitas::Systems* CallVirtual_Add(::Entitas::ISystem* a1) {
        return ::unitysdk::invoke_virtual<::Entitas::Systems*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AABMPBGNIMF = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_AABMPBGNIMF { static constexpr ::std::uintptr_t rva = 0xD128B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABMPBGNIMF"; using Fn = Fn_AABMPBGNIMF; };
    ::System::Void AABMPBGNIMF(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_AABMPBGNIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_AABMPBGNIMF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHGCODLKHCN = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_HHGCODLKHCN { static constexpr ::std::uintptr_t rva = 0xD1295E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGCODLKHCN"; using Fn = Fn_HHGCODLKHCN; };
    ::System::Void HHGCODLKHCN(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_HHGCODLKHCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_HHGCODLKHCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHCGJDCKBDP = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*);
    struct Hook_CHCGJDCKBDP { static constexpr ::std::uintptr_t rva = 0xD129040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCGJDCKBDP"; using Fn = Fn_CHCGJDCKBDP; };
    ::System::Void CHCGJDCKBDP(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, ::RPG::Client::FiveDimGameInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHEPENHMO_CHCGJDCKBDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, ::RPG::Client::FiveDimGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHEPENHMO_CHCGJDCKBDP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDGHEPENHMO) == 0x70, "PDGHEPENHMO size mismatch");
static_assert(offsetof(PDGHEPENHMO, LBGDAIGJNNI) == 0x30, "PDGHEPENHMO.LBGDAIGJNNI offset mismatch");
static_assert(offsetof(PDGHEPENHMO, PFOBCJOOMAD) == 0x38, "PDGHEPENHMO.PFOBCJOOMAD offset mismatch");
static_assert(offsetof(PDGHEPENHMO, EOEBCMKBHEI) == 0x40, "PDGHEPENHMO.EOEBCMKBHEI offset mismatch");
static_assert(offsetof(PDGHEPENHMO, OKLJHINJMOO) == 0x48, "PDGHEPENHMO.OKLJHINJMOO offset mismatch");
static_assert(offsetof(PDGHEPENHMO, IHNPLBIJJDA) == 0x50, "PDGHEPENHMO.IHNPLBIJJDA offset mismatch");
static_assert(offsetof(PDGHEPENHMO, JEBEHBGJKNA) == 0x58, "PDGHEPENHMO.JEBEHBGJKNA offset mismatch");
static_assert(offsetof(PDGHEPENHMO, FGAMCDANBPI) == 0x60, "PDGHEPENHMO.FGAMCDANBPI offset mismatch");
static_assert(offsetof(PDGHEPENHMO, PBDCDIJLCNN) == 0x68, "PDGHEPENHMO.PBDCDIJLCNN offset mismatch");
UNITYSDK_DIAG_POP
