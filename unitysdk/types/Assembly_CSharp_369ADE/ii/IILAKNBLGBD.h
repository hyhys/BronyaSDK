#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GraphicQuality.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define IILAKNBLGBD_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC6410)
#define IILAKNBLGBD_CCTOR_OFFSET UNITYSDK_OFFSET(0xBDC6450)
#define IILAKNBLGBD_KODNOFIPEOH_OFFSET UNITYSDK_OFFSET(0xBDC53D0)
#define IILAKNBLGBD_ENMMCCNFDGC_OFFSET UNITYSDK_OFFSET(0xBDC5570)
#define IILAKNBLGBD_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xBDC56D0)
#define IILAKNBLGBD_PCDLKLNDNKO_OFFSET UNITYSDK_OFFSET(0xBDC5BA0)
#define IILAKNBLGBD_INTERPOLATERES_B_11_0_OFFSET UNITYSDK_OFFSET(0xBDC64D0)

namespace offsets {
struct IILAKNBLGBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51429u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJEFIJNAMF = 0x40u;
    static constexpr ::std::size_t kField_CNIJBCAMNPG = 0x48u;
    static constexpr ::std::size_t kField_NJJJEBNBDIL = 0x50u;
    static constexpr ::std::size_t kField_DAPKDIEKEGH = 0x58u;
    static constexpr ::std::size_t kField_KLHJPLELNNI = 0x5Cu;
    static constexpr ::std::size_t kField_KJECILPBCOD = 0x64u;
    static constexpr ::std::uint32_t kStatic_DGHDEJOAHFO = 0x6E510u;
    static constexpr ::std::uint32_t kStatic_BAGFJOFEJEK = 0x15A70u;
    static constexpr ::std::uint32_t kStatic_KAKCAOFGJBM = 0x15A74u;
    static constexpr ::std::uint32_t kStatic_DPBKJHAEHLI = 0x15A78u;
    static constexpr ::std::uint32_t kStatic_MBJODJGHFII = 0x15A7Cu;
    static constexpr ::std::uint32_t kStatic_IDBALFPIGFE = 0x15A80u;
    static constexpr ::std::uint32_t kStatic_GLHLKHCOOBF = 0x15A84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDC6410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBDC6450u;
    static constexpr ::std::uintptr_t kRva_KODNOFIPEOH = 0xBDC53D0u;
    static constexpr int kSlot_KODNOFIPEOH = 10;
    static constexpr ::std::uintptr_t kRva_ENMMCCNFDGC = 0xBDC5570u;
    static constexpr int kSlot_ENMMCCNFDGC = 11;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xBDC56D0u;
    static constexpr ::std::uintptr_t kRva_PCDLKLNDNKO = 0xBDC5BA0u;
    static constexpr int kSlot_PCDLKLNDNKO = 12;
    static constexpr ::std::uintptr_t kRva_m_InterpolateRes_b_u_11_0 = 0xBDC64D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IILAKNBLGBD_TypeDefinitionIndex = 51429u;
#pragma pack(push, 1)
class IILAKNBLGBD : public ::Il2CppObject {
public:
    using JCFMIPBLGFM = ::IILAKNBLGBD__JCFMIPBLGFM;
    ::std::uint8_t _pad_0x10[0x30];
    ::GGLPJCKICNF* CKJEFIJNAMF; // 0x40
    ::UnityEngine::ComputeShader* CNIJBCAMNPG; // 0x48
    ::UnityEngine::RenderTexture* NJJJEBNBDIL; // 0x50
    ::RPG::GameCore::GraphicQuality DAPKDIEKEGH; // 0x58
    ::UnityEngine::Vector2Int KLHJPLELNNI; // 0x5C
    ::System::Single KJECILPBCOD; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Texture** StaticGet_DGHDEJOAHFO() noexcept {
        return reinterpret_cast<::UnityEngine::Texture**>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x6E510u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BAGFJOFEJEK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x15A70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KAKCAOFGJBM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x15A74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DPBKJHAEHLI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x15A78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MBJODJGHFII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x15A7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IDBALFPIGFE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x15A80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GLHLKHCOOBF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(IILAKNBLGBD_TypeDefinitionIndex, 0x15A84u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDC6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBDC6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KODNOFIPEOH = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_KODNOFIPEOH { static constexpr ::std::uintptr_t rva = 0xBDC53D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KODNOFIPEOH"; using Fn = Fn_KODNOFIPEOH; };
    ::UnityEngine::Texture* KODNOFIPEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_KODNOFIPEOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_KODNOFIPEOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_KODNOFIPEOH() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENMMCCNFDGC = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_ENMMCCNFDGC { static constexpr ::std::uintptr_t rva = 0xBDC5570u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ENMMCCNFDGC"; using Fn = Fn_ENMMCCNFDGC; };
    ::UnityEngine::Texture* ENMMCCNFDGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_ENMMCCNFDGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_ENMMCCNFDGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_ENMMCCNFDGC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::EnviromentSystemV2Space::ImageCurveAsset*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xBDC56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::EnviromentSystemV2Space::ImageCurveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::ImageCurveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCDLKLNDNKO = ::UnityEngine::Texture* (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, const ::MethodInfo*);
    struct Hook_PCDLKLNDNKO { static constexpr ::std::uintptr_t rva = 0xBDC5BA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PCDLKLNDNKO"; using Fn = Fn_PCDLKLNDNKO; };
    ::UnityEngine::Texture* PCDLKLNDNKO(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_PCDLKLNDNKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::UnityEngine::Texture*, ::UnityEngine::Texture*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_PCDLKLNDNKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_PCDLKLNDNKO(::UnityEngine::Texture* a1, ::UnityEngine::Texture* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3);
    }
    using Fn_m_InterpolateRes_b_u_11_0 = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, const ::MethodInfo*);
    struct Hook_m_InterpolateRes_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xBDC64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InterpolateRes>b__11_0"; using Fn = Fn_m_InterpolateRes_b_u_11_0; };
    ::System::Void m_InterpolateRes_b_u_11_0(::UnityEngine::ComputeShader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IILAKNBLGBD_INTERPOLATERES_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IILAKNBLGBD_INTERPOLATERES_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IILAKNBLGBD) == 0x68, "IILAKNBLGBD size mismatch");
static_assert(offsetof(IILAKNBLGBD, CKJEFIJNAMF) == 0x40, "IILAKNBLGBD.CKJEFIJNAMF offset mismatch");
static_assert(offsetof(IILAKNBLGBD, CNIJBCAMNPG) == 0x48, "IILAKNBLGBD.CNIJBCAMNPG offset mismatch");
static_assert(offsetof(IILAKNBLGBD, NJJJEBNBDIL) == 0x50, "IILAKNBLGBD.NJJJEBNBDIL offset mismatch");
static_assert(offsetof(IILAKNBLGBD, DAPKDIEKEGH) == 0x58, "IILAKNBLGBD.DAPKDIEKEGH offset mismatch");
static_assert(offsetof(IILAKNBLGBD, KLHJPLELNNI) == 0x5C, "IILAKNBLGBD.KLHJPLELNNI offset mismatch");
static_assert(offsetof(IILAKNBLGBD, KJECILPBCOD) == 0x64, "IILAKNBLGBD.KJECILPBCOD offset mismatch");
UNITYSDK_DIAG_POP
