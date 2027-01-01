#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CILNKGMHIIE_CTOR_OFFSET UNITYSDK_OFFSET(0xE55FDF0)
#define CILNKGMHIIE_BBGFLHKKLGJ_OFFSET UNITYSDK_OFFSET(0xE55F640)
#define CILNKGMHIIE_GONCJNNHJMB_OFFSET UNITYSDK_OFFSET(0xE55FBF0)
#define CILNKGMHIIE_NLDPGMIKLLG_OFFSET UNITYSDK_OFFSET(0xE55FCB0)
#define CILNKGMHIIE_HEPPBBLLBPN_OFFSET UNITYSDK_OFFSET(0xE55FF20)

namespace offsets {
struct CILNKGMHIIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58646u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNGPEJNADAH = 0x10u;
    static constexpr ::std::size_t kField_PPFHFCCCJFG = 0x18u;
    static constexpr ::std::size_t kField_FCNDMKKBLBI = 0x20u;
    static constexpr ::std::size_t kField_GGLBJMFBLFB = 0x28u;
    static constexpr ::std::size_t kField_JECHCODBJGI = 0x30u;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0x38u;
    static constexpr ::std::size_t kField_ININNFJHJCM = 0x3Cu;
    static constexpr ::std::size_t kField_JPHDEOJGLJG = 0x40u;
    static constexpr ::std::size_t kField_LDFEJAAOLKB = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE55FDF0u;
    static constexpr ::std::uintptr_t kRva_BBGFLHKKLGJ = 0xE55F640u;
    static constexpr ::std::uintptr_t kRva_GONCJNNHJMB = 0xE55FBF0u;
    static constexpr ::std::uintptr_t kRva_NLDPGMIKLLG = 0xE55FCB0u;
    static constexpr int kSlot_NLDPGMIKLLG = 5;
    static constexpr ::std::uintptr_t kRva_HEPPBBLLBPN = 0xE55FF20u;
    static constexpr int kSlot_HEPPBBLLBPN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CILNKGMHIIE_TypeDefinitionIndex = 58646u;
#pragma pack(push, 1)
class CILNKGMHIIE : public ::Il2CppObject {
public:
    ::Il2CppObject* LNGPEJNADAH; // 0x10
    ::Il2CppList<::Il2CppList<::System::UInt32>*>* PPFHFCCCJFG; // 0x18
    ::Il2CppList<::System::UInt32>* FCNDMKKBLBI; // 0x20
    ::Il2CppList<::NJIJCDNNBNI>* GGLBJMFBLFB; // 0x28
    ::RPG::GameCore::GridFightEnemyDifficultyLvConfigRow* JECHCODBJGI; // 0x30
    ::System::UInt32 BDCOFIOCJFO; // 0x38
    ::System::UInt32 ININNFJHJCM; // 0x3C
    ::System::UInt32 JPHDEOJGLJG; // 0x40
    ::System::UInt32 LDFEJAAOLKB; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE55FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILNKGMHIIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILNKGMHIIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBGFLHKKLGJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBGFLHKKLGJ { static constexpr ::std::uintptr_t rva = 0xE55F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBGFLHKKLGJ"; using Fn = Fn_BBGFLHKKLGJ; };
    ::System::Void BBGFLHKKLGJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILNKGMHIIE_BBGFLHKKLGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILNKGMHIIE_BBGFLHKKLGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GONCJNNHJMB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GONCJNNHJMB { static constexpr ::std::uintptr_t rva = 0xE55FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONCJNNHJMB"; using Fn = Fn_GONCJNNHJMB; };
    ::System::Void GONCJNNHJMB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILNKGMHIIE_GONCJNNHJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILNKGMHIIE_GONCJNNHJMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDPGMIKLLG = ::LDMKDNCFGKL* (*)(void*, const ::MethodInfo*);
    struct Hook_NLDPGMIKLLG { static constexpr ::std::uintptr_t rva = 0xE55FCB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NLDPGMIKLLG"; using Fn = Fn_NLDPGMIKLLG; };
    ::LDMKDNCFGKL* NLDPGMIKLLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILNKGMHIIE_NLDPGMIKLLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDMKDNCFGKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILNKGMHIIE_NLDPGMIKLLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LDMKDNCFGKL* CallVirtual_NLDPGMIKLLG() {
        return ::unitysdk::invoke_virtual<::LDMKDNCFGKL*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HEPPBBLLBPN = ::LDMKDNCFGKL* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPPBBLLBPN { static constexpr ::std::uintptr_t rva = 0xE55FF20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HEPPBBLLBPN"; using Fn = Fn_HEPPBBLLBPN; };
    ::LDMKDNCFGKL* HEPPBBLLBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CILNKGMHIIE_HEPPBBLLBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDMKDNCFGKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CILNKGMHIIE_HEPPBBLLBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LDMKDNCFGKL* CallVirtual_HEPPBBLLBPN() {
        return ::unitysdk::invoke_virtual<::LDMKDNCFGKL*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CILNKGMHIIE) == 0x48, "CILNKGMHIIE size mismatch");
static_assert(offsetof(CILNKGMHIIE, LNGPEJNADAH) == 0x10, "CILNKGMHIIE.LNGPEJNADAH offset mismatch");
static_assert(offsetof(CILNKGMHIIE, PPFHFCCCJFG) == 0x18, "CILNKGMHIIE.PPFHFCCCJFG offset mismatch");
static_assert(offsetof(CILNKGMHIIE, FCNDMKKBLBI) == 0x20, "CILNKGMHIIE.FCNDMKKBLBI offset mismatch");
static_assert(offsetof(CILNKGMHIIE, GGLBJMFBLFB) == 0x28, "CILNKGMHIIE.GGLBJMFBLFB offset mismatch");
static_assert(offsetof(CILNKGMHIIE, JECHCODBJGI) == 0x30, "CILNKGMHIIE.JECHCODBJGI offset mismatch");
static_assert(offsetof(CILNKGMHIIE, BDCOFIOCJFO) == 0x38, "CILNKGMHIIE.BDCOFIOCJFO offset mismatch");
static_assert(offsetof(CILNKGMHIIE, ININNFJHJCM) == 0x3C, "CILNKGMHIIE.ININNFJHJCM offset mismatch");
static_assert(offsetof(CILNKGMHIIE, JPHDEOJGLJG) == 0x40, "CILNKGMHIIE.JPHDEOJGLJG offset mismatch");
static_assert(offsetof(CILNKGMHIIE, LDFEJAAOLKB) == 0x44, "CILNKGMHIIE.LDFEJAAOLKB offset mismatch");
UNITYSDK_DIAG_POP
