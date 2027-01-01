#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PHBPBBJDFIH_CTOR_OFFSET UNITYSDK_OFFSET(0xD379FD0)
#define PHBPBBJDFIH_CCTOR_OFFSET UNITYSDK_OFFSET(0xD37A090)
#define PHBPBBJDFIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD378750)
#define PHBPBBJDFIH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD3787A0)
#define PHBPBBJDFIH_BPHMDCICCHH_OFFSET UNITYSDK_OFFSET(0xD378C40)
#define PHBPBBJDFIH_LKECFMIIOHJ_OFFSET UNITYSDK_OFFSET(0xD378D70)
#define PHBPBBJDFIH_OOEIJAMGAGE_OFFSET UNITYSDK_OFFSET(0xD378870)
#define PHBPBBJDFIH_BFGJGBJAOKN_OFFSET UNITYSDK_OFFSET(0xD378E80)
#define PHBPBBJDFIH_EKLFBNNKOIK_OFFSET UNITYSDK_OFFSET(0xD378A00)
#define PHBPBBJDFIH_ANBNPNBGBAG_OFFSET UNITYSDK_OFFSET(0xD378EE0)
#define PHBPBBJDFIH_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xD378F50)
#define PHBPBBJDFIH_DCLDPIDGBKA_OFFSET UNITYSDK_OFFSET(0xD378FB0)
#define PHBPBBJDFIH_GEGJELIHEIN_OFFSET UNITYSDK_OFFSET(0xD379610)
#define PHBPBBJDFIH_AIPAFEDHKCD_OFFSET UNITYSDK_OFFSET(0xD379970)
#define PHBPBBJDFIH_NAHKINCNECJ_OFFSET UNITYSDK_OFFSET(0xD378A90)

namespace offsets {
struct PHBPBBJDFIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63241u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFEGDMAMPBF = 0x10u;
    static constexpr ::std::size_t kField_BCKPDLCEFHH = 0x18u;
    static constexpr ::std::size_t kField_GMPKDNDENLK = 0x20u;
    static constexpr ::std::size_t kField_MAIFJIALPLJ = 0x28u;
    static constexpr ::std::size_t kField_IPINEPCDFDO = 0x30u;
    static constexpr ::std::size_t kField_DIOOIEHBNHJ = 0x38u;
    static constexpr ::std::size_t kField_OFABLKBBNHC = 0x40u;
    static constexpr ::std::size_t kField_DLFPFLOAGGG = 0x48u;
    static constexpr ::std::size_t kField_JHLJODHMEMP = 0x50u;
    static constexpr ::std::size_t kField_LOMMNBIANJO = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_OELILMHMLIG = 0x167C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD379FD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD37A090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD378750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD3787A0u;
    static constexpr ::std::uintptr_t kRva_BPHMDCICCHH = 0xD378C40u;
    static constexpr ::std::uintptr_t kRva_LKECFMIIOHJ = 0xD378D70u;
    static constexpr ::std::uintptr_t kRva_OOEIJAMGAGE = 0xD378870u;
    static constexpr ::std::uintptr_t kRva_BFGJGBJAOKN = 0xD378E80u;
    static constexpr ::std::uintptr_t kRva_EKLFBNNKOIK = 0xD378A00u;
    static constexpr ::std::uintptr_t kRva_ANBNPNBGBAG = 0xD378EE0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xD378F50u;
    static constexpr ::std::uintptr_t kRva_DCLDPIDGBKA = 0xD378FB0u;
    static constexpr ::std::uintptr_t kRva_GEGJELIHEIN = 0xD379610u;
    static constexpr ::std::uintptr_t kRva_AIPAFEDHKCD = 0xD379970u;
    static constexpr ::std::uintptr_t kRva_NAHKINCNECJ = 0xD378A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHBPBBJDFIH_TypeDefinitionIndex = 63241u;
#pragma pack(push, 1)
class PHBPBBJDFIH : public ::Il2CppObject {
public:
    using NGOBEAADBKI = ::PHBPBBJDFIH__NGOBEAADBKI;
    ::Il2CppList<::KJCHLFOFENJ*>* GFEGDMAMPBF; // 0x10
    ::Il2CppList<::PHBPBBJDFIH__NGOBEAADBKI*>* BCKPDLCEFHH; // 0x18
    ::UnityEngine::Transform* GMPKDNDENLK; // 0x20
    ::Il2CppDictionary<::System::String*, ::KJCHLFOFENJ*>* MAIFJIALPLJ; // 0x28
    ::RPGTools::Timeline::VirtualCameraNoiseConfig* IPINEPCDFDO; // 0x30
    ::KEGNPEGPLPM* DIOOIEHBNHJ; // 0x38
    ::std::uint8_t OFABLKBBNHC[0x8]; // 0x40 (opaque: System.Nullable<System.Single>)
    ::std::uint8_t DLFPFLOAGGG[0x8]; // 0x48 (opaque: System.Nullable<System.Single>)
    ::UnityEngine::Vector3 JHLJODHMEMP; // 0x50
    ::UnityEngine::Vector3 LOMMNBIANJO; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_OELILMHMLIG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PHBPBBJDFIH_TypeDefinitionIndex, 0x167C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD379FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD37A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD378750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD3787A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPHMDCICCHH = ::System::Void (*)(void*, ::System::String*, ::KJCHLFOFENJ*, const ::MethodInfo*);
    struct Hook_BPHMDCICCHH { static constexpr ::std::uintptr_t rva = 0xD378C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHMDCICCHH"; using Fn = Fn_BPHMDCICCHH; };
    ::System::Void BPHMDCICCHH(::System::String* a1, ::KJCHLFOFENJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_BPHMDCICCHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::KJCHLFOFENJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_BPHMDCICCHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKECFMIIOHJ = ::System::Boolean (*)(void*, ::System::String*, ::KJCHLFOFENJ**, const ::MethodInfo*);
    struct Hook_LKECFMIIOHJ { static constexpr ::std::uintptr_t rva = 0xD378D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKECFMIIOHJ"; using Fn = Fn_LKECFMIIOHJ; };
    ::System::Boolean LKECFMIIOHJ(::System::String* a1, ::KJCHLFOFENJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_LKECFMIIOHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::KJCHLFOFENJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_LKECFMIIOHJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOEIJAMGAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOEIJAMGAGE { static constexpr ::std::uintptr_t rva = 0xD378870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOEIJAMGAGE"; using Fn = Fn_OOEIJAMGAGE; };
    ::System::Void OOEIJAMGAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_OOEIJAMGAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_OOEIJAMGAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFGJGBJAOKN = ::System::Void (*)(void*, ::KEGNPEGPLPM*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BFGJGBJAOKN { static constexpr ::std::uintptr_t rva = 0xD378E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGJGBJAOKN"; using Fn = Fn_BFGJGBJAOKN; };
    ::System::Void BFGJGBJAOKN(::KEGNPEGPLPM* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_BFGJGBJAOKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEGNPEGPLPM*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_BFGJGBJAOKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKLFBNNKOIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKLFBNNKOIK { static constexpr ::std::uintptr_t rva = 0xD378A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLFBNNKOIK"; using Fn = Fn_EKLFBNNKOIK; };
    ::System::Void EKLFBNNKOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_EKLFBNNKOIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_EKLFBNNKOIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANBNPNBGBAG = ::KJCHLFOFENJ* (*)(void*, ::RPG::GameCore::VCameraShakeV2*, const ::MethodInfo*);
    struct Hook_ANBNPNBGBAG { static constexpr ::std::uintptr_t rva = 0xD378EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANBNPNBGBAG"; using Fn = Fn_ANBNPNBGBAG; };
    ::KJCHLFOFENJ* ANBNPNBGBAG(::RPG::GameCore::VCameraShakeV2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_ANBNPNBGBAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJCHLFOFENJ* (*)(void*, ::RPG::GameCore::VCameraShakeV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_ANBNPNBGBAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xD378F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCLDPIDGBKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DCLDPIDGBKA { static constexpr ::std::uintptr_t rva = 0xD378FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCLDPIDGBKA"; using Fn = Fn_DCLDPIDGBKA; };
    ::System::Void DCLDPIDGBKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_DCLDPIDGBKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_DCLDPIDGBKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEGJELIHEIN = ::System::Void (*)(void*, ::RPGTools::Timeline::VirtualCameraNoiseConfig*, const ::MethodInfo*);
    struct Hook_GEGJELIHEIN { static constexpr ::std::uintptr_t rva = 0xD379610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEGJELIHEIN"; using Fn = Fn_GEGJELIHEIN; };
    ::System::Void GEGJELIHEIN(::RPGTools::Timeline::VirtualCameraNoiseConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_GEGJELIHEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VirtualCameraNoiseConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_GEGJELIHEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIPAFEDHKCD = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*);
    struct Hook_AIPAFEDHKCD { static constexpr ::std::uintptr_t rva = 0xD379970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIPAFEDHKCD"; using Fn = Fn_AIPAFEDHKCD; };
    ::System::Void AIPAFEDHKCD(::Cinemachine::CinemachineVirtualCamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_AIPAFEDHKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_AIPAFEDHKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAHKINCNECJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAHKINCNECJ { static constexpr ::std::uintptr_t rva = 0xD378A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHKINCNECJ"; using Fn = Fn_NAHKINCNECJ; };
    ::System::Void NAHKINCNECJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHBPBBJDFIH_NAHKINCNECJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHBPBBJDFIH_NAHKINCNECJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHBPBBJDFIH) == 0x68, "PHBPBBJDFIH size mismatch");
static_assert(offsetof(PHBPBBJDFIH, GFEGDMAMPBF) == 0x10, "PHBPBBJDFIH.GFEGDMAMPBF offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, BCKPDLCEFHH) == 0x18, "PHBPBBJDFIH.BCKPDLCEFHH offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, GMPKDNDENLK) == 0x20, "PHBPBBJDFIH.GMPKDNDENLK offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, MAIFJIALPLJ) == 0x28, "PHBPBBJDFIH.MAIFJIALPLJ offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, IPINEPCDFDO) == 0x30, "PHBPBBJDFIH.IPINEPCDFDO offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, DIOOIEHBNHJ) == 0x38, "PHBPBBJDFIH.DIOOIEHBNHJ offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, OFABLKBBNHC) == 0x40, "PHBPBBJDFIH.OFABLKBBNHC offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, DLFPFLOAGGG) == 0x48, "PHBPBBJDFIH.DLFPFLOAGGG offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, JHLJODHMEMP) == 0x50, "PHBPBBJDFIH.JHLJODHMEMP offset mismatch");
static_assert(offsetof(PHBPBBJDFIH, LOMMNBIANJO) == 0x5C, "PHBPBBJDFIH.LOMMNBIANJO offset mismatch");
UNITYSDK_DIAG_POP
