#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HALDCIPELNK_CTOR_OFFSET UNITYSDK_OFFSET(0x17635770)
#define HALDCIPELNK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17635A20)
#define HALDCIPELNK_CCTOR_OFFSET UNITYSDK_OFFSET(0x17635F10)
#define HALDCIPELNK_PKCKPFHCODN_OFFSET UNITYSDK_OFFSET(0x17635550)
#define HALDCIPELNK_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x176355C0)
#define HALDCIPELNK_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0x17635850)
#define HALDCIPELNK_MONCPDPAGFL_OFFSET UNITYSDK_OFFSET(0x17635970)
#define HALDCIPELNK_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x17635A80)
#define HALDCIPELNK_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0x17635B00)
#define HALDCIPELNK_DNHMJBOPONA_OFFSET UNITYSDK_OFFSET(0x17635C00)
#define HALDCIPELNK_LKPHONPDJMK_OFFSET UNITYSDK_OFFSET(0x17635C70)
#define HALDCIPELNK_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x17635CD0)
#define HALDCIPELNK_PLFDCONMOKD_OFFSET UNITYSDK_OFFSET(0x176357E0)
#define HALDCIPELNK_ADBHOKHKANC_OFFSET UNITYSDK_OFFSET(0x17635D20)
#define HALDCIPELNK_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x17635D70)
#define HALDCIPELNK_BMFDLLJFKML_OFFSET UNITYSDK_OFFSET(0x17635E30)
#define HALDCIPELNK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17635E40)

namespace offsets {
struct HALDCIPELNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51432u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIAABPCBIND = 0x58u;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x60u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x768A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17635770u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17635A20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17635F10u;
    static constexpr ::std::uintptr_t kRva_PKCKPFHCODN = 0x17635550u;
    static constexpr int kSlot_PKCKPFHCODN = 6;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x176355C0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0x17635850u;
    static constexpr ::std::uintptr_t kRva_MONCPDPAGFL = 0x17635970u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x17635A80u;
    static constexpr int kSlot_ABKBOGIGAEH = 7;
    static constexpr ::std::uintptr_t kRva_NLKPKABOIPJ = 0x17635B00u;
    static constexpr int kSlot_NLKPKABOIPJ = 19;
    static constexpr ::std::uintptr_t kRva_DNHMJBOPONA = 0x17635C00u;
    static constexpr int kSlot_DNHMJBOPONA = 20;
    static constexpr ::std::uintptr_t kRva_LKPHONPDJMK = 0x17635C70u;
    static constexpr int kSlot_LKPHONPDJMK = 14;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x17635CD0u;
    static constexpr int kSlot_MNGGAOFNGIP = 15;
    static constexpr ::std::uintptr_t kRva_PLFDCONMOKD = 0x176357E0u;
    static constexpr ::std::uintptr_t kRva_ADBHOKHKANC = 0x17635D20u;
    static constexpr int kSlot_ADBHOKHKANC = 16;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x17635D70u;
    static constexpr int kSlot_PPEGOIODAKI = 12;
    static constexpr ::std::uintptr_t kRva_BMFDLLJFKML = 0x17635E30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17635E40u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HALDCIPELNK_TypeDefinitionIndex = 51432u;
#pragma pack(push, 1)
class HALDCIPELNK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x48];
    ::UnityEngine::AnimationCurve* GIAABPCBIND; // 0x58
    ::System::Single KLBFFEFFJID; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(HALDCIPELNK_TypeDefinitionIndex, 0x768A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17635770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17635A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17635F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKCKPFHCODN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKCKPFHCODN { static constexpr ::std::uintptr_t rva = 0x17635550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKCKPFHCODN"; using Fn = Fn_PKCKPFHCODN; };
    ::System::Void PKCKPFHCODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_PKCKPFHCODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_PKCKPFHCODN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PKCKPFHCODN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACMKLFOMPFC = ::HALDCIPELNK* (*)(::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x176355C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::HALDCIPELNK* ACMKLFOMPFC(::EnviromentSystemV2Space::EnvCallbackCurveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HALDCIPELNK* (*)(::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::HALDCIPELNK* (*)(::UnityEngine::AnimationCurve*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0x17635850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::HALDCIPELNK* ACMKLFOMPFC_2(::UnityEngine::AnimationCurve* a1, ::EnviromentSystemV2Space::EnvCallbackCurveType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HALDCIPELNK* (*)(::UnityEngine::AnimationCurve*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MONCPDPAGFL = ::System::Void (*)(::HALDCIPELNK*, const ::MethodInfo*);
    struct Hook_MONCPDPAGFL { static constexpr ::std::uintptr_t rva = 0x17635970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONCPDPAGFL"; using Fn = Fn_MONCPDPAGFL; };
    static ::System::Void MONCPDPAGFL(::HALDCIPELNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_MONCPDPAGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HALDCIPELNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_MONCPDPAGFL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x17635A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NLKPKABOIPJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLKPKABOIPJ { static constexpr ::std::uintptr_t rva = 0x17635B00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "NLKPKABOIPJ"; using Fn = Fn_NLKPKABOIPJ; };
    ::System::Void NLKPKABOIPJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_NLKPKABOIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_NLKPKABOIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NLKPKABOIPJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_DNHMJBOPONA = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNHMJBOPONA { static constexpr ::std::uintptr_t rva = 0x17635C00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "DNHMJBOPONA"; using Fn = Fn_DNHMJBOPONA; };
    ::System::Single DNHMJBOPONA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_DNHMJBOPONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_DNHMJBOPONA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_DNHMJBOPONA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_LKPHONPDJMK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKPHONPDJMK { static constexpr ::std::uintptr_t rva = 0x17635C70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LKPHONPDJMK"; using Fn = Fn_LKPHONPDJMK; };
    ::System::Void LKPHONPDJMK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_LKPHONPDJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_LKPHONPDJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKPHONPDJMK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x17635CD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_PLFDCONMOKD = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_PLFDCONMOKD { static constexpr ::std::uintptr_t rva = 0x176357E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFDCONMOKD"; using Fn = Fn_PLFDCONMOKD; };
    ::System::Void PLFDCONMOKD(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_PLFDCONMOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_PLFDCONMOKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADBHOKHKANC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ADBHOKHKANC { static constexpr ::std::uintptr_t rva = 0x17635D20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ADBHOKHKANC"; using Fn = Fn_ADBHOKHKANC; };
    ::System::Single ADBHOKHKANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_ADBHOKHKANC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_ADBHOKHKANC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ADBHOKHKANC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x17635D70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::GGJFAFONDHN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_BMFDLLJFKML = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_BMFDLLJFKML { static constexpr ::std::uintptr_t rva = 0x17635E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFDLLJFKML"; using Fn = Fn_BMFDLLJFKML; };
    ::UnityEngine::AnimationCurve* BMFDLLJFKML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_BMFDLLJFKML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_BMFDLLJFKML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17635E40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HALDCIPELNK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HALDCIPELNK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HALDCIPELNK) == 0x68, "HALDCIPELNK size mismatch");
static_assert(offsetof(HALDCIPELNK, GIAABPCBIND) == 0x58, "HALDCIPELNK.GIAABPCBIND offset mismatch");
static_assert(offsetof(HALDCIPELNK, KLBFFEFFJID) == 0x60, "HALDCIPELNK.KLBFFEFFJID offset mismatch");
UNITYSDK_DIAG_POP
