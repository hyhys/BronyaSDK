#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/ENAAOFHBDIB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EFCOKCPFADH_CTOR_OFFSET UNITYSDK_OFFSET(0x162E40E0)
#define EFCOKCPFADH_CCTOR_OFFSET UNITYSDK_OFFSET(0x162E40F0)
#define EFCOKCPFADH_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0x162E2CD0)
#define EFCOKCPFADH_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x162E2D20)
#define EFCOKCPFADH_NBDNEOOBHMF_OFFSET UNITYSDK_OFFSET(0x162E3310)
#define EFCOKCPFADH_CGIIKMBFGKE_OFFSET UNITYSDK_OFFSET(0x162E34C0)
#define EFCOKCPFADH_OBIEBFBMNOC_OFFSET UNITYSDK_OFFSET(0x162E3760)
#define EFCOKCPFADH_HHGNECAGCCA_OFFSET UNITYSDK_OFFSET(0x162E37E0)
#define EFCOKCPFADH_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x162E3AC0)
#define EFCOKCPFADH_EPACDIFIDGI_OFFSET UNITYSDK_OFFSET(0x162E3C70)
#define EFCOKCPFADH_MGLCNADCEBG_OFFSET UNITYSDK_OFFSET(0x162E3E40)
#define EFCOKCPFADH_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0x162E3F50)
#define EFCOKCPFADH_IENNPOGCGOJ_OFFSET UNITYSDK_OFFSET(0x162E3430)

namespace offsets {
struct EFCOKCPFADH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56251u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOPHDMGCIKH = 0x38u;
    static constexpr ::std::size_t kField_DIMECBLLOGB = 0x40u;
    static constexpr ::std::size_t kField_LOOEPDOPAMC = 0x48u;
    static constexpr ::std::uint32_t kStatic_CAMONDJCJDI = 0x6D930u;
    static constexpr ::std::uint32_t kStatic_OFHODIAAOPH = 0x6D938u;
    static constexpr ::std::uint32_t kStatic_FKLEJGDAOJH = 0x6D940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E40E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x162E40F0u;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0x162E2CD0u;
    static constexpr int kSlot_GOHDHIMMDNG = 15;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x162E2D20u;
    static constexpr int kSlot_FFKBFPKEPEN = 12;
    static constexpr ::std::uintptr_t kRva_NBDNEOOBHMF = 0x162E3310u;
    static constexpr ::std::uintptr_t kRva_CGIIKMBFGKE = 0x162E34C0u;
    static constexpr ::std::uintptr_t kRva_OBIEBFBMNOC = 0x162E3760u;
    static constexpr int kSlot_OBIEBFBMNOC = 13;
    static constexpr ::std::uintptr_t kRva_HHGNECAGCCA = 0x162E37E0u;
    static constexpr int kSlot_HHGNECAGCCA = 14;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x162E3AC0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_EPACDIFIDGI = 0x162E3C70u;
    static constexpr int kSlot_EPACDIFIDGI = 21;
    static constexpr ::std::uintptr_t kRva_MGLCNADCEBG = 0x162E3E40u;
    static constexpr int kSlot_MGLCNADCEBG = 11;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0x162E3F50u;
    static constexpr int kSlot_ABOFOMGHGJM = 20;
    static constexpr ::std::uintptr_t kRva_IENNPOGCGOJ = 0x162E3430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCOKCPFADH_TypeDefinitionIndex = 56251u;
#pragma pack(push, 1)
class EFCOKCPFADH : public ::ENAAOFHBDIB {
public:
    using u_u_O = ::EFCOKCPFADH__u_u_O;
    ::MOMODPMFIKE* DOPHDMGCIKH; // 0x38
    ::System::Boolean DIMECBLLOGB; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::FixPoint LOOEPDOPAMC; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>** StaticGet_CAMONDJCJDI() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>**>(::Il2CppClass::GetStaticFieldFromIndex(EFCOKCPFADH_TypeDefinitionIndex, 0x6D930u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>** StaticGet_OFHODIAAOPH() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>**>(::Il2CppClass::GetStaticFieldFromIndex(EFCOKCPFADH_TypeDefinitionIndex, 0x6D938u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>** StaticGet_FKLEJGDAOJH() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>**>(::Il2CppClass::GetStaticFieldFromIndex(EFCOKCPFADH_TypeDefinitionIndex, 0x6D940u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x162E40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0x162E2CD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::RtCharacterState GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtCharacterState CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtCharacterState>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x162E2D20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NBDNEOOBHMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBDNEOOBHMF { static constexpr ::std::uintptr_t rva = 0x162E3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDNEOOBHMF"; using Fn = Fn_NBDNEOOBHMF; };
    ::System::Void NBDNEOOBHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_NBDNEOOBHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_NBDNEOOBHMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGIIKMBFGKE = ::System::Boolean (*)(::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_CGIIKMBFGKE { static constexpr ::std::uintptr_t rva = 0x162E34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGIIKMBFGKE"; using Fn = Fn_CGIIKMBFGKE; };
    static ::System::Boolean CGIIKMBFGKE(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_CGIIKMBFGKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_CGIIKMBFGKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OBIEBFBMNOC = ::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_OBIEBFBMNOC { static constexpr ::std::uintptr_t rva = 0x162E3760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OBIEBFBMNOC"; using Fn = Fn_OBIEBFBMNOC; };
    ::System::Void OBIEBFBMNOC(::FNINJACLJOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_OBIEBFBMNOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_OBIEBFBMNOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBIEBFBMNOC(::FNINJACLJOH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HHGNECAGCCA = ::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*);
    struct Hook_HHGNECAGCCA { static constexpr ::std::uintptr_t rva = 0x162E37E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HHGNECAGCCA"; using Fn = Fn_HHGNECAGCCA; };
    ::System::Void HHGNECAGCCA(::LNBLMLPMCIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_HHGNECAGCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNBLMLPMCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_HHGNECAGCCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHGNECAGCCA(::LNBLMLPMCIK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x162E3AC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EPACDIFIDGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPACDIFIDGI { static constexpr ::std::uintptr_t rva = 0x162E3C70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "EPACDIFIDGI"; using Fn = Fn_EPACDIFIDGI; };
    ::System::Boolean EPACDIFIDGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_EPACDIFIDGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_EPACDIFIDGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EPACDIFIDGI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MGLCNADCEBG = ::System::Boolean (*)(void*, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*);
    struct Hook_MGLCNADCEBG { static constexpr ::std::uintptr_t rva = 0x162E3E40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MGLCNADCEBG"; using Fn = Fn_MGLCNADCEBG; };
    ::System::Boolean MGLCNADCEBG(::RPG::GameCore::RtCharacterState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_MGLCNADCEBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_MGLCNADCEBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MGLCNADCEBG(::RPG::GameCore::RtCharacterState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0x162E3F50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_IENNPOGCGOJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IENNPOGCGOJ { static constexpr ::std::uintptr_t rva = 0x162E3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENNPOGCGOJ"; using Fn = Fn_IENNPOGCGOJ; };
    ::System::Void IENNPOGCGOJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCOKCPFADH_IENNPOGCGOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCOKCPFADH_IENNPOGCGOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCOKCPFADH) == 0x50, "EFCOKCPFADH size mismatch");
static_assert(offsetof(EFCOKCPFADH, DOPHDMGCIKH) == 0x38, "EFCOKCPFADH.DOPHDMGCIKH offset mismatch");
static_assert(offsetof(EFCOKCPFADH, DIMECBLLOGB) == 0x40, "EFCOKCPFADH.DIMECBLLOGB offset mismatch");
static_assert(offsetof(EFCOKCPFADH, LOOEPDOPAMC) == 0x48, "EFCOKCPFADH.LOOEPDOPAMC offset mismatch");
UNITYSDK_DIAG_POP
