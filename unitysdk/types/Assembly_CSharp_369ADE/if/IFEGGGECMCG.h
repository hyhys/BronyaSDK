#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGABPOKKOGD.h"

#define IFEGGGECMCG_CTOR_OFFSET UNITYSDK_OFFSET(0x17A07E70)
#define IFEGGGECMCG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17A07DE0)
#define IFEGGGECMCG_OPAFKKLJKNC_OFFSET UNITYSDK_OFFSET(0x17A07FE0)
#define IFEGGGECMCG_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17A080F0)
#define IFEGGGECMCG_JIFDPGHJHHN_OFFSET UNITYSDK_OFFSET(0x17A08160)
#define IFEGGGECMCG_AHMKIKJKGCJ_OFFSET UNITYSDK_OFFSET(0x17A08260)
#define IFEGGGECMCG_KBPMCFICODM_OFFSET UNITYSDK_OFFSET(0x17A08300)
#define IFEGGGECMCG_FLHBJCMLAAI_OFFSET UNITYSDK_OFFSET(0x17A08370)
#define IFEGGGECMCG_FJPIGOJAMIG_OFFSET UNITYSDK_OFFSET(0x17A08420)
#define IFEGGGECMCG_HFJDGLDEAEB_OFFSET UNITYSDK_OFFSET(0x17A07E80)
#define IFEGGGECMCG_CLNLPJNNPNJ_OFFSET UNITYSDK_OFFSET(0x17A081D0)
#define IFEGGGECMCG_CLNLPJNNPNJ_OFFSET_2 UNITYSDK_OFFSET(0x17A08090)

namespace offsets {
struct IFEGGGECMCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75374u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLHBDDDJMKD = 0x10u;
    static constexpr ::std::size_t kField_HHNHFJPNACD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A07E70u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17A07DE0u;
    static constexpr ::std::uintptr_t kRva_OPAFKKLJKNC = 0x17A07FE0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17A080F0u;
    static constexpr ::std::uintptr_t kRva_JIFDPGHJHHN = 0x17A08160u;
    static constexpr ::std::uintptr_t kRva_AHMKIKJKGCJ = 0x17A08260u;
    static constexpr ::std::uintptr_t kRva_KBPMCFICODM = 0x17A08300u;
    static constexpr ::std::uintptr_t kRva_FLHBJCMLAAI = 0x17A08370u;
    static constexpr ::std::uintptr_t kRva_FJPIGOJAMIG = 0x17A08420u;
    static constexpr ::std::uintptr_t kRva_HFJDGLDEAEB = 0x17A07E80u;
    static constexpr ::std::uintptr_t kRva_CLNLPJNNPNJ = 0x17A081D0u;
    static constexpr ::std::uintptr_t kRva_CLNLPJNNPNJ_2 = 0x17A08090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFEGGGECMCG_TypeDefinitionIndex = 75374u;
#pragma pack(push, 1)
class IFEGGGECMCG : public ::Il2CppObject {
public:
    ::EOHOBJGGMNP* BLHBDDDJMKD; // 0x10
    ::EOHOBJGGMNP* HHNHFJPNACD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A07E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IFEGGGECMCG* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17A07DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IFEGGGECMCG* BPLPBPMEODA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEGGGECMCG* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OPAFKKLJKNC = ::System::Void (*)(void*, ::ANJOILDLGOC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OPAFKKLJKNC { static constexpr ::std::uintptr_t rva = 0x17A07FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPAFKKLJKNC"; using Fn = Fn_OPAFKKLJKNC; };
    ::System::Void OPAFKKLJKNC(::ANJOILDLGOC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_OPAFKKLJKNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANJOILDLGOC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_OPAFKKLJKNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17A080F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIFDPGHJHHN = ::ANJOILDLGOC* (*)(void*, ::BGABPOKKOGD, const ::MethodInfo*);
    struct Hook_JIFDPGHJHHN { static constexpr ::std::uintptr_t rva = 0x17A08160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFDPGHJHHN"; using Fn = Fn_JIFDPGHJHHN; };
    ::ANJOILDLGOC* JIFDPGHJHHN(::BGABPOKKOGD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_JIFDPGHJHHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANJOILDLGOC* (*)(void*, ::BGABPOKKOGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_JIFDPGHJHHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMKIKJKGCJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AHMKIKJKGCJ { static constexpr ::std::uintptr_t rva = 0x17A08260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMKIKJKGCJ"; using Fn = Fn_AHMKIKJKGCJ; };
    ::System::Void AHMKIKJKGCJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_AHMKIKJKGCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_AHMKIKJKGCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBPMCFICODM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBPMCFICODM { static constexpr ::std::uintptr_t rva = 0x17A08300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPMCFICODM"; using Fn = Fn_KBPMCFICODM; };
    ::System::Void KBPMCFICODM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_KBPMCFICODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_KBPMCFICODM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLHBJCMLAAI = ::System::Int32 (*)(void*, ::BGABPOKKOGD, const ::MethodInfo*);
    struct Hook_FLHBJCMLAAI { static constexpr ::std::uintptr_t rva = 0x17A08370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHBJCMLAAI"; using Fn = Fn_FLHBJCMLAAI; };
    ::System::Int32 FLHBJCMLAAI(::BGABPOKKOGD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_FLHBJCMLAAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BGABPOKKOGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_FLHBJCMLAAI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJPIGOJAMIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJPIGOJAMIG { static constexpr ::std::uintptr_t rva = 0x17A08420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPIGOJAMIG"; using Fn = Fn_FJPIGOJAMIG; };
    ::System::Void FJPIGOJAMIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_FJPIGOJAMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_FJPIGOJAMIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFJDGLDEAEB = ::EOHOBJGGMNP* (*)(::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_HFJDGLDEAEB { static constexpr ::std::uintptr_t rva = 0x17A07E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFJDGLDEAEB"; using Fn = Fn_HFJDGLDEAEB; };
    static ::EOHOBJGGMNP* HFJDGLDEAEB(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_HFJDGLDEAEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOHOBJGGMNP* (*)(::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_HFJDGLDEAEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CLNLPJNNPNJ = ::EOHOBJGGMNP* (*)(void*, ::BGABPOKKOGD, const ::MethodInfo*);
    struct Hook_CLNLPJNNPNJ { static constexpr ::std::uintptr_t rva = 0x17A081D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNLPJNNPNJ"; using Fn = Fn_CLNLPJNNPNJ; };
    ::EOHOBJGGMNP* CLNLPJNNPNJ(::BGABPOKKOGD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_CLNLPJNNPNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOHOBJGGMNP* (*)(void*, ::BGABPOKKOGD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_CLNLPJNNPNJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLNLPJNNPNJ_2 = ::EOHOBJGGMNP* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLNLPJNNPNJ_2 { static constexpr ::std::uintptr_t rva = 0x17A08090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLNLPJNNPNJ"; using Fn = Fn_CLNLPJNNPNJ_2; };
    ::EOHOBJGGMNP* CLNLPJNNPNJ_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFEGGGECMCG_CLNLPJNNPNJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOHOBJGGMNP* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFEGGGECMCG_CLNLPJNNPNJ_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFEGGGECMCG) == 0x20, "IFEGGGECMCG size mismatch");
static_assert(offsetof(IFEGGGECMCG, BLHBDDDJMKD) == 0x10, "IFEGGGECMCG.BLHBDDDJMKD offset mismatch");
static_assert(offsetof(IFEGGGECMCG, HHNHFJPNACD) == 0x18, "IFEGGGECMCG.HHNHFJPNACD offset mismatch");
UNITYSDK_DIAG_POP
