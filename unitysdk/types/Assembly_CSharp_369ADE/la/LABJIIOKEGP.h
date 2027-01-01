#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNHADICHLA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnvCallbackCurveType.h"

#define LABJIIOKEGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC59D840)
#define LABJIIOKEGP_CCTOR_OFFSET UNITYSDK_OFFSET(0xC59DEF0)
#define LABJIIOKEGP_BMAFJDHDMMM_OFFSET UNITYSDK_OFFSET(0xC59D4C0)
#define LABJIIOKEGP_EOIDCABMDEN_OFFSET UNITYSDK_OFFSET(0xC59D790)
#define LABJIIOKEGP_BMFDLLJFKML_OFFSET UNITYSDK_OFFSET(0xC59D880)
#define LABJIIOKEGP_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0xC59D890)
#define LABJIIOKEGP_DNHMJBOPONA_OFFSET UNITYSDK_OFFSET(0xC59D9C0)
#define LABJIIOKEGP_PLFDCONMOKD_OFFSET UNITYSDK_OFFSET(0xC59DA60)
#define LABJIIOKEGP_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC59DB00)
#define LABJIIOKEGP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC59DC30)
#define LABJIIOKEGP_MONCPDPAGFL_OFFSET UNITYSDK_OFFSET(0xC59DB80)
#define LABJIIOKEGP_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0xC59DDD0)
#define LABJIIOKEGP_PKCKPFHCODN_OFFSET UNITYSDK_OFFSET(0xC59DEA0)

namespace offsets {
struct LABJIIOKEGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51437u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBHBHECOCND = 0x78u;
    static constexpr ::std::size_t kField_GIAABPCBIND = 0x80u;
    static constexpr ::std::size_t kField_HLJFJJALIOJ = 0x88u;
    static constexpr ::std::size_t kField_OLBMJKIKBLG = 0x90u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x507B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59D840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC59DEF0u;
    static constexpr ::std::uintptr_t kRva_BMAFJDHDMMM = 0xC59D4C0u;
    static constexpr int kSlot_BMAFJDHDMMM = 9;
    static constexpr ::std::uintptr_t kRva_EOIDCABMDEN = 0xC59D790u;
    static constexpr int kSlot_EOIDCABMDEN = 8;
    static constexpr ::std::uintptr_t kRva_BMFDLLJFKML = 0xC59D880u;
    static constexpr ::std::uintptr_t kRva_NLKPKABOIPJ = 0xC59D890u;
    static constexpr int kSlot_NLKPKABOIPJ = 30;
    static constexpr ::std::uintptr_t kRva_DNHMJBOPONA = 0xC59D9C0u;
    static constexpr int kSlot_DNHMJBOPONA = 31;
    static constexpr ::std::uintptr_t kRva_PLFDCONMOKD = 0xC59DA60u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC59DB00u;
    static constexpr int kSlot_ABKBOGIGAEH = 7;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC59DC30u;
    static constexpr ::std::uintptr_t kRva_MONCPDPAGFL = 0xC59DB80u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0xC59DDD0u;
    static constexpr ::std::uintptr_t kRva_PKCKPFHCODN = 0xC59DEA0u;
    static constexpr int kSlot_PKCKPFHCODN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LABJIIOKEGP_TypeDefinitionIndex = 51437u;
#pragma pack(push, 1)
class LABJIIOKEGP : public ::AGNHADICHLA {
public:
    ::UnityEngine::GameObject* PBHBHECOCND; // 0x78
    ::HBEABJKBJAL* GIAABPCBIND; // 0x80
    ::PNEMLMAGOMM* HLJFJJALIOJ; // 0x88
    ::EnviromentSystemV2Space::EnvCallbackCurveType OLBMJKIKBLG; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(LABJIIOKEGP_TypeDefinitionIndex, 0x507B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC59DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BMAFJDHDMMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMAFJDHDMMM { static constexpr ::std::uintptr_t rva = 0xC59D4C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BMAFJDHDMMM"; using Fn = Fn_BMAFJDHDMMM; };
    ::System::Void BMAFJDHDMMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_BMAFJDHDMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_BMAFJDHDMMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BMAFJDHDMMM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EOIDCABMDEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIDCABMDEN { static constexpr ::std::uintptr_t rva = 0xC59D790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EOIDCABMDEN"; using Fn = Fn_EOIDCABMDEN; };
    ::System::Void EOIDCABMDEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_EOIDCABMDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_EOIDCABMDEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EOIDCABMDEN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BMFDLLJFKML = ::HBEABJKBJAL* (*)(void*, const ::MethodInfo*);
    struct Hook_BMFDLLJFKML { static constexpr ::std::uintptr_t rva = 0xC59D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFDLLJFKML"; using Fn = Fn_BMFDLLJFKML; };
    ::HBEABJKBJAL* BMFDLLJFKML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_BMFDLLJFKML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBEABJKBJAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_BMFDLLJFKML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLKPKABOIPJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLKPKABOIPJ { static constexpr ::std::uintptr_t rva = 0xC59D890u; static constexpr int slot = 30; static constexpr ::std::string_view name = "NLKPKABOIPJ"; using Fn = Fn_NLKPKABOIPJ; };
    ::System::Void NLKPKABOIPJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_NLKPKABOIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_NLKPKABOIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NLKPKABOIPJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_DNHMJBOPONA = ::UnityEngine::GameObject* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNHMJBOPONA { static constexpr ::std::uintptr_t rva = 0xC59D9C0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "DNHMJBOPONA"; using Fn = Fn_DNHMJBOPONA; };
    ::UnityEngine::GameObject* DNHMJBOPONA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_DNHMJBOPONA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_DNHMJBOPONA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_DNHMJBOPONA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_PLFDCONMOKD = ::System::Void (*)(void*, ::HBEABJKBJAL*, const ::MethodInfo*);
    struct Hook_PLFDCONMOKD { static constexpr ::std::uintptr_t rva = 0xC59DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFDCONMOKD"; using Fn = Fn_PLFDCONMOKD; };
    ::System::Void PLFDCONMOKD(::HBEABJKBJAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_PLFDCONMOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBEABJKBJAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_PLFDCONMOKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC59DB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ACMKLFOMPFC = ::LABJIIOKEGP* (*)(::System::String*, ::System::String*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC59DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::LABJIIOKEGP* ACMKLFOMPFC(::System::String* a1, ::System::String* a2, ::EnviromentSystemV2Space::EnvCallbackCurveType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABJIIOKEGP* (*)(::System::String*, ::System::String*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MONCPDPAGFL = ::System::Void (*)(::LABJIIOKEGP*, const ::MethodInfo*);
    struct Hook_MONCPDPAGFL { static constexpr ::std::uintptr_t rva = 0xC59DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONCPDPAGFL"; using Fn = Fn_MONCPDPAGFL; };
    static ::System::Void MONCPDPAGFL(::LABJIIOKEGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_MONCPDPAGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LABJIIOKEGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_MONCPDPAGFL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::LABJIIOKEGP* (*)(::HBEABJKBJAL*, ::System::String*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0xC59DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::LABJIIOKEGP* ACMKLFOMPFC_2(::HBEABJKBJAL* a1, ::System::String* a2, ::EnviromentSystemV2Space::EnvCallbackCurveType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABJIIOKEGP* (*)(::HBEABJKBJAL*, ::System::String*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PKCKPFHCODN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKCKPFHCODN { static constexpr ::std::uintptr_t rva = 0xC59DEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKCKPFHCODN"; using Fn = Fn_PKCKPFHCODN; };
    ::System::Void PKCKPFHCODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABJIIOKEGP_PKCKPFHCODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABJIIOKEGP_PKCKPFHCODN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PKCKPFHCODN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LABJIIOKEGP) == 0x98, "LABJIIOKEGP size mismatch");
static_assert(offsetof(LABJIIOKEGP, PBHBHECOCND) == 0x78, "LABJIIOKEGP.PBHBHECOCND offset mismatch");
static_assert(offsetof(LABJIIOKEGP, GIAABPCBIND) == 0x80, "LABJIIOKEGP.GIAABPCBIND offset mismatch");
static_assert(offsetof(LABJIIOKEGP, HLJFJJALIOJ) == 0x88, "LABJIIOKEGP.HLJFJJALIOJ offset mismatch");
static_assert(offsetof(LABJIIOKEGP, OLBMJKIKBLG) == 0x90, "LABJIIOKEGP.OLBMJKIKBLG offset mismatch");
UNITYSDK_DIAG_POP
