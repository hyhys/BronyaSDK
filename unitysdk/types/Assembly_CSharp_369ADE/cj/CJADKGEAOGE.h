#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJADKGEAOGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5645B0)
#define CJADKGEAOGE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE5645C0)
#define CJADKGEAOGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE564670)
#define CJADKGEAOGE_BNHHPLNNOBO_OFFSET UNITYSDK_OFFSET(0xE564730)
#define CJADKGEAOGE_JFJDEADGDEI_OFFSET UNITYSDK_OFFSET(0xE564810)
#define CJADKGEAOGE_EGBPKKHNAHE_OFFSET UNITYSDK_OFFSET(0xE564BF0)
#define CJADKGEAOGE_FOCEHMHHAKK_OFFSET UNITYSDK_OFFSET(0xE564B10)
#define CJADKGEAOGE_GBDEENEIOAG_OFFSET UNITYSDK_OFFSET(0xE564B80)
#define CJADKGEAOGE_IKPOENIHNGN_OFFSET UNITYSDK_OFFSET(0xE564CC0)
#define CJADKGEAOGE_ONHIDELOADINGPAGE_B_8_0_OFFSET UNITYSDK_OFFSET(0xE564D10)

namespace offsets {
struct CJADKGEAOGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86947u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_PFJGDJPMAMM = 0x20u;
    static constexpr ::std::size_t kField_IJGBJLOLMOE = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5645B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE5645C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE564670u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BNHHPLNNOBO = 0xE564730u;
    static constexpr ::std::uintptr_t kRva_JFJDEADGDEI = 0xE564810u;
    static constexpr ::std::uintptr_t kRva_EGBPKKHNAHE = 0xE564BF0u;
    static constexpr ::std::uintptr_t kRva_FOCEHMHHAKK = 0xE564B10u;
    static constexpr ::std::uintptr_t kRva_GBDEENEIOAG = 0xE564B80u;
    static constexpr ::std::uintptr_t kRva_IKPOENIHNGN = 0xE564CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnHideLoadingPage_b_u_8_0 = 0xE564D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJADKGEAOGE_TypeDefinitionIndex = 86947u;
#pragma pack(push, 1)
class CJADKGEAOGE : public ::Il2CppObject {
public:
    ::NHCHDKJLNBJ* LBNAGLIGKIO; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::ILDNJGBJGPF* PFJGDJPMAMM; // 0x20
    ::std::uint8_t IJGBJLOLMOE[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5645B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHCHDKJLNBJ* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE5645C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE564670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BNHHPLNNOBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNHHPLNNOBO { static constexpr ::std::uintptr_t rva = 0xE564730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHHPLNNOBO"; using Fn = Fn_BNHHPLNNOBO; };
    ::System::Void BNHHPLNNOBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_BNHHPLNNOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_BNHHPLNNOBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFJDEADGDEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFJDEADGDEI { static constexpr ::std::uintptr_t rva = 0xE564810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJDEADGDEI"; using Fn = Fn_JFJDEADGDEI; };
    ::System::Void JFJDEADGDEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_JFJDEADGDEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_JFJDEADGDEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGBPKKHNAHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGBPKKHNAHE { static constexpr ::std::uintptr_t rva = 0xE564BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBPKKHNAHE"; using Fn = Fn_EGBPKKHNAHE; };
    ::System::Boolean EGBPKKHNAHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_EGBPKKHNAHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_EGBPKKHNAHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOCEHMHHAKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOCEHMHHAKK { static constexpr ::std::uintptr_t rva = 0xE564B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCEHMHHAKK"; using Fn = Fn_FOCEHMHHAKK; };
    ::System::Void FOCEHMHHAKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_FOCEHMHHAKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_FOCEHMHHAKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBDEENEIOAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBDEENEIOAG { static constexpr ::std::uintptr_t rva = 0xE564B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDEENEIOAG"; using Fn = Fn_GBDEENEIOAG; };
    ::System::Void GBDEENEIOAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_GBDEENEIOAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_GBDEENEIOAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKPOENIHNGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKPOENIHNGN { static constexpr ::std::uintptr_t rva = 0xE564CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPOENIHNGN"; using Fn = Fn_IKPOENIHNGN; };
    ::System::Void IKPOENIHNGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_IKPOENIHNGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_IKPOENIHNGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnHideLoadingPage_b_u_8_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnHideLoadingPage_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xE564D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnHideLoadingPage>b__8_0"; using Fn = Fn_u_u_OnHideLoadingPage_b_u_8_0; };
    ::System::Void u_u_OnHideLoadingPage_b_u_8_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJADKGEAOGE_ONHIDELOADINGPAGE_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJADKGEAOGE_ONHIDELOADINGPAGE_B_8_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJADKGEAOGE) == 0x38, "CJADKGEAOGE size mismatch");
static_assert(offsetof(CJADKGEAOGE, LBNAGLIGKIO) == 0x10, "CJADKGEAOGE.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(CJADKGEAOGE, GJALMBBNNOF) == 0x18, "CJADKGEAOGE.GJALMBBNNOF offset mismatch");
static_assert(offsetof(CJADKGEAOGE, PFJGDJPMAMM) == 0x20, "CJADKGEAOGE.PFJGDJPMAMM offset mismatch");
static_assert(offsetof(CJADKGEAOGE, IJGBJLOLMOE) == 0x28, "CJADKGEAOGE.IJGBJLOLMOE offset mismatch");
static_assert(offsetof(CJADKGEAOGE, GFAMGLFOMGI) == 0x30, "CJADKGEAOGE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
