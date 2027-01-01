#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F84B0)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_REQUESTVARIANTRES_OFFSET UNITYSDK_OFFSET(0xD9F6F90)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_RELEASEVARIANTRES_OFFSET UNITYSDK_OFFSET(0xD9F70F0)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_SETPARTVARIANT_OFFSET UNITYSDK_OFFSET(0xD9D3400)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9F74E0)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD9F7740)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_ELBOPPFBOBL_OFFSET UNITYSDK_OFFSET(0xD9F7180)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_LHLLGHJEHPH_OFFSET UNITYSDK_OFFSET(0xD9F7D90)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_PAACGACOFKP_OFFSET UNITYSDK_OFFSET(0xD9F7E90)
#define RPG_CLIENT_BATCHANIMATIONVARIANTASSET_PIFGPNILIHE_OFFSET UNITYSDK_OFFSET(0xD9F8120)

namespace RPG::Client {
namespace offsets {
struct BatchAnimationVariantAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72688u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_partsVariantRefs = 0x18u;
    static constexpr ::std::size_t kField_AGGKALGLIBJ = 0x20u;
    static constexpr ::std::size_t kField_IHFDJGGLLFA = 0x28u;
    static constexpr ::std::size_t kField_NMJHHKGOPHK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F84B0u;
    static constexpr ::std::uintptr_t kRva_RequestVariantRes = 0xD9F6F90u;
    static constexpr ::std::uintptr_t kRva_ReleaseVariantRes = 0xD9F70F0u;
    static constexpr ::std::uintptr_t kRva_SetPartVariant = 0xD9D3400u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD9F74E0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD9F7740u;
    static constexpr ::std::uintptr_t kRva_ELBOPPFBOBL = 0xD9F7180u;
    static constexpr ::std::uintptr_t kRva_LHLLGHJEHPH = 0xD9F7D90u;
    static constexpr ::std::uintptr_t kRva_PAACGACOFKP = 0xD9F7E90u;
    static constexpr ::std::uintptr_t kRva_PIFGPNILIHE = 0xD9F8120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationVariantAsset_TypeDefinitionIndex = 72688u;
#pragma pack(push, 1)
class BatchAnimationVariantAsset : public ::UnityEngine::MonoBehaviour {
public:
    using BKLLJOLMAOH = ::RPG::Client::BatchAnimationVariantAsset__BKLLJOLMAOH;
    ::Il2CppList<::RPG::Client::BAPartVariantArray*>* partsVariantRefs; // 0x18
    ::UnityEngine::Rendering::BatchAnimationMeshVariant* AGGKALGLIBJ; // 0x20
    ::RPG::Client::OnAssetOperationDelegate* IHFDJGGLLFA; // 0x28
    ::Il2CppObject* NMJHHKGOPHK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestVariantRes = ::RPG::Client::BAPartVariantRes* (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_RequestVariantRes { static constexpr ::std::uintptr_t rva = 0xD9F6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVariantRes"; using Fn = Fn_RequestVariantRes; };
    ::RPG::Client::BAPartVariantRes* RequestVariantRes(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_REQUESTVARIANTRES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAPartVariantRes* (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_REQUESTVARIANTRES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseVariantRes = ::System::Void (*)(void*, ::RPG::Client::BAPartVariantRes*, const ::MethodInfo*);
    struct Hook_ReleaseVariantRes { static constexpr ::std::uintptr_t rva = 0xD9F70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseVariantRes"; using Fn = Fn_ReleaseVariantRes; };
    ::System::Void ReleaseVariantRes(::RPG::Client::BAPartVariantRes* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_RELEASEVARIANTRES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BAPartVariantRes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_RELEASEVARIANTRES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPartVariant = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::CFCBPHCGEJI*, const ::MethodInfo*);
    struct Hook_SetPartVariant { static constexpr ::std::uintptr_t rva = 0xD9D3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPartVariant"; using Fn = Fn_SetPartVariant; };
    ::System::Void SetPartVariant(::UnityEngine::Rendering::BatchAnimation* a1, ::CFCBPHCGEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_SETPARTVARIANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::CFCBPHCGEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_SETPARTVARIANT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9F74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD9F7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELBOPPFBOBL = ::RPG::Client::BAPartVariantRef* (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::UnityEngine::Rendering::BAVariantKey*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ELBOPPFBOBL { static constexpr ::std::uintptr_t rva = 0xD9F7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBOPPFBOBL"; using Fn = Fn_ELBOPPFBOBL; };
    ::RPG::Client::BAPartVariantRef* ELBOPPFBOBL(::UnityEngine::Rendering::BatchAnimation* a1, ::System::Int32 a2, ::UnityEngine::Rendering::BAVariantKey* a3, ::System::Int32* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_ELBOPPFBOBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BAPartVariantRef* (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::Int32, ::UnityEngine::Rendering::BAVariantKey*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_ELBOPPFBOBL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LHLLGHJEHPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHLLGHJEHPH { static constexpr ::std::uintptr_t rva = 0xD9F7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLLGHJEHPH"; using Fn = Fn_LHLLGHJEHPH; };
    ::System::Boolean LHLLGHJEHPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_LHLLGHJEHPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_LHLLGHJEHPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAACGACOFKP = ::System::Void (*)(void*, ::RPG::Client::BatchAnimationVariantAsset__BKLLJOLMAOH*, ::UnityEngine::Object*, ::System::Type*, const ::MethodInfo*);
    struct Hook_PAACGACOFKP { static constexpr ::std::uintptr_t rva = 0xD9F7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAACGACOFKP"; using Fn = Fn_PAACGACOFKP; };
    ::System::Void PAACGACOFKP(::RPG::Client::BatchAnimationVariantAsset__BKLLJOLMAOH* a1, ::UnityEngine::Object* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_PAACGACOFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BatchAnimationVariantAsset__BKLLJOLMAOH*, ::UnityEngine::Object*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_PAACGACOFKP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PIFGPNILIHE = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_PIFGPNILIHE { static constexpr ::std::uintptr_t rva = 0xD9F8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIFGPNILIHE"; using Fn = Fn_PIFGPNILIHE; };
    ::System::Boolean PIFGPNILIHE(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATCHANIMATIONVARIANTASSET_PIFGPNILIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATCHANIMATIONVARIANTASSET_PIFGPNILIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationVariantAsset) == 0x38, "BatchAnimationVariantAsset size mismatch");
static_assert(offsetof(BatchAnimationVariantAsset, partsVariantRefs) == 0x18, "BatchAnimationVariantAsset.partsVariantRefs offset mismatch");
static_assert(offsetof(BatchAnimationVariantAsset, AGGKALGLIBJ) == 0x20, "BatchAnimationVariantAsset.AGGKALGLIBJ offset mismatch");
static_assert(offsetof(BatchAnimationVariantAsset, IHFDJGGLLFA) == 0x28, "BatchAnimationVariantAsset.IHFDJGGLLFA offset mismatch");
static_assert(offsetof(BatchAnimationVariantAsset, NMJHHKGOPHK) == 0x30, "BatchAnimationVariantAsset.NMJHHKGOPHK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
