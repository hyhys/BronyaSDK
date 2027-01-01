#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJCFMFEAEBG_CTOR_OFFSET UNITYSDK_OFFSET(0x174F14C0)
#define GJCFMFEAEBG_CCTOR_OFFSET UNITYSDK_OFFSET(0x174F1E90)
#define GJCFMFEAEBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174F19F0)
#define GJCFMFEAEBG_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0x174F1CB0)
#define GJCFMFEAEBG_HPNKDJDJMLN_OFFSET UNITYSDK_OFFSET(0x174F1990)
#define GJCFMFEAEBG_GPOOBEJLGOG_OFFSET UNITYSDK_OFFSET(0x174F15C0)
#define GJCFMFEAEBG_AEOMOEJCPHB_OFFSET UNITYSDK_OFFSET(0x174F1A70)
#define GJCFMFEAEBG_NLHPBAOOMDK_OFFSET UNITYSDK_OFFSET(0x174F1AC0)
#define GJCFMFEAEBG_IILIABMPCNB_OFFSET UNITYSDK_OFFSET(0x174F1BF0)

namespace offsets {
struct GJCFMFEAEBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77763u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x10u;
    static constexpr ::std::size_t kField_NCNJEKDLNEN = 0x18u;
    static constexpr ::std::size_t kField_FJECIBLPPIJ = 0x20u;
    static constexpr ::std::size_t kField_ABAJIOEFDFB = 0x28u;
    static constexpr ::std::size_t kField_GHKKPFEJLBP = 0x30u;
    static constexpr ::std::size_t kField_LKGBNJEFHLB = 0x38u;
    static constexpr ::std::size_t kField_AOKKCIPBODJ = 0x40u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x48u;
    static constexpr ::std::size_t kField_AABHPGANPJG = 0x50u;
    static constexpr ::std::uint32_t kStatic_DPOBOPKPMHI = 0x64860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F14C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x174F1E90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174F19F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0x174F1CB0u;
    static constexpr ::std::uintptr_t kRva_HPNKDJDJMLN = 0x174F1990u;
    static constexpr ::std::uintptr_t kRva_GPOOBEJLGOG = 0x174F15C0u;
    static constexpr ::std::uintptr_t kRva_AEOMOEJCPHB = 0x174F1A70u;
    static constexpr ::std::uintptr_t kRva_NLHPBAOOMDK = 0x174F1AC0u;
    static constexpr ::std::uintptr_t kRva_IILIABMPCNB = 0x174F1BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJCFMFEAEBG_TypeDefinitionIndex = 77763u;
#pragma pack(push, 1)
class GJCFMFEAEBG : public ::Il2CppObject {
public:
    using IOPGLLECDFH = ::GJCFMFEAEBG__IOPGLLECDFH;
    using NKMHIODMHKO = ::GJCFMFEAEBG__NKMHIODMHKO;
    using NBAJBMMOMAH = ::GJCFMFEAEBG__NBAJBMMOMAH;
    ::GJCFMFEAEBG__IOPGLLECDFH* JJBOPOPCOCH; // 0x10
    ::UnityEngine::Material* NCNJEKDLNEN; // 0x18
    ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* FJECIBLPPIJ; // 0x20
    ::Il2CppList<::UnityEngine::Material*>* ABAJIOEFDFB; // 0x28
    ::UnityEngine::GameObject* GHKKPFEJLBP; // 0x30
    ::GJCFMFEAEBG__IOPGLLECDFH* LKGBNJEFHLB; // 0x38
    ::GJCFMFEAEBG__IOPGLLECDFH* AOKKCIPBODJ; // 0x40
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x48
    ::System::Boolean AABHPGANPJG; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_DPOBOPKPMHI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GJCFMFEAEBG_TypeDefinitionIndex, 0x64860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Renderer* a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Renderer*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x174F1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174F19F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0x174F1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNKDJDJMLN = ::GJCFMFEAEBG__IOPGLLECDFH* (*)(void*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*);
    struct Hook_HPNKDJDJMLN { static constexpr ::std::uintptr_t rva = 0x174F1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNKDJDJMLN"; using Fn = Fn_HPNKDJDJMLN; };
    ::GJCFMFEAEBG__IOPGLLECDFH* HPNKDJDJMLN(::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_HPNKDJDJMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJCFMFEAEBG__IOPGLLECDFH* (*)(void*, ::RPG::Client::TrainParty::OutlinePost::TrainPartyBuildOutlineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_HPNKDJDJMLN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOOBEJLGOG = ::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*);
    struct Hook_GPOOBEJLGOG { static constexpr ::std::uintptr_t rva = 0x174F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOOBEJLGOG"; using Fn = Fn_GPOOBEJLGOG; };
    ::System::Boolean GPOOBEJLGOG(::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_GPOOBEJLGOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::AvatarEffectInfo__PerRendererEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_GPOOBEJLGOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEOMOEJCPHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEOMOEJCPHB { static constexpr ::std::uintptr_t rva = 0x174F1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOMOEJCPHB"; using Fn = Fn_AEOMOEJCPHB; };
    ::System::Void AEOMOEJCPHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_AEOMOEJCPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_AEOMOEJCPHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHPBAOOMDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLHPBAOOMDK { static constexpr ::std::uintptr_t rva = 0x174F1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHPBAOOMDK"; using Fn = Fn_NLHPBAOOMDK; };
    ::System::Void NLHPBAOOMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_NLHPBAOOMDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_NLHPBAOOMDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IILIABMPCNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IILIABMPCNB { static constexpr ::std::uintptr_t rva = 0x174F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILIABMPCNB"; using Fn = Fn_IILIABMPCNB; };
    ::System::Void IILIABMPCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCFMFEAEBG_IILIABMPCNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCFMFEAEBG_IILIABMPCNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJCFMFEAEBG) == 0x58, "GJCFMFEAEBG size mismatch");
static_assert(offsetof(GJCFMFEAEBG, JJBOPOPCOCH) == 0x10, "GJCFMFEAEBG.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, NCNJEKDLNEN) == 0x18, "GJCFMFEAEBG.NCNJEKDLNEN offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, FJECIBLPPIJ) == 0x20, "GJCFMFEAEBG.FJECIBLPPIJ offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, ABAJIOEFDFB) == 0x28, "GJCFMFEAEBG.ABAJIOEFDFB offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, GHKKPFEJLBP) == 0x30, "GJCFMFEAEBG.GHKKPFEJLBP offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, LKGBNJEFHLB) == 0x38, "GJCFMFEAEBG.LKGBNJEFHLB offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, AOKKCIPBODJ) == 0x40, "GJCFMFEAEBG.AOKKCIPBODJ offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, JAMDAALMOAL) == 0x48, "GJCFMFEAEBG.JAMDAALMOAL offset mismatch");
static_assert(offsetof(GJCFMFEAEBG, AABHPGANPJG) == 0x50, "GJCFMFEAEBG.AABHPGANPJG offset mismatch");
UNITYSDK_DIAG_POP
