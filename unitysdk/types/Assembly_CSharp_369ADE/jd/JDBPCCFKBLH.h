#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDBPCCFKBLH_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE2A40)
#define JDBPCCFKBLH_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFE44E0)
#define JDBPCCFKBLH_START_OFFSET UNITYSDK_OFFSET(0xBFE2BC0)
#define JDBPCCFKBLH_STOP_OFFSET UNITYSDK_OFFSET(0xBFE2CA0)
#define JDBPCCFKBLH_KAOMEMJCOAD_OFFSET UNITYSDK_OFFSET(0xBFE2D50)
#define JDBPCCFKBLH_KKLIJHJMGKI_OFFSET UNITYSDK_OFFSET(0xBFE3060)
#define JDBPCCFKBLH_EAPGNCBACFC_OFFSET UNITYSDK_OFFSET(0xBFE3830)
#define JDBPCCFKBLH_OMMPGNAAJKO_OFFSET UNITYSDK_OFFSET(0xBFE2EF0)
#define JDBPCCFKBLH_NIEEHLEPIFE_OFFSET UNITYSDK_OFFSET(0xBFE3930)
#define JDBPCCFKBLH_MFKBOMMAGAL_OFFSET UNITYSDK_OFFSET(0xBFE3A90)
#define JDBPCCFKBLH_FAGFEPPGHOG_OFFSET UNITYSDK_OFFSET(0xBFE3C10)
#define JDBPCCFKBLH_GJANCDODAND_OFFSET UNITYSDK_OFFSET(0xBFE3CB0)
#define JDBPCCFKBLH_ENINFLCBKBH_OFFSET UNITYSDK_OFFSET(0xBFE4400)
#define JDBPCCFKBLH_AKPLBGMCJIF_OFFSET UNITYSDK_OFFSET(0xBFE2DE0)
#define JDBPCCFKBLH_HKEHBBONAFD_OFFSET UNITYSDK_OFFSET(0xBFE4350)

namespace offsets {
struct JDBPCCFKBLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87544u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_DGLMIMMJALN = 0x18u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x20u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x28u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x30u;
    static constexpr ::std::uint32_t kStatic_LEBIBBOHPJE = 0x786C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE2A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBFE44E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBFE2BC0u;
    static constexpr int kSlot_Start = 7;
    static constexpr ::std::uintptr_t kRva_Stop = 0xBFE2CA0u;
    static constexpr int kSlot_Stop = 8;
    static constexpr ::std::uintptr_t kRva_KAOMEMJCOAD = 0xBFE2D50u;
    static constexpr int kSlot_KAOMEMJCOAD = 4;
    static constexpr ::std::uintptr_t kRva_KKLIJHJMGKI = 0xBFE3060u;
    static constexpr int kSlot_KKLIJHJMGKI = 5;
    static constexpr ::std::uintptr_t kRva_EAPGNCBACFC = 0xBFE3830u;
    static constexpr int kSlot_EAPGNCBACFC = 6;
    static constexpr ::std::uintptr_t kRva_OMMPGNAAJKO = 0xBFE2EF0u;
    static constexpr ::std::uintptr_t kRva_NIEEHLEPIFE = 0xBFE3930u;
    static constexpr ::std::uintptr_t kRva_MFKBOMMAGAL = 0xBFE3A90u;
    static constexpr ::std::uintptr_t kRva_FAGFEPPGHOG = 0xBFE3C10u;
    static constexpr ::std::uintptr_t kRva_GJANCDODAND = 0xBFE3CB0u;
    static constexpr ::std::uintptr_t kRva_ENINFLCBKBH = 0xBFE4400u;
    static constexpr ::std::uintptr_t kRva_AKPLBGMCJIF = 0xBFE2DE0u;
    static constexpr ::std::uintptr_t kRva_HKEHBBONAFD = 0xBFE4350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDBPCCFKBLH_TypeDefinitionIndex = 87544u;
#pragma pack(push, 1)
class JDBPCCFKBLH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::JDBPCCFKBLH__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass6_1 = ::JDBPCCFKBLH__u_u_c_u_DisplayClass6_1;
    ::LDFEDNEMOCD* MJHHLOPFDNK; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* DGLMIMMJALN; // 0x18
    ::MINAKLCBJMO* JDGBDKHIEGG; // 0x20
    ::FHNIKPHKIOH* FPNMIGDJBIE; // 0x28
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::UInt32>** StaticGet_LEBIBBOHPJE() noexcept {
        return reinterpret_cast<::Il2CppList<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(JDBPCCFKBLH_TypeDefinitionIndex, 0x786C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LDFEDNEMOCD*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LDFEDNEMOCD* a1, ::MINAKLCBJMO* a2, ::FHNIKPHKIOH* a3, ::OBJANKHLNGO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDFEDNEMOCD*, ::MINAKLCBJMO*, ::FHNIKPHKIOH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBFE44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBFE2BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xBFE2CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KAOMEMJCOAD = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAOMEMJCOAD { static constexpr ::std::uintptr_t rva = 0xBFE2D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KAOMEMJCOAD"; using Fn = Fn_KAOMEMJCOAD; };
    ::Il2CppObject* KAOMEMJCOAD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_KAOMEMJCOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_KAOMEMJCOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KAOMEMJCOAD(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KKLIJHJMGKI = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKLIJHJMGKI { static constexpr ::std::uintptr_t rva = 0xBFE3060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KKLIJHJMGKI"; using Fn = Fn_KKLIJHJMGKI; };
    ::Il2CppObject* KKLIJHJMGKI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_KKLIJHJMGKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_KKLIJHJMGKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KKLIJHJMGKI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EAPGNCBACFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EAPGNCBACFC { static constexpr ::std::uintptr_t rva = 0xBFE3830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EAPGNCBACFC"; using Fn = Fn_EAPGNCBACFC; };
    ::System::Boolean EAPGNCBACFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_EAPGNCBACFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_EAPGNCBACFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EAPGNCBACFC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OMMPGNAAJKO = ::Il2CppObject* (*)(void*, ::System::UInt32, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*);
    struct Hook_OMMPGNAAJKO { static constexpr ::std::uintptr_t rva = 0xBFE2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMPGNAAJKO"; using Fn = Fn_OMMPGNAAJKO; };
    ::Il2CppObject* OMMPGNAAJKO(::System::UInt32 a1, ::RPG::Client::Promises::IPromise* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_OMMPGNAAJKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::RPG::Client::Promises::IPromise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_OMMPGNAAJKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIEEHLEPIFE = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NIEEHLEPIFE { static constexpr ::std::uintptr_t rva = 0xBFE3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIEEHLEPIFE"; using Fn = Fn_NIEEHLEPIFE; };
    ::Il2CppObject* NIEEHLEPIFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_NIEEHLEPIFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_NIEEHLEPIFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFKBOMMAGAL = ::System::Void (*)(void*, ::JJFKMEJGOAG*, const ::MethodInfo*);
    struct Hook_MFKBOMMAGAL { static constexpr ::std::uintptr_t rva = 0xBFE3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFKBOMMAGAL"; using Fn = Fn_MFKBOMMAGAL; };
    ::System::Void MFKBOMMAGAL(::JJFKMEJGOAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_MFKBOMMAGAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJFKMEJGOAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_MFKBOMMAGAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAGFEPPGHOG = ::System::Void (*)(void*, ::GKEPCDFBABH*, const ::MethodInfo*);
    struct Hook_FAGFEPPGHOG { static constexpr ::std::uintptr_t rva = 0xBFE3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGFEPPGHOG"; using Fn = Fn_FAGFEPPGHOG; };
    ::System::Void FAGFEPPGHOG(::GKEPCDFBABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_FAGFEPPGHOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKEPCDFBABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_FAGFEPPGHOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJANCDODAND = ::BJIKNDKJDLG* (*)(void*, ::System::UInt32, ::JBPOKKNFOKM*, const ::MethodInfo*);
    struct Hook_GJANCDODAND { static constexpr ::std::uintptr_t rva = 0xBFE3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJANCDODAND"; using Fn = Fn_GJANCDODAND; };
    ::BJIKNDKJDLG* GJANCDODAND(::System::UInt32 a1, ::JBPOKKNFOKM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_GJANCDODAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJIKNDKJDLG* (*)(void*, ::System::UInt32, ::JBPOKKNFOKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_GJANCDODAND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENINFLCBKBH = ::EBHGHFIKCOD* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENINFLCBKBH { static constexpr ::std::uintptr_t rva = 0xBFE4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENINFLCBKBH"; using Fn = Fn_ENINFLCBKBH; };
    ::EBHGHFIKCOD* ENINFLCBKBH(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_ENINFLCBKBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBHGHFIKCOD* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_ENINFLCBKBH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKPLBGMCJIF = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_AKPLBGMCJIF { static constexpr ::std::uintptr_t rva = 0xBFE2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPLBGMCJIF"; using Fn = Fn_AKPLBGMCJIF; };
    static ::RPG::Client::Promises::IPromise* AKPLBGMCJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_AKPLBGMCJIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_AKPLBGMCJIF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HKEHBBONAFD = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HKEHBBONAFD { static constexpr ::std::uintptr_t rva = 0xBFE4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEHBBONAFD"; using Fn = Fn_HKEHBBONAFD; };
    static ::System::Boolean HKEHBBONAFD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_HKEHBBONAFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_HKEHBBONAFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDBPCCFKBLH) == 0x38, "JDBPCCFKBLH size mismatch");
static_assert(offsetof(JDBPCCFKBLH, MJHHLOPFDNK) == 0x10, "JDBPCCFKBLH.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(JDBPCCFKBLH, DGLMIMMJALN) == 0x18, "JDBPCCFKBLH.DGLMIMMJALN offset mismatch");
static_assert(offsetof(JDBPCCFKBLH, JDGBDKHIEGG) == 0x20, "JDBPCCFKBLH.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(JDBPCCFKBLH, FPNMIGDJBIE) == 0x28, "JDBPCCFKBLH.FPNMIGDJBIE offset mismatch");
static_assert(offsetof(JDBPCCFKBLH, GJALMBBNNOF) == 0x30, "JDBPCCFKBLH.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
