#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define DEGDOEMPKCM_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9A450)
#define DEGDOEMPKCM_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xFB9A460)
#define DEGDOEMPKCM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB9A4B0)
#define DEGDOEMPKCM_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xFB9A570)
#define DEGDOEMPKCM_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xFB9A520)
#define DEGDOEMPKCM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFB9A700)
#define DEGDOEMPKCM_EINENLPEMBK_OFFSET UNITYSDK_OFFSET(0xFB9AB40)
#define DEGDOEMPKCM_BPDFPHNAJOE_OFFSET UNITYSDK_OFFSET(0xFB9ADE0)
#define DEGDOEMPKCM_IILFIAPOKLK_OFFSET UNITYSDK_OFFSET(0xFB9A770)
#define DEGDOEMPKCM_JCFHPINEJAB_OFFSET UNITYSDK_OFFSET(0xFB9B560)
#define DEGDOEMPKCM_OOIKNGPCKEA_OFFSET UNITYSDK_OFFSET(0xFB9AD40)
#define DEGDOEMPKCM_CJOJOFNLMKJ_OFFSET UNITYSDK_OFFSET(0xFB9B610)
#define DEGDOEMPKCM_JNNOLPMKBDF_OFFSET UNITYSDK_OFFSET(0xFB9ACA0)
#define DEGDOEMPKCM_DLFFCMJKEGM_OFFSET UNITYSDK_OFFSET(0xFB9B050)
#define DEGDOEMPKCM_IAPLJJGEGDC_OFFSET UNITYSDK_OFFSET(0xFB9AED0)
#define DEGDOEMPKCM_JFBJDGPAMHH_OFFSET UNITYSDK_OFFSET(0xFB9B200)
#define DEGDOEMPKCM_EBGOEKHHJFD_OFFSET UNITYSDK_OFFSET(0xFB9AF50)
#define DEGDOEMPKCM_JBOIEAKILKO_OFFSET UNITYSDK_OFFSET(0xFB9B3B0)
#define DEGDOEMPKCM_PJKEJOPFAHD_OFFSET UNITYSDK_OFFSET(0xFB9AFD0)

namespace offsets {
struct DEGDOEMPKCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59618u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAIBBECPIFJ = 0x18u;
    static constexpr ::std::size_t kField_DFGBIEALLDD = 0x20u;
    static constexpr ::std::size_t kField_OEIBNCMNNJP = 0x21u;
    static constexpr ::std::size_t kField_DPIKBLEOFGM = 0x22u;
    static constexpr ::std::size_t kField_FIJCHDIEKGF = 0x24u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x28u;
    static constexpr ::std::size_t kField_FEKKGMEBEBG = 0x2Cu;
    static constexpr ::std::size_t kField_IFJMLKGEBKD = 0x30u;
    static constexpr ::std::size_t kField_HDKKECHDBCN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9A450u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xFB9A460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB9A4B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xFB9A570u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xFB9A520u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFB9A700u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_EINENLPEMBK = 0xFB9AB40u;
    static constexpr ::std::uintptr_t kRva_BPDFPHNAJOE = 0xFB9ADE0u;
    static constexpr ::std::uintptr_t kRva_IILFIAPOKLK = 0xFB9A770u;
    static constexpr ::std::uintptr_t kRva_JCFHPINEJAB = 0xFB9B560u;
    static constexpr ::std::uintptr_t kRva_OOIKNGPCKEA = 0xFB9AD40u;
    static constexpr ::std::uintptr_t kRva_CJOJOFNLMKJ = 0xFB9B610u;
    static constexpr ::std::uintptr_t kRva_JNNOLPMKBDF = 0xFB9ACA0u;
    static constexpr ::std::uintptr_t kRva_DLFFCMJKEGM = 0xFB9B050u;
    static constexpr ::std::uintptr_t kRva_IAPLJJGEGDC = 0xFB9AED0u;
    static constexpr ::std::uintptr_t kRva_JFBJDGPAMHH = 0xFB9B200u;
    static constexpr ::std::uintptr_t kRva_EBGOEKHHJFD = 0xFB9AF50u;
    static constexpr ::std::uintptr_t kRva_JBOIEAKILKO = 0xFB9B3B0u;
    static constexpr ::std::uintptr_t kRva_PJKEJOPFAHD = 0xFB9AFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEGDOEMPKCM_TypeDefinitionIndex = 59618u;
#pragma pack(push, 1)
class DEGDOEMPKCM : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::Client::RendererMaterialCache* EAIBBECPIFJ; // 0x18
    ::System::Boolean DFGBIEALLDD; // 0x20
    ::System::Boolean OEIBNCMNNJP; // 0x21
    ::System::Boolean DPIKBLEOFGM; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Single FIJCHDIEKGF; // 0x24
    ::System::Single LKBKDNAMNEG; // 0x28
    ::System::Single FEKKGMEBEBG; // 0x2C
    ::System::Single IFJMLKGEBKD; // 0x30
    ::System::Single HDKKECHDBCN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xFB9A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB9A4B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xFB9A570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xFB9A520u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFB9A700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EINENLPEMBK = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_EINENLPEMBK { static constexpr ::std::uintptr_t rva = 0xFB9AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EINENLPEMBK"; using Fn = Fn_EINENLPEMBK; };
    ::System::Void EINENLPEMBK(::UnityEngine::Color a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Color a4, ::UnityEngine::Color a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_EINENLPEMBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Single, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_EINENLPEMBK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BPDFPHNAJOE = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BPDFPHNAJOE { static constexpr ::std::uintptr_t rva = 0xFB9ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPDFPHNAJOE"; using Fn = Fn_BPDFPHNAJOE; };
    ::System::Void BPDFPHNAJOE(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_BPDFPHNAJOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_BPDFPHNAJOE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IILFIAPOKLK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IILFIAPOKLK { static constexpr ::std::uintptr_t rva = 0xFB9A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILFIAPOKLK"; using Fn = Fn_IILFIAPOKLK; };
    ::System::Void IILFIAPOKLK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_IILFIAPOKLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_IILFIAPOKLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCFHPINEJAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCFHPINEJAB { static constexpr ::std::uintptr_t rva = 0xFB9B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFHPINEJAB"; using Fn = Fn_JCFHPINEJAB; };
    ::System::Boolean JCFHPINEJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_JCFHPINEJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_JCFHPINEJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOIKNGPCKEA = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OOIKNGPCKEA { static constexpr ::std::uintptr_t rva = 0xFB9AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOIKNGPCKEA"; using Fn = Fn_OOIKNGPCKEA; };
    ::System::Void OOIKNGPCKEA(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_OOIKNGPCKEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_OOIKNGPCKEA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJOJOFNLMKJ = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJOJOFNLMKJ { static constexpr ::std::uintptr_t rva = 0xFB9B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJOJOFNLMKJ"; using Fn = Fn_CJOJOFNLMKJ; };
    ::System::Single CJOJOFNLMKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_CJOJOFNLMKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_CJOJOFNLMKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNNOLPMKBDF = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_JNNOLPMKBDF { static constexpr ::std::uintptr_t rva = 0xFB9ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNNOLPMKBDF"; using Fn = Fn_JNNOLPMKBDF; };
    ::System::Void JNNOLPMKBDF(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_JNNOLPMKBDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_JNNOLPMKBDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLFFCMJKEGM = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DLFFCMJKEGM { static constexpr ::std::uintptr_t rva = 0xFB9B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFFCMJKEGM"; using Fn = Fn_DLFFCMJKEGM; };
    ::System::Void DLFFCMJKEGM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_DLFFCMJKEGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_DLFFCMJKEGM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IAPLJJGEGDC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IAPLJJGEGDC { static constexpr ::std::uintptr_t rva = 0xFB9AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPLJJGEGDC"; using Fn = Fn_IAPLJJGEGDC; };
    ::System::Void IAPLJJGEGDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_IAPLJJGEGDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_IAPLJJGEGDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFBJDGPAMHH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JFBJDGPAMHH { static constexpr ::std::uintptr_t rva = 0xFB9B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFBJDGPAMHH"; using Fn = Fn_JFBJDGPAMHH; };
    ::System::Void JFBJDGPAMHH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_JFBJDGPAMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_JFBJDGPAMHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBGOEKHHJFD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EBGOEKHHJFD { static constexpr ::std::uintptr_t rva = 0xFB9AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGOEKHHJFD"; using Fn = Fn_EBGOEKHHJFD; };
    ::System::Void EBGOEKHHJFD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_EBGOEKHHJFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_EBGOEKHHJFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBOIEAKILKO = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JBOIEAKILKO { static constexpr ::std::uintptr_t rva = 0xFB9B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBOIEAKILKO"; using Fn = Fn_JBOIEAKILKO; };
    ::System::Void JBOIEAKILKO(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_JBOIEAKILKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_JBOIEAKILKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJKEJOPFAHD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PJKEJOPFAHD { static constexpr ::std::uintptr_t rva = 0xFB9AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJKEJOPFAHD"; using Fn = Fn_PJKEJOPFAHD; };
    ::System::Void PJKEJOPFAHD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEGDOEMPKCM_PJKEJOPFAHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEGDOEMPKCM_PJKEJOPFAHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEGDOEMPKCM) == 0x38, "DEGDOEMPKCM size mismatch");
static_assert(offsetof(DEGDOEMPKCM, EAIBBECPIFJ) == 0x18, "DEGDOEMPKCM.EAIBBECPIFJ offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, DFGBIEALLDD) == 0x20, "DEGDOEMPKCM.DFGBIEALLDD offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, OEIBNCMNNJP) == 0x21, "DEGDOEMPKCM.OEIBNCMNNJP offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, DPIKBLEOFGM) == 0x22, "DEGDOEMPKCM.DPIKBLEOFGM offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, FIJCHDIEKGF) == 0x24, "DEGDOEMPKCM.FIJCHDIEKGF offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, LKBKDNAMNEG) == 0x28, "DEGDOEMPKCM.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, FEKKGMEBEBG) == 0x2C, "DEGDOEMPKCM.FEKKGMEBEBG offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, IFJMLKGEBKD) == 0x30, "DEGDOEMPKCM.IFJMLKGEBKD offset mismatch");
static_assert(offsetof(DEGDOEMPKCM, HDKKECHDBCN) == 0x34, "DEGDOEMPKCM.HDKKECHDBCN offset mismatch");
UNITYSDK_DIAG_POP
