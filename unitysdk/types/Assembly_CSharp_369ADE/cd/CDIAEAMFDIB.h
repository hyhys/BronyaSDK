#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nl/NLBIEMILEDE.h"

#define CDIAEAMFDIB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEE2A0)
#define CDIAEAMFDIB_CCTOR_OFFSET UNITYSDK_OFFSET(0xDAEED00)
#define CDIAEAMFDIB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xDAEDFA0)
#define CDIAEAMFDIB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xDAEE110)
#define CDIAEAMFDIB_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0xDAEE3B0)
#define CDIAEAMFDIB_ACMKLFOMPFC_OFFSET_3 UNITYSDK_OFFSET(0xDAEE4B0)
#define CDIAEAMFDIB_NDINLCMBHMG_OFFSET UNITYSDK_OFFSET(0xDAEE080)
#define CDIAEAMFDIB_MAIJNFHJEBO_OFFSET UNITYSDK_OFFSET(0xDAEE5F0)
#define CDIAEAMFDIB_LKPHONPDJMK_OFFSET UNITYSDK_OFFSET(0xDAEE300)
#define CDIAEAMFDIB_OALLGPDPIHI_OFFSET UNITYSDK_OFFSET(0xDAEE350)
#define CDIAEAMFDIB_GCMIKFEGODH_OFFSET UNITYSDK_OFFSET(0xDAEE690)
#define CDIAEAMFDIB_NDEPIFKAHBI_OFFSET UNITYSDK_OFFSET(0xDAEE6E0)
#define CDIAEAMFDIB_EHLOFDJDFIE_OFFSET UNITYSDK_OFFSET(0xDAEE730)
#define CDIAEAMFDIB_CBPIGOCOHLK_OFFSET UNITYSDK_OFFSET(0xDAEE790)
#define CDIAEAMFDIB_NKMOMLLAMND_OFFSET UNITYSDK_OFFSET(0xDAEE850)
#define CDIAEAMFDIB_AAIFNPBFMLO_OFFSET UNITYSDK_OFFSET(0xDAEE860)
#define CDIAEAMFDIB_PGBBIFBLLNH_OFFSET UNITYSDK_OFFSET(0xDAEE870)
#define CDIAEAMFDIB_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDAEE880)

namespace offsets {
struct CDIAEAMFDIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51441u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNLDALLEOIJ = 0x48u;
    static constexpr ::std::size_t kField_PGMNDLOPCKK = 0x50u;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x58u;
    static constexpr ::std::size_t kField_FNLJODICMKE = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x76C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAEE2A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDAEED00u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xDAEDFA0u;
    static constexpr int kSlot_ABKBOGIGAEH = 7;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xDAEE110u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0xDAEE3B0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_3 = 0xDAEE4B0u;
    static constexpr ::std::uintptr_t kRva_NDINLCMBHMG = 0xDAEE080u;
    static constexpr ::std::uintptr_t kRva_MAIJNFHJEBO = 0xDAEE5F0u;
    static constexpr int kSlot_MAIJNFHJEBO = 17;
    static constexpr ::std::uintptr_t kRva_LKPHONPDJMK = 0xDAEE300u;
    static constexpr ::std::uintptr_t kRva_OALLGPDPIHI = 0xDAEE350u;
    static constexpr ::std::uintptr_t kRva_GCMIKFEGODH = 0xDAEE690u;
    static constexpr ::std::uintptr_t kRva_NDEPIFKAHBI = 0xDAEE6E0u;
    static constexpr ::std::uintptr_t kRva_EHLOFDJDFIE = 0xDAEE730u;
    static constexpr ::std::uintptr_t kRva_CBPIGOCOHLK = 0xDAEE790u;
    static constexpr int kSlot_CBPIGOCOHLK = 5;
    static constexpr ::std::uintptr_t kRva_NKMOMLLAMND = 0xDAEE850u;
    static constexpr ::std::uintptr_t kRva_AAIFNPBFMLO = 0xDAEE860u;
    static constexpr ::std::uintptr_t kRva_PGBBIFBLLNH = 0xDAEE870u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDAEE880u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDIAEAMFDIB_TypeDefinitionIndex = 51441u;
#pragma pack(push, 1)
class CDIAEAMFDIB : public ::NLBIEMILEDE {
public:
    ::UnityEngine::Gradient* FNLDALLEOIJ; // 0x48
    ::UnityEngine::Gradient* PGMNDLOPCKK; // 0x50
    ::System::Single KLBFFEFFJID; // 0x58
    ::System::Int32 FNLJODICMKE; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(CDIAEAMFDIB_TypeDefinitionIndex, 0x76C20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAEE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDAEED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xDAEDFA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACMKLFOMPFC = ::CDIAEAMFDIB* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xDAEE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::CDIAEAMFDIB* ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDIAEAMFDIB* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::CDIAEAMFDIB* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0xDAEE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::CDIAEAMFDIB* ACMKLFOMPFC_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDIAEAMFDIB* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_3 = ::CDIAEAMFDIB* (*)(::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_3 { static constexpr ::std::uintptr_t rva = 0xDAEE4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_3; };
    static ::CDIAEAMFDIB* ACMKLFOMPFC_3(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_ACMKLFOMPFC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDIAEAMFDIB* (*)(::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_ACMKLFOMPFC_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDINLCMBHMG = ::System::Void (*)(::CDIAEAMFDIB*, const ::MethodInfo*);
    struct Hook_NDINLCMBHMG { static constexpr ::std::uintptr_t rva = 0xDAEE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDINLCMBHMG"; using Fn = Fn_NDINLCMBHMG; };
    static ::System::Void NDINLCMBHMG(::CDIAEAMFDIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_NDINLCMBHMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CDIAEAMFDIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_NDINLCMBHMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MAIJNFHJEBO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MAIJNFHJEBO { static constexpr ::std::uintptr_t rva = 0xDAEE5F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "MAIJNFHJEBO"; using Fn = Fn_MAIJNFHJEBO; };
    ::System::Single MAIJNFHJEBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_MAIJNFHJEBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_MAIJNFHJEBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MAIJNFHJEBO() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_LKPHONPDJMK = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_LKPHONPDJMK { static constexpr ::std::uintptr_t rva = 0xDAEE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPHONPDJMK"; using Fn = Fn_LKPHONPDJMK; };
    ::System::Void LKPHONPDJMK(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_LKPHONPDJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_LKPHONPDJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OALLGPDPIHI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OALLGPDPIHI { static constexpr ::std::uintptr_t rva = 0xDAEE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALLGPDPIHI"; using Fn = Fn_OALLGPDPIHI; };
    ::System::Void OALLGPDPIHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_OALLGPDPIHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_OALLGPDPIHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCMIKFEGODH = ::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*);
    struct Hook_GCMIKFEGODH { static constexpr ::std::uintptr_t rva = 0xDAEE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMIKFEGODH"; using Fn = Fn_GCMIKFEGODH; };
    ::System::Void GCMIKFEGODH(::UnityEngine::Gradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_GCMIKFEGODH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Gradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_GCMIKFEGODH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDEPIFKAHBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDEPIFKAHBI { static constexpr ::std::uintptr_t rva = 0xDAEE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDEPIFKAHBI"; using Fn = Fn_NDEPIFKAHBI; };
    ::System::Void NDEPIFKAHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_NDEPIFKAHBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_NDEPIFKAHBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHLOFDJDFIE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EHLOFDJDFIE { static constexpr ::std::uintptr_t rva = 0xDAEE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLOFDJDFIE"; using Fn = Fn_EHLOFDJDFIE; };
    ::System::Void EHLOFDJDFIE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_EHLOFDJDFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_EHLOFDJDFIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBPIGOCOHLK = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_CBPIGOCOHLK { static constexpr ::std::uintptr_t rva = 0xDAEE790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBPIGOCOHLK"; using Fn = Fn_CBPIGOCOHLK; };
    ::GGJFAFONDHN* CBPIGOCOHLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_CBPIGOCOHLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_CBPIGOCOHLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GGJFAFONDHN* CallVirtual_CBPIGOCOHLK() {
        return ::unitysdk::invoke_virtual<::GGJFAFONDHN*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NKMOMLLAMND = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKMOMLLAMND { static constexpr ::std::uintptr_t rva = 0xDAEE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKMOMLLAMND"; using Fn = Fn_NKMOMLLAMND; };
    ::System::Int32 NKMOMLLAMND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_NKMOMLLAMND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_NKMOMLLAMND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAIFNPBFMLO = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_AAIFNPBFMLO { static constexpr ::std::uintptr_t rva = 0xDAEE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIFNPBFMLO"; using Fn = Fn_AAIFNPBFMLO; };
    ::UnityEngine::Gradient* AAIFNPBFMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_AAIFNPBFMLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_AAIFNPBFMLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGBBIFBLLNH = ::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*);
    struct Hook_PGBBIFBLLNH { static constexpr ::std::uintptr_t rva = 0xDAEE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBBIFBLLNH"; using Fn = Fn_PGBBIFBLLNH; };
    ::UnityEngine::Gradient* PGBBIFBLLNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_PGBBIFBLLNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Gradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_PGBBIFBLLNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDAEE880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDIAEAMFDIB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDIAEAMFDIB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDIAEAMFDIB) == 0x60, "CDIAEAMFDIB size mismatch");
static_assert(offsetof(CDIAEAMFDIB, FNLDALLEOIJ) == 0x48, "CDIAEAMFDIB.FNLDALLEOIJ offset mismatch");
static_assert(offsetof(CDIAEAMFDIB, PGMNDLOPCKK) == 0x50, "CDIAEAMFDIB.PGMNDLOPCKK offset mismatch");
static_assert(offsetof(CDIAEAMFDIB, KLBFFEFFJID) == 0x58, "CDIAEAMFDIB.KLBFFEFFJID offset mismatch");
static_assert(offsetof(CDIAEAMFDIB, FNLJODICMKE) == 0x5C, "CDIAEAMFDIB.FNLJODICMKE offset mismatch");
UNITYSDK_DIAG_POP
