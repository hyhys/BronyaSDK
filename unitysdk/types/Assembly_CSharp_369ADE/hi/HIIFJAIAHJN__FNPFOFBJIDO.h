#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIIFJAIAHJN_FNPFOFBJIDO_CTOR_OFFSET UNITYSDK_OFFSET(0x177B0050)
#define HIIFJAIAHJN_FNPFOFBJIDO_FOJMIFPHLLC_OFFSET UNITYSDK_OFFSET(0x177B0580)
#define HIIFJAIAHJN_FNPFOFBJIDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177AE0D0)
#define HIIFJAIAHJN_FNPFOFBJIDO_BIHGLMGIGPL_OFFSET UNITYSDK_OFFSET(0x177B0590)
#define HIIFJAIAHJN_FNPFOFBJIDO_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0x177B06E0)
#define HIIFJAIAHJN_FNPFOFBJIDO_HNLHPGKIAIC_OFFSET UNITYSDK_OFFSET(0x177ADE90)
#define HIIFJAIAHJN_FNPFOFBJIDO_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x177B0080)
#define HIIFJAIAHJN_FNPFOFBJIDO_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0x177B0780)
#define HIIFJAIAHJN_FNPFOFBJIDO_ELINOHABNCJ_OFFSET UNITYSDK_OFFSET(0x177B0930)

namespace offsets {
struct HIIFJAIAHJN__FNPFOFBJIDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62095u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIMMNNJDECJ = 0x10u;
    static constexpr ::std::size_t kField_BFDAADMGNFD = 0x18u;
    static constexpr ::std::size_t kField_GHCANNCCJOL = 0x20u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x28u;
    static constexpr ::std::size_t kField_JMLPCOLIILA = 0x30u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B0050u;
    static constexpr ::std::uintptr_t kRva_FOJMIFPHLLC = 0x177B0580u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177AE0D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BIHGLMGIGPL = 0x177B0590u;
    static constexpr ::std::uintptr_t kRva_DNLBJCEIIKD = 0x177B06E0u;
    static constexpr ::std::uintptr_t kRva_HNLHPGKIAIC = 0x177ADE90u;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0x177B0080u;
    static constexpr ::std::uintptr_t kRva_IKHJMENJMHJ = 0x177B0780u;
    static constexpr ::std::uintptr_t kRva_ELINOHABNCJ = 0x177B0930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIIFJAIAHJN__FNPFOFBJIDO_TypeDefinitionIndex = 62095u;
#pragma pack(push, 1)
class HIIFJAIAHJN__FNPFOFBJIDO : public ::Il2CppObject {
public:
    ::UnityEngine::ObjectInstantiateRequest* LIMMNNJDECJ; // 0x10
    ::System::String* BFDAADMGNFD; // 0x18
    ::KLKMCNOECAL* GHCANNCCJOL; // 0x20
    ::System::String* GFNAPNFFGPJ; // 0x28
    ::RPG::Client::IAssetOperation* JMLPCOLIILA; // 0x30
    ::HIIFJAIAHJN* CFKHNPGEAJA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HIIFJAIAHJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HIIFJAIAHJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIIFJAIAHJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOJMIFPHLLC = ::KLKMCNOECAL* (*)(void*, const ::MethodInfo*);
    struct Hook_FOJMIFPHLLC { static constexpr ::std::uintptr_t rva = 0x177B0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJMIFPHLLC"; using Fn = Fn_FOJMIFPHLLC; };
    ::KLKMCNOECAL* FOJMIFPHLLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_FOJMIFPHLLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLKMCNOECAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_FOJMIFPHLLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177AE0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BIHGLMGIGPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIHGLMGIGPL { static constexpr ::std::uintptr_t rva = 0x177B0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHGLMGIGPL"; using Fn = Fn_BIHGLMGIGPL; };
    ::System::Void BIHGLMGIGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_BIHGLMGIGPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_BIHGLMGIGPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLBJCEIIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNLBJCEIIKD { static constexpr ::std::uintptr_t rva = 0x177B06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLBJCEIIKD"; using Fn = Fn_DNLBJCEIIKD; };
    ::System::Void DNLBJCEIIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_DNLBJCEIIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_DNLBJCEIIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNLHPGKIAIC = ::KLKMCNOECAL* (*)(void*, const ::MethodInfo*);
    struct Hook_HNLHPGKIAIC { static constexpr ::std::uintptr_t rva = 0x177ADE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLHPGKIAIC"; using Fn = Fn_HNLHPGKIAIC; };
    ::KLKMCNOECAL* HNLHPGKIAIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_HNLHPGKIAIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLKMCNOECAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_HNLHPGKIAIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0x177B0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_EGKNKHEANAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHJMENJMHJ = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_IKHJMENJMHJ { static constexpr ::std::uintptr_t rva = 0x177B0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJMENJMHJ"; using Fn = Fn_IKHJMENJMHJ; };
    ::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_IKHJMENJMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_IKHJMENJMHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELINOHABNCJ = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ELINOHABNCJ { static constexpr ::std::uintptr_t rva = 0x177B0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELINOHABNCJ"; using Fn = Fn_ELINOHABNCJ; };
    ::System::Void ELINOHABNCJ(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_FNPFOFBJIDO_ELINOHABNCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_FNPFOFBJIDO_ELINOHABNCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIIFJAIAHJN__FNPFOFBJIDO) == 0x40, "HIIFJAIAHJN__FNPFOFBJIDO size mismatch");
static_assert(offsetof(HIIFJAIAHJN__FNPFOFBJIDO, LIMMNNJDECJ) == 0x10, "HIIFJAIAHJN__FNPFOFBJIDO.LIMMNNJDECJ offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__FNPFOFBJIDO, BFDAADMGNFD) == 0x18, "HIIFJAIAHJN__FNPFOFBJIDO.BFDAADMGNFD offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__FNPFOFBJIDO, GHCANNCCJOL) == 0x20, "HIIFJAIAHJN__FNPFOFBJIDO.GHCANNCCJOL offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__FNPFOFBJIDO, GFNAPNFFGPJ) == 0x28, "HIIFJAIAHJN__FNPFOFBJIDO.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__FNPFOFBJIDO, JMLPCOLIILA) == 0x30, "HIIFJAIAHJN__FNPFOFBJIDO.JMLPCOLIILA offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__FNPFOFBJIDO, CFKHNPGEAJA) == 0x38, "HIIFJAIAHJN__FNPFOFBJIDO.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
