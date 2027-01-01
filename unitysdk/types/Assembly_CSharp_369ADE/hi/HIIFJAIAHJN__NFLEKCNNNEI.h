#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIIFJAIAHJN_NFLEKCNNNEI_CTOR_OFFSET UNITYSDK_OFFSET(0x177AD2F0)
#define HIIFJAIAHJN_NFLEKCNNNEI_DDOGMPLDEJP_OFFSET UNITYSDK_OFFSET(0x177B0E40)
#define HIIFJAIAHJN_NFLEKCNNNEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177AE170)
#define HIIFJAIAHJN_NFLEKCNNNEI_BIHGLMGIGPL_OFFSET UNITYSDK_OFFSET(0x177B0E50)
#define HIIFJAIAHJN_NFLEKCNNNEI_DNLBJCEIIKD_OFFSET UNITYSDK_OFFSET(0x177B0F90)
#define HIIFJAIAHJN_NFLEKCNNNEI_HNLHPGKIAIC_OFFSET UNITYSDK_OFFSET(0x177ADCE0)
#define HIIFJAIAHJN_NFLEKCNNNEI_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x177AF390)
#define HIIFJAIAHJN_NFLEKCNNNEI_IKHJMENJMHJ_OFFSET UNITYSDK_OFFSET(0x177B0FF0)

namespace offsets {
struct HIIFJAIAHJN__NFLEKCNNNEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62094u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMLPCOLIILA = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_JONEOBGMIPH = 0x20u;
    static constexpr ::std::size_t kField_DOEIHCMGBDL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177AD2F0u;
    static constexpr ::std::uintptr_t kRva_DDOGMPLDEJP = 0x177B0E40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177AE170u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BIHGLMGIGPL = 0x177B0E50u;
    static constexpr ::std::uintptr_t kRva_DNLBJCEIIKD = 0x177B0F90u;
    static constexpr ::std::uintptr_t kRva_HNLHPGKIAIC = 0x177ADCE0u;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0x177AF390u;
    static constexpr ::std::uintptr_t kRva_IKHJMENJMHJ = 0x177B0FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIIFJAIAHJN__NFLEKCNNNEI_TypeDefinitionIndex = 62094u;
#pragma pack(push, 1)
class HIIFJAIAHJN__NFLEKCNNNEI : public ::Il2CppObject {
public:
    ::RPG::Client::IAssetOperation* JMLPCOLIILA; // 0x10
    ::HIIFJAIAHJN* CFKHNPGEAJA; // 0x18
    ::UnityEngine::Timeline::TimelineAsset* JONEOBGMIPH; // 0x20
    ::System::String* DOEIHCMGBDL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HIIFJAIAHJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177AD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HIIFJAIAHJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIIFJAIAHJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDOGMPLDEJP = ::UnityEngine::Timeline::TimelineAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_DDOGMPLDEJP { static constexpr ::std::uintptr_t rva = 0x177B0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDOGMPLDEJP"; using Fn = Fn_DDOGMPLDEJP; };
    ::UnityEngine::Timeline::TimelineAsset* DDOGMPLDEJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_DDOGMPLDEJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_DDOGMPLDEJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177AE170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BIHGLMGIGPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIHGLMGIGPL { static constexpr ::std::uintptr_t rva = 0x177B0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHGLMGIGPL"; using Fn = Fn_BIHGLMGIGPL; };
    ::System::Void BIHGLMGIGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_BIHGLMGIGPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_BIHGLMGIGPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLBJCEIIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNLBJCEIIKD { static constexpr ::std::uintptr_t rva = 0x177B0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLBJCEIIKD"; using Fn = Fn_DNLBJCEIIKD; };
    ::System::Void DNLBJCEIIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_DNLBJCEIIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_DNLBJCEIIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNLHPGKIAIC = ::UnityEngine::Timeline::TimelineAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_HNLHPGKIAIC { static constexpr ::std::uintptr_t rva = 0x177ADCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLHPGKIAIC"; using Fn = Fn_HNLHPGKIAIC; };
    ::UnityEngine::Timeline::TimelineAsset* HNLHPGKIAIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_HNLHPGKIAIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::TimelineAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_HNLHPGKIAIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0x177AF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_EGKNKHEANAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHJMENJMHJ = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_IKHJMENJMHJ { static constexpr ::std::uintptr_t rva = 0x177B0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHJMENJMHJ"; using Fn = Fn_IKHJMENJMHJ; };
    ::System::Boolean IKHJMENJMHJ(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIIFJAIAHJN_NFLEKCNNNEI_IKHJMENJMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIIFJAIAHJN_NFLEKCNNNEI_IKHJMENJMHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIIFJAIAHJN__NFLEKCNNNEI) == 0x30, "HIIFJAIAHJN__NFLEKCNNNEI size mismatch");
static_assert(offsetof(HIIFJAIAHJN__NFLEKCNNNEI, JMLPCOLIILA) == 0x10, "HIIFJAIAHJN__NFLEKCNNNEI.JMLPCOLIILA offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__NFLEKCNNNEI, CFKHNPGEAJA) == 0x18, "HIIFJAIAHJN__NFLEKCNNNEI.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__NFLEKCNNNEI, JONEOBGMIPH) == 0x20, "HIIFJAIAHJN__NFLEKCNNNEI.JONEOBGMIPH offset mismatch");
static_assert(offsetof(HIIFJAIAHJN__NFLEKCNNNEI, DOEIHCMGBDL) == 0x28, "HIIFJAIAHJN__NFLEKCNNNEI.DOEIHCMGBDL offset mismatch");
UNITYSDK_DIAG_POP
