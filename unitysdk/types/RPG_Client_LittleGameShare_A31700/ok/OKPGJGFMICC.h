#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define OKPGJGFMICC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E79CE50)
#define OKPGJGFMICC_JHFJDLIGIIH_OFFSET UNITYSDK_OFFSET(0x1E79BF50)
#define OKPGJGFMICC_EHILPKHDLNJ_OFFSET UNITYSDK_OFFSET(0x1E79C610)
#define OKPGJGFMICC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E79C7A0)
#define OKPGJGFMICC_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x1E79C940)
#define OKPGJGFMICC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E79CA90)
#define OKPGJGFMICC_PCHINOCMHKP_OFFSET UNITYSDK_OFFSET(0x1E79C0D0)
#define OKPGJGFMICC_IOIBBCHKLEE_OFFSET UNITYSDK_OFFSET(0x1E79C2C0)
#define OKPGJGFMICC_FPJLEGMCENK_OFFSET UNITYSDK_OFFSET(0x1E79CE20)
#define OKPGJGFMICC_HBHNDFCPCJE_OFFSET UNITYSDK_OFFSET(0x1E79CE30)
#define OKPGJGFMICC_PKOIMAAGMAJ_OFFSET UNITYSDK_OFFSET(0x1E79CE40)

namespace offsets {
struct OKPGJGFMICC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38708u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFCNIFEAKLK = 0x10u;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x18u;
    static constexpr ::std::size_t kField_ILFCFKCNAAH = 0x20u;
    static constexpr ::std::size_t kField_GLOFBFBPMCP = 0x28u;
    static constexpr ::std::size_t kField_PPPKKAKDEBA = 0x2Cu;
    static constexpr ::std::size_t kField_FEIHGMHHJHO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E79CE50u;
    static constexpr ::std::uintptr_t kRva_JHFJDLIGIIH = 0x1E79BF50u;
    static constexpr ::std::uintptr_t kRva_EHILPKHDLNJ = 0x1E79C610u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E79C7A0u;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0x1E79C940u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E79CA90u;
    static constexpr ::std::uintptr_t kRva_PCHINOCMHKP = 0x1E79C0D0u;
    static constexpr ::std::uintptr_t kRva_IOIBBCHKLEE = 0x1E79C2C0u;
    static constexpr ::std::uintptr_t kRva_FPJLEGMCENK = 0x1E79CE20u;
    static constexpr ::std::uintptr_t kRva_HBHNDFCPCJE = 0x1E79CE30u;
    static constexpr ::std::uintptr_t kRva_PKOIMAAGMAJ = 0x1E79CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPGJGFMICC_TypeDefinitionIndex = 38708u;
#pragma pack(push, 1)
class OKPGJGFMICC : public ::Il2CppObject {
public:
    ::DFBICHLFCLL* DFCNIFEAKLK; // 0x10
    ::Il2CppObject* LGAOOKPFIMF; // 0x18
    ::Il2CppList<::FEFFMCCAOCO*>* ILFCFKCNAAH; // 0x20
    ::System::UInt32 GLOFBFBPMCP; // 0x28
    ::System::Boolean PPPKKAKDEBA; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 FEIHGMHHJHO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E79CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHFJDLIGIIH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*);
    struct Hook_JHFJDLIGIIH { static constexpr ::std::uintptr_t rva = 0x1E79BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFJDLIGIIH"; using Fn = Fn_JHFJDLIGIIH; };
    ::System::Void JHFJDLIGIIH(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::BDPDNAECJII* a4, ::RPG::GameCore::TeamTowersSkillConfig* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_JHFJDLIGIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_JHFJDLIGIIH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EHILPKHDLNJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersSkillConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHILPKHDLNJ { static constexpr ::std::uintptr_t rva = 0x1E79C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHILPKHDLNJ"; using Fn = Fn_EHILPKHDLNJ; };
    ::System::Void EHILPKHDLNJ(::System::UInt32 a1, ::System::UInt32 a2, ::BDPDNAECJII* a3, ::RPG::GameCore::TeamTowersSkillConfig* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_EHILPKHDLNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersSkillConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_EHILPKHDLNJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E79C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0x1E79C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E79CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHINOCMHKP = ::System::Void (*)(void*, ::LDIHJENNBEE, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*);
    struct Hook_PCHINOCMHKP { static constexpr ::std::uintptr_t rva = 0x1E79C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHINOCMHKP"; using Fn = Fn_PCHINOCMHKP; };
    ::System::Void PCHINOCMHKP(::LDIHJENNBEE a1, ::RPG::GameCore::TeamTowersSkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_PCHINOCMHKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_PCHINOCMHKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOIBBCHKLEE = ::System::Void (*)(void*, ::LDIHJENNBEE, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*);
    struct Hook_IOIBBCHKLEE { static constexpr ::std::uintptr_t rva = 0x1E79C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOIBBCHKLEE"; using Fn = Fn_IOIBBCHKLEE; };
    ::System::Void IOIBBCHKLEE(::LDIHJENNBEE a1, ::RPG::GameCore::TeamTowersSkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_IOIBBCHKLEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDIHJENNBEE, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_IOIBBCHKLEE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FPJLEGMCENK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FPJLEGMCENK { static constexpr ::std::uintptr_t rva = 0x1E79CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJLEGMCENK"; using Fn = Fn_FPJLEGMCENK; };
    ::System::UInt32 FPJLEGMCENK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_FPJLEGMCENK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_FPJLEGMCENK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBHNDFCPCJE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HBHNDFCPCJE { static constexpr ::std::uintptr_t rva = 0x1E79CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHNDFCPCJE"; using Fn = Fn_HBHNDFCPCJE; };
    ::System::UInt32 HBHNDFCPCJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_HBHNDFCPCJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_HBHNDFCPCJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKOIMAAGMAJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PKOIMAAGMAJ { static constexpr ::std::uintptr_t rva = 0x1E79CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOIMAAGMAJ"; using Fn = Fn_PKOIMAAGMAJ; };
    ::System::Boolean PKOIMAAGMAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPGJGFMICC_PKOIMAAGMAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPGJGFMICC_PKOIMAAGMAJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPGJGFMICC) == 0x38, "OKPGJGFMICC size mismatch");
static_assert(offsetof(OKPGJGFMICC, DFCNIFEAKLK) == 0x10, "OKPGJGFMICC.DFCNIFEAKLK offset mismatch");
static_assert(offsetof(OKPGJGFMICC, LGAOOKPFIMF) == 0x18, "OKPGJGFMICC.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(OKPGJGFMICC, ILFCFKCNAAH) == 0x20, "OKPGJGFMICC.ILFCFKCNAAH offset mismatch");
static_assert(offsetof(OKPGJGFMICC, GLOFBFBPMCP) == 0x28, "OKPGJGFMICC.GLOFBFBPMCP offset mismatch");
static_assert(offsetof(OKPGJGFMICC, PPPKKAKDEBA) == 0x2C, "OKPGJGFMICC.PPPKKAKDEBA offset mismatch");
static_assert(offsetof(OKPGJGFMICC, FEIHGMHHJHO) == 0x30, "OKPGJGFMICC.FEIHGMHHJHO offset mismatch");
UNITYSDK_DIAG_POP
