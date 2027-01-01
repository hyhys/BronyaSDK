#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJEMEHMBNL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INLDDCDNBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAF5E0)
#define INLDDCDNBLJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xBEAF700)
#define INLDDCDNBLJ_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xBEAF780)
#define INLDDCDNBLJ_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0xBEAFE30)
#define INLDDCDNBLJ_LPOIOGGOBFI_OFFSET UNITYSDK_OFFSET(0xBEAFC70)
#define INLDDCDNBLJ_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xBEAFF90)
#define INLDDCDNBLJ_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xBEB0080)
#define INLDDCDNBLJ_NGJMGGPIOIJ_OFFSET UNITYSDK_OFFSET(0xBEB0720)

namespace offsets {
struct INLDDCDNBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57030u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPGPHIEOMFL = 0x48u;
    static constexpr ::std::size_t kField_GEDMHBDAPGC = 0x50u;
    static constexpr ::std::size_t kField_HBHMBJKBCMN = 0x58u;
    static constexpr ::std::size_t kField_CLIOGBBJILH = 0x60u;
    static constexpr ::std::size_t kField_JEKJEFELGLF = 0x6Cu;
    static constexpr ::std::size_t kField_MMMJAGICBDK = 0x78u;
    static constexpr ::std::size_t kField_MDMAEPBKKEF = 0x84u;
    static constexpr ::std::size_t kField_HOAGFGHBLJD = 0x85u;
    static constexpr ::std::size_t kField_HGHPAOHCIAN = 0x86u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x88u;
    static constexpr ::std::size_t kField_NKOAMJFKKLH = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEAF5E0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xBEAF700u;
    static constexpr int kSlot_MGFLFCHMGPA = 9;
    static constexpr ::std::uintptr_t kRva_KFLNENIGDIN = 0xBEAF780u;
    static constexpr int kSlot_KFLNENIGDIN = 13;
    static constexpr ::std::uintptr_t kRva_NNALPNDFFIJ = 0xBEAFE30u;
    static constexpr int kSlot_NNALPNDFFIJ = 15;
    static constexpr ::std::uintptr_t kRva_LPOIOGGOBFI = 0xBEAFC70u;
    static constexpr ::std::uintptr_t kRva_PGKPGNJJMMB = 0xBEAFF90u;
    static constexpr int kSlot_PGKPGNJJMMB = 11;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xBEB0080u;
    static constexpr int kSlot_GOLCDGNLEKL = 10;
    static constexpr ::std::uintptr_t kRva_NGJMGGPIOIJ = 0xBEB0720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INLDDCDNBLJ_TypeDefinitionIndex = 57030u;
#pragma pack(push, 1)
class INLDDCDNBLJ : public ::GGJEMEHMBNL {
public:
    ::RPG::GameCore::BGCurveWithDetectProjectileData* FPGPHIEOMFL; // 0x48
    ::UnityEngine::Collider* GEDMHBDAPGC; // 0x50
    ::RPG::GameCore::MonoProjectileBGCurve* HBHMBJKBCMN; // 0x58
    ::UnityEngine::Vector3 CLIOGBBJILH; // 0x60
    ::UnityEngine::Vector3 JEKJEFELGLF; // 0x6C
    ::UnityEngine::Vector3 MMMJAGICBDK; // 0x78
    ::System::Boolean MDMAEPBKKEF; // 0x84
    ::System::Boolean HOAGFGHBLJD; // 0x85
    ::System::Boolean HGHPAOHCIAN; // 0x86
    ::std::uint8_t _pad_0x87[0x1];
    ::System::Single FLBLLMPABOJ; // 0x88
    ::System::Single NKOAMJFKKLH; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEAF5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xBEAF700u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KFLNENIGDIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLNENIGDIN { static constexpr ::std::uintptr_t rva = 0xBEAF780u; static constexpr int slot = 13; static constexpr ::std::string_view name = "KFLNENIGDIN"; using Fn = Fn_KFLNENIGDIN; };
    ::System::Void KFLNENIGDIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_KFLNENIGDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_KFLNENIGDIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFLNENIGDIN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NNALPNDFFIJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NNALPNDFFIJ { static constexpr ::std::uintptr_t rva = 0xBEAFE30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NNALPNDFFIJ"; using Fn = Fn_NNALPNDFFIJ; };
    ::UnityEngine::Vector3 NNALPNDFFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_NNALPNDFFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_NNALPNDFFIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_NNALPNDFFIJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_LPOIOGGOBFI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPOIOGGOBFI { static constexpr ::std::uintptr_t rva = 0xBEAFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOIOGGOBFI"; using Fn = Fn_LPOIOGGOBFI; };
    ::System::Void LPOIOGGOBFI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_LPOIOGGOBFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_LPOIOGGOBFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGKPGNJJMMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGKPGNJJMMB { static constexpr ::std::uintptr_t rva = 0xBEAFF90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "PGKPGNJJMMB"; using Fn = Fn_PGKPGNJJMMB; };
    ::System::Void PGKPGNJJMMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_PGKPGNJJMMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_PGKPGNJJMMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PGKPGNJJMMB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xBEB0080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_NGJMGGPIOIJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NGJMGGPIOIJ { static constexpr ::std::uintptr_t rva = 0xBEB0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJMGGPIOIJ"; using Fn = Fn_NGJMGGPIOIJ; };
    ::System::Single NGJMGGPIOIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLDDCDNBLJ_NGJMGGPIOIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLDDCDNBLJ_NGJMGGPIOIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INLDDCDNBLJ) == 0x90, "INLDDCDNBLJ size mismatch");
static_assert(offsetof(INLDDCDNBLJ, FPGPHIEOMFL) == 0x48, "INLDDCDNBLJ.FPGPHIEOMFL offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, GEDMHBDAPGC) == 0x50, "INLDDCDNBLJ.GEDMHBDAPGC offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, HBHMBJKBCMN) == 0x58, "INLDDCDNBLJ.HBHMBJKBCMN offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, CLIOGBBJILH) == 0x60, "INLDDCDNBLJ.CLIOGBBJILH offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, JEKJEFELGLF) == 0x6C, "INLDDCDNBLJ.JEKJEFELGLF offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, MMMJAGICBDK) == 0x78, "INLDDCDNBLJ.MMMJAGICBDK offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, MDMAEPBKKEF) == 0x84, "INLDDCDNBLJ.MDMAEPBKKEF offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, HOAGFGHBLJD) == 0x85, "INLDDCDNBLJ.HOAGFGHBLJD offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, HGHPAOHCIAN) == 0x86, "INLDDCDNBLJ.HGHPAOHCIAN offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, FLBLLMPABOJ) == 0x88, "INLDDCDNBLJ.FLBLLMPABOJ offset mismatch");
static_assert(offsetof(INLDDCDNBLJ, NKOAMJFKKLH) == 0x8C, "INLDDCDNBLJ.NKOAMJFKKLH offset mismatch");
UNITYSDK_DIAG_POP
