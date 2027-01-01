#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIGCHAMPNAE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6C35D0)
#define LIGCHAMPNAE_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xC6C2190)
#define LIGCHAMPNAE_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xC6C2AB0)
#define LIGCHAMPNAE_GEMKFCFDNDO_OFFSET UNITYSDK_OFFSET(0xC6C2B80)
#define LIGCHAMPNAE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC6C2BE0)
#define LIGCHAMPNAE_LGMPAOPFPBN_OFFSET UNITYSDK_OFFSET(0xC6C2E20)
#define LIGCHAMPNAE_CIADCJJLNJF_OFFSET UNITYSDK_OFFSET(0xC6C2D40)
#define LIGCHAMPNAE_EKHHHAFPNGO_OFFSET UNITYSDK_OFFSET(0xC6C2300)
#define LIGCHAMPNAE_HGBMBIBDEKG_OFFSET UNITYSDK_OFFSET(0xC6C3040)
#define LIGCHAMPNAE_LCKCGFBGBMN_OFFSET UNITYSDK_OFFSET(0xC6C3550)

namespace offsets {
struct LIGCHAMPNAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HHFBPNMBAEG = 0x6A630u;
    static constexpr ::std::uint32_t kStatic_LDLFEPIIBGF = 0x6A638u;
    static constexpr ::std::uint32_t kStatic_IKGKMKOEPCI = 0x6A640u;
    static constexpr ::std::uint32_t kStatic_AJJEHJMICMH = 0x6A648u;
    static constexpr ::std::uint32_t kStatic_HKHLKOMBAMN = 0x15280u;
    static constexpr ::std::uint32_t kStatic_AFEKCAHCIAH = 0x15284u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC6C35D0u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xC6C2190u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xC6C2AB0u;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO = 0xC6C2B80u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC6C2BE0u;
    static constexpr ::std::uintptr_t kRva_LGMPAOPFPBN = 0xC6C2E20u;
    static constexpr ::std::uintptr_t kRva_CIADCJJLNJF = 0xC6C2D40u;
    static constexpr ::std::uintptr_t kRva_EKHHHAFPNGO = 0xC6C2300u;
    static constexpr ::std::uintptr_t kRva_HGBMBIBDEKG = 0xC6C3040u;
    static constexpr ::std::uintptr_t kRva_LCKCGFBGBMN = 0xC6C3550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIGCHAMPNAE_TypeDefinitionIndex = 73121u;
#pragma pack(push, 1)
class LIGCHAMPNAE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::MonoEffectPluginCharaOverlayMatBase*>** StaticGet_HHFBPNMBAEG() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::MonoEffectPluginCharaOverlayMatBase*>**>(::Il2CppClass::GetStaticFieldFromIndex(LIGCHAMPNAE_TypeDefinitionIndex, 0x6A630u));
    }
    [[nodiscard]] static ::RPG::CustomRP::CRPVirtualCameraVolumn** StaticGet_LDLFEPIIBGF() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CRPVirtualCameraVolumn**>(::Il2CppClass::GetStaticFieldFromIndex(LIGCHAMPNAE_TypeDefinitionIndex, 0x6A638u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>** StaticGet_IKGKMKOEPCI() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>**>(::Il2CppClass::GetStaticFieldFromIndex(LIGCHAMPNAE_TypeDefinitionIndex, 0x6A640u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>** StaticGet_AJJEHJMICMH() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::CustomRP::CRPVirtualCameraCmd*>**>(::Il2CppClass::GetStaticFieldFromIndex(LIGCHAMPNAE_TypeDefinitionIndex, 0x6A648u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_HKHLKOMBAMN() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LIGCHAMPNAE_TypeDefinitionIndex, 0x15280u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AFEKCAHCIAH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LIGCHAMPNAE_TypeDefinitionIndex, 0x15284u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC6C35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xC6C2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    static ::System::Void BKJGMFOKKKN(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_BKJGMFOKKKN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xC6C2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    static ::System::Void GNCJAGHKEPO(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_GNCJAGHKEPO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEMKFCFDNDO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO { static constexpr ::std::uintptr_t rva = 0xC6C2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO; };
    static ::System::Void GEMKFCFDNDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_GEMKFCFDNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_GEMKFCFDNDO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC6C2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    static ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_JLANKNHFKCN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LGMPAOPFPBN = ::System::String* (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, const ::MethodInfo*);
    struct Hook_LGMPAOPFPBN { static constexpr ::std::uintptr_t rva = 0xC6C2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMPAOPFPBN"; using Fn = Fn_LGMPAOPFPBN; };
    static ::System::String* LGMPAOPFPBN(::RPG::Client::MonoEffectPluginCharaOverlayMatBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_LGMPAOPFPBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::MonoEffectPluginCharaOverlayMatBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_LGMPAOPFPBN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CIADCJJLNJF = ::RPG::CustomRP::CRPVirtualCameraVolumn* (*)(const ::MethodInfo*);
    struct Hook_CIADCJJLNJF { static constexpr ::std::uintptr_t rva = 0xC6C2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIADCJJLNJF"; using Fn = Fn_CIADCJJLNJF; };
    static ::RPG::CustomRP::CRPVirtualCameraVolumn* CIADCJJLNJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_CIADCJJLNJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CRPVirtualCameraVolumn* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_CIADCJJLNJF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EKHHHAFPNGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EKHHHAFPNGO { static constexpr ::std::uintptr_t rva = 0xC6C2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHHHAFPNGO"; using Fn = Fn_EKHHHAFPNGO; };
    static ::System::Void EKHHHAFPNGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_EKHHHAFPNGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_EKHHHAFPNGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGBMBIBDEKG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HGBMBIBDEKG { static constexpr ::std::uintptr_t rva = 0xC6C3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBMBIBDEKG"; using Fn = Fn_HGBMBIBDEKG; };
    static ::System::Void HGBMBIBDEKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_HGBMBIBDEKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_HGBMBIBDEKG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LCKCGFBGBMN = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LCKCGFBGBMN { static constexpr ::std::uintptr_t rva = 0xC6C3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCGFBGBMN"; using Fn = Fn_LCKCGFBGBMN; };
    static ::System::Void LCKCGFBGBMN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGCHAMPNAE_LCKCGFBGBMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGCHAMPNAE_LCKCGFBGBMN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIGCHAMPNAE) == 0x10, "LIGCHAMPNAE size mismatch");
UNITYSDK_DIAG_POP
