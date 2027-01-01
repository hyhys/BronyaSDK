#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMBOPIEDEJG_CTOR_OFFSET UNITYSDK_OFFSET(0xD01DB30)
#define OMBOPIEDEJG_MLAKMOIJFEP_OFFSET UNITYSDK_OFFSET(0xD01DB60)
#define OMBOPIEDEJG_LJPDBBKHJHP_OFFSET UNITYSDK_OFFSET(0xD01DF50)
#define OMBOPIEDEJG_OHIICOMPKBF_OFFSET UNITYSDK_OFFSET(0xD01E780)
#define OMBOPIEDEJG_KMJLKBMADHE_OFFSET UNITYSDK_OFFSET(0xD01EAE0)
#define OMBOPIEDEJG_GCJPFDDBPNM_OFFSET UNITYSDK_OFFSET(0xD01EF00)
#define OMBOPIEDEJG_CEHKDEACJEM_OFFSET UNITYSDK_OFFSET(0xD01F030)
#define OMBOPIEDEJG_KHJJHMAKMEG_OFFSET UNITYSDK_OFFSET(0xD01F160)
#define OMBOPIEDEJG_BLHJFPCPDLA_OFFSET UNITYSDK_OFFSET(0xD01F400)
#define OMBOPIEDEJG_CDOLBAFMIHJ_OFFSET UNITYSDK_OFFSET(0xD01F460)
#define OMBOPIEDEJG_EFJNHEPHDJM_OFFSET UNITYSDK_OFFSET(0xD01F700)
#define OMBOPIEDEJG_FOIBEMKIHFC_OFFSET UNITYSDK_OFFSET(0xD01F830)
#define OMBOPIEDEJG_LCEFDNMADEB_OFFSET UNITYSDK_OFFSET(0xD01EA90)

namespace offsets {
struct OMBOPIEDEJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87632u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDOEPKMCODO = 0x10u;
    static constexpr ::std::size_t kField_LBFKNBPDMDG = 0x18u;
    static constexpr ::std::size_t kField_BJHAELPJCPM = 0x20u;
    static constexpr ::std::size_t kField_GJKDHIBBHEF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD01DB30u;
    static constexpr ::std::uintptr_t kRva_MLAKMOIJFEP = 0xD01DB60u;
    static constexpr ::std::uintptr_t kRva_LJPDBBKHJHP = 0xD01DF50u;
    static constexpr ::std::uintptr_t kRva_OHIICOMPKBF = 0xD01E780u;
    static constexpr ::std::uintptr_t kRva_KMJLKBMADHE = 0xD01EAE0u;
    static constexpr int kSlot_KMJLKBMADHE = 4;
    static constexpr ::std::uintptr_t kRva_GCJPFDDBPNM = 0xD01EF00u;
    static constexpr int kSlot_GCJPFDDBPNM = 5;
    static constexpr ::std::uintptr_t kRva_CEHKDEACJEM = 0xD01F030u;
    static constexpr int kSlot_CEHKDEACJEM = 6;
    static constexpr ::std::uintptr_t kRva_KHJJHMAKMEG = 0xD01F160u;
    static constexpr int kSlot_KHJJHMAKMEG = 7;
    static constexpr ::std::uintptr_t kRva_BLHJFPCPDLA = 0xD01F400u;
    static constexpr int kSlot_BLHJFPCPDLA = 8;
    static constexpr ::std::uintptr_t kRva_CDOLBAFMIHJ = 0xD01F460u;
    static constexpr int kSlot_CDOLBAFMIHJ = 9;
    static constexpr ::std::uintptr_t kRva_EFJNHEPHDJM = 0xD01F700u;
    static constexpr int kSlot_EFJNHEPHDJM = 10;
    static constexpr ::std::uintptr_t kRva_FOIBEMKIHFC = 0xD01F830u;
    static constexpr int kSlot_FOIBEMKIHFC = 11;
    static constexpr ::std::uintptr_t kRva_LCEFDNMADEB = 0xD01EA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBOPIEDEJG_TypeDefinitionIndex = 87632u;
#pragma pack(push, 1)
class OMBOPIEDEJG : public ::Il2CppObject {
public:
    using u_u_c = ::OMBOPIEDEJG__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::BPJGFDAOCKG*>* MDOEPKMCODO; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::EONDIOOGHIA*>* LBFKNBPDMDG; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::CPKHHHPKFBN*>* BJHAELPJCPM; // 0x20
    ::Il2CppObject* GJKDHIBBHEF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD01DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLAKMOIJFEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLAKMOIJFEP { static constexpr ::std::uintptr_t rva = 0xD01DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLAKMOIJFEP"; using Fn = Fn_MLAKMOIJFEP; };
    ::System::Void MLAKMOIJFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_MLAKMOIJFEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_MLAKMOIJFEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJPDBBKHJHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJPDBBKHJHP { static constexpr ::std::uintptr_t rva = 0xD01DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPDBBKHJHP"; using Fn = Fn_LJPDBBKHJHP; };
    ::System::Void LJPDBBKHJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_LJPDBBKHJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_LJPDBBKHJHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHIICOMPKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHIICOMPKBF { static constexpr ::std::uintptr_t rva = 0xD01E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHIICOMPKBF"; using Fn = Fn_OHIICOMPKBF; };
    ::System::Void OHIICOMPKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_OHIICOMPKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_OHIICOMPKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJLKBMADHE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KMJLKBMADHE { static constexpr ::std::uintptr_t rva = 0xD01EAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KMJLKBMADHE"; using Fn = Fn_KMJLKBMADHE; };
    ::Il2CppObject* KMJLKBMADHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_KMJLKBMADHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_KMJLKBMADHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KMJLKBMADHE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GCJPFDDBPNM = ::CPKHHHPKFBN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GCJPFDDBPNM { static constexpr ::std::uintptr_t rva = 0xD01EF00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GCJPFDDBPNM"; using Fn = Fn_GCJPFDDBPNM; };
    ::CPKHHHPKFBN* GCJPFDDBPNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_GCJPFDDBPNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPKHHHPKFBN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_GCJPFDDBPNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CPKHHHPKFBN* CallVirtual_GCJPFDDBPNM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CPKHHHPKFBN*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CEHKDEACJEM = ::EONDIOOGHIA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEHKDEACJEM { static constexpr ::std::uintptr_t rva = 0xD01F030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CEHKDEACJEM"; using Fn = Fn_CEHKDEACJEM; };
    ::EONDIOOGHIA* CEHKDEACJEM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_CEHKDEACJEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EONDIOOGHIA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_CEHKDEACJEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EONDIOOGHIA* CallVirtual_CEHKDEACJEM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::EONDIOOGHIA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KHJJHMAKMEG = ::CPKHHHPKFBN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHJJHMAKMEG { static constexpr ::std::uintptr_t rva = 0xD01F160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHJJHMAKMEG"; using Fn = Fn_KHJJHMAKMEG; };
    ::CPKHHHPKFBN* KHJJHMAKMEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_KHJJHMAKMEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPKHHHPKFBN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_KHJJHMAKMEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::CPKHHHPKFBN* CallVirtual_KHJJHMAKMEG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::CPKHHHPKFBN*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BLHJFPCPDLA = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BLHJFPCPDLA { static constexpr ::std::uintptr_t rva = 0xD01F400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BLHJFPCPDLA"; using Fn = Fn_BLHJFPCPDLA; };
    ::System::UInt32 BLHJFPCPDLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_BLHJFPCPDLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_BLHJFPCPDLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_BLHJFPCPDLA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CDOLBAFMIHJ = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CDOLBAFMIHJ { static constexpr ::std::uintptr_t rva = 0xD01F460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CDOLBAFMIHJ"; using Fn = Fn_CDOLBAFMIHJ; };
    ::System::UInt32 CDOLBAFMIHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_CDOLBAFMIHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_CDOLBAFMIHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_CDOLBAFMIHJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_EFJNHEPHDJM = ::BPJGFDAOCKG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EFJNHEPHDJM { static constexpr ::std::uintptr_t rva = 0xD01F700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EFJNHEPHDJM"; using Fn = Fn_EFJNHEPHDJM; };
    ::BPJGFDAOCKG* EFJNHEPHDJM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_EFJNHEPHDJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPJGFDAOCKG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_EFJNHEPHDJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BPJGFDAOCKG* CallVirtual_EFJNHEPHDJM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::BPJGFDAOCKG*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FOIBEMKIHFC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOIBEMKIHFC { static constexpr ::std::uintptr_t rva = 0xD01F830u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FOIBEMKIHFC"; using Fn = Fn_FOIBEMKIHFC; };
    ::System::Boolean FOIBEMKIHFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_FOIBEMKIHFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_FOIBEMKIHFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FOIBEMKIHFC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LCEFDNMADEB = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel (*)(::RPG::GameCore::FinalityBattleDifficultyLevel, const ::MethodInfo*);
    struct Hook_LCEFDNMADEB { static constexpr ::std::uintptr_t rva = 0xD01EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEFDNMADEB"; using Fn = Fn_LCEFDNMADEB; };
    static ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel LCEFDNMADEB(::RPG::GameCore::FinalityBattleDifficultyLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBOPIEDEJG_LCEFDNMADEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleDifficultyLevel (*)(::RPG::GameCore::FinalityBattleDifficultyLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBOPIEDEJG_LCEFDNMADEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBOPIEDEJG) == 0x30, "OMBOPIEDEJG size mismatch");
static_assert(offsetof(OMBOPIEDEJG, MDOEPKMCODO) == 0x10, "OMBOPIEDEJG.MDOEPKMCODO offset mismatch");
static_assert(offsetof(OMBOPIEDEJG, LBFKNBPDMDG) == 0x18, "OMBOPIEDEJG.LBFKNBPDMDG offset mismatch");
static_assert(offsetof(OMBOPIEDEJG, BJHAELPJCPM) == 0x20, "OMBOPIEDEJG.BJHAELPJCPM offset mismatch");
static_assert(offsetof(OMBOPIEDEJG, GJKDHIBBHEF) == 0x28, "OMBOPIEDEJG.GJKDHIBBHEF offset mismatch");
UNITYSDK_DIAG_POP
