#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFFAPNKNMBF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFB890)
#define NFFAPNKNMBF_ONCCAFLKIAM_OFFSET UNITYSDK_OFFSET(0xCBFB8E0)
#define NFFAPNKNMBF_GJDFLFJACIO_OFFSET UNITYSDK_OFFSET(0xCBFBA00)
#define NFFAPNKNMBF_LEFNBDGBOBO_OFFSET UNITYSDK_OFFSET(0xCBFBB80)
#define NFFAPNKNMBF_OFHMHPKEECI_OFFSET UNITYSDK_OFFSET(0xCBFBD10)
#define NFFAPNKNMBF_GPDFHKMKKLF_OFFSET UNITYSDK_OFFSET(0xCBFBEF0)
#define NFFAPNKNMBF_LGNNPOJLNCD_OFFSET UNITYSDK_OFFSET(0xCBFC070)
#define NFFAPNKNMBF_LPOKEHDLCPE_OFFSET UNITYSDK_OFFSET(0xCBFC670)
#define NFFAPNKNMBF_LPCDOLBHIKN_OFFSET UNITYSDK_OFFSET(0xCBFC1D0)
#define NFFAPNKNMBF_IEPMDDNEKPL_OFFSET UNITYSDK_OFFSET(0xCBFC790)
#define NFFAPNKNMBF_GBDNBKNFPMJ_OFFSET UNITYSDK_OFFSET(0xCBFD360)
#define NFFAPNKNMBF_GMDLBLEKAII_OFFSET UNITYSDK_OFFSET(0xCBFCE20)
#define NFFAPNKNMBF_NDKPNAEJOFJ_OFFSET UNITYSDK_OFFSET(0xCBFD4C0)
#define NFFAPNKNMBF_KGCMLPONBKL_OFFSET UNITYSDK_OFFSET(0xCBFD570)

namespace offsets {
struct NFFAPNKNMBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88341u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBFB890u;
    static constexpr ::std::uintptr_t kRva_ONCCAFLKIAM = 0xCBFB8E0u;
    static constexpr ::std::uintptr_t kRva_GJDFLFJACIO = 0xCBFBA00u;
    static constexpr ::std::uintptr_t kRva_LEFNBDGBOBO = 0xCBFBB80u;
    static constexpr ::std::uintptr_t kRva_OFHMHPKEECI = 0xCBFBD10u;
    static constexpr ::std::uintptr_t kRva_GPDFHKMKKLF = 0xCBFBEF0u;
    static constexpr ::std::uintptr_t kRva_LGNNPOJLNCD = 0xCBFC070u;
    static constexpr ::std::uintptr_t kRva_LPOKEHDLCPE = 0xCBFC670u;
    static constexpr ::std::uintptr_t kRva_LPCDOLBHIKN = 0xCBFC1D0u;
    static constexpr ::std::uintptr_t kRva_IEPMDDNEKPL = 0xCBFC790u;
    static constexpr ::std::uintptr_t kRva_GBDNBKNFPMJ = 0xCBFD360u;
    static constexpr ::std::uintptr_t kRva_GMDLBLEKAII = 0xCBFCE20u;
    static constexpr ::std::uintptr_t kRva_NDKPNAEJOFJ = 0xCBFD4C0u;
    static constexpr ::std::uintptr_t kRva_KGCMLPONBKL = 0xCBFD570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFFAPNKNMBF_TypeDefinitionIndex = 88341u;
#pragma pack(push, 1)
class NFFAPNKNMBF : public ::Il2CppObject {
public:
    using u_u_O = ::NFFAPNKNMBF__u_u_O;
    using u_u_c = ::NFFAPNKNMBF__u_u_c;
    ::OCMGHMFKNJK* MJHHLOPFDNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCMGHMFKNJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBFB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCMGHMFKNJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCMGHMFKNJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONCCAFLKIAM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ONCCAFLKIAM { static constexpr ::std::uintptr_t rva = 0xCBFB8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCCAFLKIAM"; using Fn = Fn_ONCCAFLKIAM; };
    ::Il2CppObject* ONCCAFLKIAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_ONCCAFLKIAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_ONCCAFLKIAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDFLFJACIO = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJDFLFJACIO { static constexpr ::std::uintptr_t rva = 0xCBFBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDFLFJACIO"; using Fn = Fn_GJDFLFJACIO; };
    ::Il2CppObject* GJDFLFJACIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_GJDFLFJACIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_GJDFLFJACIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEFNBDGBOBO = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LEFNBDGBOBO { static constexpr ::std::uintptr_t rva = 0xCBFBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEFNBDGBOBO"; using Fn = Fn_LEFNBDGBOBO; };
    ::Il2CppObject* LEFNBDGBOBO(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_LEFNBDGBOBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_LEFNBDGBOBO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFHMHPKEECI = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFHMHPKEECI { static constexpr ::std::uintptr_t rva = 0xCBFBD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFHMHPKEECI"; using Fn = Fn_OFHMHPKEECI; };
    ::Il2CppObject* OFHMHPKEECI(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_OFHMHPKEECI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_OFHMHPKEECI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPDFHKMKKLF = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPDFHKMKKLF { static constexpr ::std::uintptr_t rva = 0xCBFBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDFHKMKKLF"; using Fn = Fn_GPDFHKMKKLF; };
    ::Il2CppObject* GPDFHKMKKLF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_GPDFHKMKKLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_GPDFHKMKKLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGNNPOJLNCD = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::FDHNDGJCOAC, ::IHFFJHNEFMF*, const ::MethodInfo*);
    struct Hook_LGNNPOJLNCD { static constexpr ::std::uintptr_t rva = 0xCBFC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNNPOJLNCD"; using Fn = Fn_LGNNPOJLNCD; };
    ::Il2CppObject* LGNNPOJLNCD(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, ::FDHNDGJCOAC a4, ::IHFFJHNEFMF* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_LGNNPOJLNCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::FDHNDGJCOAC, ::IHFFJHNEFMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_LGNNPOJLNCD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LPOKEHDLCPE = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::JDCCDGMJMII*, const ::MethodInfo*);
    struct Hook_LPOKEHDLCPE { static constexpr ::std::uintptr_t rva = 0xCBFC670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPOKEHDLCPE"; using Fn = Fn_LPOKEHDLCPE; };
    ::Il2CppObject* LPOKEHDLCPE(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, ::JDCCDGMJMII* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_LPOKEHDLCPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::JDCCDGMJMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_LPOKEHDLCPE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LPCDOLBHIKN = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::FDHNDGJCOAC, ::JDCCDGMJMII*, const ::MethodInfo*);
    struct Hook_LPCDOLBHIKN { static constexpr ::std::uintptr_t rva = 0xCBFC1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPCDOLBHIKN"; using Fn = Fn_LPCDOLBHIKN; };
    ::Il2CppObject* LPCDOLBHIKN(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, ::FDHNDGJCOAC a4, ::JDCCDGMJMII* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_LPCDOLBHIKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::FDHNDGJCOAC, ::JDCCDGMJMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_LPCDOLBHIKN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IEPMDDNEKPL = ::System::Void (*)(::System::Text::StringBuilder*, ::MPAJNPPLKMP*, const ::MethodInfo*);
    struct Hook_IEPMDDNEKPL { static constexpr ::std::uintptr_t rva = 0xCBFC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEPMDDNEKPL"; using Fn = Fn_IEPMDDNEKPL; };
    static ::System::Void IEPMDDNEKPL(::System::Text::StringBuilder* a1, ::MPAJNPPLKMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_IEPMDDNEKPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::MPAJNPPLKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_IEPMDDNEKPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GBDNBKNFPMJ = ::System::Void (*)(::System::Text::StringBuilder*, ::MMPEJCJEEHO*, const ::MethodInfo*);
    struct Hook_GBDNBKNFPMJ { static constexpr ::std::uintptr_t rva = 0xCBFD360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDNBKNFPMJ"; using Fn = Fn_GBDNBKNFPMJ; };
    static ::System::Void GBDNBKNFPMJ(::System::Text::StringBuilder* a1, ::MMPEJCJEEHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_GBDNBKNFPMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::MMPEJCJEEHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_GBDNBKNFPMJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMDLBLEKAII = ::System::Void (*)(::System::Text::StringBuilder*, ::JDCCDGMJMII*, const ::MethodInfo*);
    struct Hook_GMDLBLEKAII { static constexpr ::std::uintptr_t rva = 0xCBFCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMDLBLEKAII"; using Fn = Fn_GMDLBLEKAII; };
    static ::System::Void GMDLBLEKAII(::System::Text::StringBuilder* a1, ::JDCCDGMJMII* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_GMDLBLEKAII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, ::JDCCDGMJMII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_GMDLBLEKAII_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDKPNAEJOFJ = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, const ::MethodInfo*);
    struct Hook_NDKPNAEJOFJ { static constexpr ::std::uintptr_t rva = 0xCBFD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKPNAEJOFJ"; using Fn = Fn_NDKPNAEJOFJ; };
    ::Il2CppObject* NDKPNAEJOFJ(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_NDKPNAEJOFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_NDKPNAEJOFJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KGCMLPONBKL = ::Il2CppObject* (*)(void*, ::IHFFJHNEFMF*, const ::MethodInfo*);
    struct Hook_KGCMLPONBKL { static constexpr ::std::uintptr_t rva = 0xCBFD570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGCMLPONBKL"; using Fn = Fn_KGCMLPONBKL; };
    ::Il2CppObject* KGCMLPONBKL(::IHFFJHNEFMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFAPNKNMBF_KGCMLPONBKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IHFFJHNEFMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFAPNKNMBF_KGCMLPONBKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFFAPNKNMBF) == 0x18, "NFFAPNKNMBF size mismatch");
static_assert(offsetof(NFFAPNKNMBF, MJHHLOPFDNK) == 0x10, "NFFAPNKNMBF.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
