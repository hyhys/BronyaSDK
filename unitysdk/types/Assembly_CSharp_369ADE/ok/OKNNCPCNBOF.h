#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define OKNNCPCNBOF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE5080)
#define OKNNCPCNBOF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFE5EA0)
#define OKNNCPCNBOF_PKCKPFHCODN_OFFSET UNITYSDK_OFFSET(0xCFE4E10)
#define OKNNCPCNBOF_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCFE4F40)
#define OKNNCPCNBOF_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0xCFE5340)
#define OKNNCPCNBOF_ACMKLFOMPFC_OFFSET_3 UNITYSDK_OFFSET(0xCFE5530)
#define OKNNCPCNBOF_MONCPDPAGFL_OFFSET UNITYSDK_OFFSET(0xCFE5650)
#define OKNNCPCNBOF_GMAODOHDICP_OFFSET UNITYSDK_OFFSET(0xCFE52E0)
#define OKNNCPCNBOF_GIAAPOOFDPN_OFFSET UNITYSDK_OFFSET(0xCFE4E90)
#define OKNNCPCNBOF_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCFE5700)
#define OKNNCPCNBOF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCFE58B0)
#define OKNNCPCNBOF_NLKPKABOIPJ_OFFSET UNITYSDK_OFFSET(0xCFE5930)
#define OKNNCPCNBOF_DNHMJBOPONA_OFFSET UNITYSDK_OFFSET(0xCFE5A40)
#define OKNNCPCNBOF_LKPHONPDJMK_OFFSET UNITYSDK_OFFSET(0xCFE5AD0)
#define OKNNCPCNBOF_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xCFE5B20)
#define OKNNCPCNBOF_PLFDCONMOKD_OFFSET UNITYSDK_OFFSET(0xCFE5430)
#define OKNNCPCNBOF_ADBHOKHKANC_OFFSET UNITYSDK_OFFSET(0xCFE5B80)
#define OKNNCPCNBOF_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xCFE5BE0)
#define OKNNCPCNBOF_FOOLJBABEJE_OFFSET UNITYSDK_OFFSET(0xCFE5E90)

namespace offsets {
struct OKNNCPCNBOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51440u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIAABPCBIND = 0x60u;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x68u;
    static constexpr ::std::uint32_t kStatic_IIECJEJFPCI = 0x6BF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE5080u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFE5EA0u;
    static constexpr ::std::uintptr_t kRva_PKCKPFHCODN = 0xCFE4E10u;
    static constexpr int kSlot_PKCKPFHCODN = 6;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCFE4F40u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0xCFE5340u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_3 = 0xCFE5530u;
    static constexpr ::std::uintptr_t kRva_MONCPDPAGFL = 0xCFE5650u;
    static constexpr ::std::uintptr_t kRva_GMAODOHDICP = 0xCFE52E0u;
    static constexpr ::std::uintptr_t kRva_GIAAPOOFDPN = 0xCFE4E90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xCFE5700u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCFE58B0u;
    static constexpr int kSlot_ABKBOGIGAEH = 7;
    static constexpr ::std::uintptr_t kRva_NLKPKABOIPJ = 0xCFE5930u;
    static constexpr int kSlot_NLKPKABOIPJ = 19;
    static constexpr ::std::uintptr_t kRva_DNHMJBOPONA = 0xCFE5A40u;
    static constexpr int kSlot_DNHMJBOPONA = 20;
    static constexpr ::std::uintptr_t kRva_LKPHONPDJMK = 0xCFE5AD0u;
    static constexpr int kSlot_LKPHONPDJMK = 14;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xCFE5B20u;
    static constexpr int kSlot_MNGGAOFNGIP = 15;
    static constexpr ::std::uintptr_t kRva_PLFDCONMOKD = 0xCFE5430u;
    static constexpr ::std::uintptr_t kRva_ADBHOKHKANC = 0xCFE5B80u;
    static constexpr int kSlot_ADBHOKHKANC = 16;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xCFE5BE0u;
    static constexpr int kSlot_PPEGOIODAKI = 12;
    static constexpr ::std::uintptr_t kRva_FOOLJBABEJE = 0xCFE5E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKNNCPCNBOF_TypeDefinitionIndex = 51440u;
#pragma pack(push, 1)
class OKNNCPCNBOF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x50];
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* GIAABPCBIND; // 0x60
    ::System::Single KLBFFEFFJID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGJFAFONDHN__EEKAKLHGDHM** StaticGet_IIECJEJFPCI() noexcept {
        return reinterpret_cast<::GGJFAFONDHN__EEKAKLHGDHM**>(::Il2CppClass::GetStaticFieldFromIndex(OKNNCPCNBOF_TypeDefinitionIndex, 0x6BF40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFE5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKCKPFHCODN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKCKPFHCODN { static constexpr ::std::uintptr_t rva = 0xCFE4E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PKCKPFHCODN"; using Fn = Fn_PKCKPFHCODN; };
    ::System::Void PKCKPFHCODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_PKCKPFHCODN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_PKCKPFHCODN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PKCKPFHCODN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACMKLFOMPFC = ::OKNNCPCNBOF* (*)(::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCFE4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::OKNNCPCNBOF* ACMKLFOMPFC(::EnviromentSystemV2Space::EnvCallbackCurveType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKNNCPCNBOF* (*)(::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::OKNNCPCNBOF* (*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0xCFE5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    static ::OKNNCPCNBOF* ACMKLFOMPFC_2(::UnityEngine::AnimationCurve* a1, ::UnityEngine::AnimationCurve* a2, ::UnityEngine::AnimationCurve* a3, ::EnviromentSystemV2Space::EnvCallbackCurveType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKNNCPCNBOF* (*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_3 = ::OKNNCPCNBOF* (*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_3 { static constexpr ::std::uintptr_t rva = 0xCFE5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_3; };
    static ::OKNNCPCNBOF* ACMKLFOMPFC_3(::UnityEngine::AnimationCurve* a1, ::UnityEngine::AnimationCurve* a2, ::UnityEngine::AnimationCurve* a3, ::UnityEngine::AnimationCurve* a4, ::EnviromentSystemV2Space::EnvCallbackCurveType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_ACMKLFOMPFC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKNNCPCNBOF* (*)(::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::EnviromentSystemV2Space::EnvCallbackCurveType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_ACMKLFOMPFC_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MONCPDPAGFL = ::System::Void (*)(::OKNNCPCNBOF*, const ::MethodInfo*);
    struct Hook_MONCPDPAGFL { static constexpr ::std::uintptr_t rva = 0xCFE5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONCPDPAGFL"; using Fn = Fn_MONCPDPAGFL; };
    static ::System::Void MONCPDPAGFL(::OKNNCPCNBOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_MONCPDPAGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKNNCPCNBOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_MONCPDPAGFL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMAODOHDICP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMAODOHDICP { static constexpr ::std::uintptr_t rva = 0xCFE52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMAODOHDICP"; using Fn = Fn_GMAODOHDICP; };
    ::System::Void GMAODOHDICP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_GMAODOHDICP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_GMAODOHDICP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIAAPOOFDPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIAAPOOFDPN { static constexpr ::std::uintptr_t rva = 0xCFE4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAAPOOFDPN"; using Fn = Fn_GIAAPOOFDPN; };
    ::System::Void GIAAPOOFDPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_GIAAPOOFDPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_GIAAPOOFDPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xCFE5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::UnityEngine::Vector4 KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCFE58B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NLKPKABOIPJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLKPKABOIPJ { static constexpr ::std::uintptr_t rva = 0xCFE5930u; static constexpr int slot = 19; static constexpr ::std::string_view name = "NLKPKABOIPJ"; using Fn = Fn_NLKPKABOIPJ; };
    ::System::Void NLKPKABOIPJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_NLKPKABOIPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_NLKPKABOIPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NLKPKABOIPJ(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_DNHMJBOPONA = ::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNHMJBOPONA { static constexpr ::std::uintptr_t rva = 0xCFE5A40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "DNHMJBOPONA"; using Fn = Fn_DNHMJBOPONA; };
    ::UnityEngine::Vector4 DNHMJBOPONA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_DNHMJBOPONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_DNHMJBOPONA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_DNHMJBOPONA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_LKPHONPDJMK = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_LKPHONPDJMK { static constexpr ::std::uintptr_t rva = 0xCFE5AD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LKPHONPDJMK"; using Fn = Fn_LKPHONPDJMK; };
    ::System::Void LKPHONPDJMK(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_LKPHONPDJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_LKPHONPDJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKPHONPDJMK(::UnityEngine::Vector4 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MNGGAOFNGIP = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xCFE5B20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::UnityEngine::Vector4 MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_MNGGAOFNGIP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_PLFDCONMOKD = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_PLFDCONMOKD { static constexpr ::std::uintptr_t rva = 0xCFE5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFDCONMOKD"; using Fn = Fn_PLFDCONMOKD; };
    ::System::Void PLFDCONMOKD(::System::Int32 a1, ::UnityEngine::AnimationCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_PLFDCONMOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_PLFDCONMOKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADBHOKHKANC = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_ADBHOKHKANC { static constexpr ::std::uintptr_t rva = 0xCFE5B80u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ADBHOKHKANC"; using Fn = Fn_ADBHOKHKANC; };
    ::UnityEngine::Vector4 ADBHOKHKANC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_ADBHOKHKANC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_ADBHOKHKANC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_ADBHOKHKANC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xCFE5BE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PPEGOIODAKI(::GGJFAFONDHN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_FOOLJBABEJE = ::Il2CppArray<::UnityEngine::AnimationCurve*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FOOLJBABEJE { static constexpr ::std::uintptr_t rva = 0xCFE5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOLJBABEJE"; using Fn = Fn_FOOLJBABEJE; };
    ::Il2CppArray<::UnityEngine::AnimationCurve*>* FOOLJBABEJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNNCPCNBOF_FOOLJBABEJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AnimationCurve*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNNCPCNBOF_FOOLJBABEJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKNNCPCNBOF) == 0x70, "OKNNCPCNBOF size mismatch");
static_assert(offsetof(OKNNCPCNBOF, GIAABPCBIND) == 0x60, "OKNNCPCNBOF.GIAABPCBIND offset mismatch");
static_assert(offsetof(OKNNCPCNBOF, KLBFFEFFJID) == 0x68, "OKNNCPCNBOF.KLBFFEFFJID offset mismatch");
UNITYSDK_DIAG_POP
