#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLPBCEFLDGH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20E06230)
#define FLPBCEFLDGH_GCIDMDHKMEC_OFFSET UNITYSDK_OFFSET(0x20E04F10)
#define FLPBCEFLDGH_JFPIDHPFDCD_OFFSET UNITYSDK_OFFSET(0x20E05770)
#define FLPBCEFLDGH_AKMGNEMGGMD_OFFSET UNITYSDK_OFFSET(0x20E05D60)
#define FLPBCEFLDGH_JNBFOGKPGPC_OFFSET UNITYSDK_OFFSET(0x20E05440)

namespace offsets {
struct FLPBCEFLDGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45879u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KLABJMFDCCP = 0x3ACA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20E06230u;
    static constexpr ::std::uintptr_t kRva_GCIDMDHKMEC = 0x20E04F10u;
    static constexpr ::std::uintptr_t kRva_JFPIDHPFDCD = 0x20E05770u;
    static constexpr ::std::uintptr_t kRva_AKMGNEMGGMD = 0x20E05D60u;
    static constexpr ::std::uintptr_t kRva_JNBFOGKPGPC = 0x20E05440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLPBCEFLDGH_TypeDefinitionIndex = 45879u;
#pragma pack(push, 1)
class FLPBCEFLDGH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_KLABJMFDCCP() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(FLPBCEFLDGH_TypeDefinitionIndex, 0x3ACA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20E06230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBCEFLDGH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBCEFLDGH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GCIDMDHKMEC = ::EKOKNJKGCCA* (*)(::Il2CppObject*, ::JNPCHAAGGGO*, const ::MethodInfo*);
    struct Hook_GCIDMDHKMEC { static constexpr ::std::uintptr_t rva = 0x20E04F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCIDMDHKMEC"; using Fn = Fn_GCIDMDHKMEC; };
    static ::EKOKNJKGCCA* GCIDMDHKMEC(::Il2CppObject* a1, ::JNPCHAAGGGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBCEFLDGH_GCIDMDHKMEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKOKNJKGCCA* (*)(::Il2CppObject*, ::JNPCHAAGGGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBCEFLDGH_GCIDMDHKMEC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFPIDHPFDCD = ::EKOKNJKGCCA* (*)(::Il2CppObject*, ::UnityEngine::Events::UnityEventBase*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_JFPIDHPFDCD { static constexpr ::std::uintptr_t rva = 0x20E05770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPIDHPFDCD"; using Fn = Fn_JFPIDHPFDCD; };
    static ::EKOKNJKGCCA* JFPIDHPFDCD(::Il2CppObject* a1, ::UnityEngine::Events::UnityEventBase* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBCEFLDGH_JFPIDHPFDCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKOKNJKGCCA* (*)(::Il2CppObject*, ::UnityEngine::Events::UnityEventBase*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBCEFLDGH_JFPIDHPFDCD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AKMGNEMGGMD = ::UnityEngine::Events::UnityEventBase* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_AKMGNEMGGMD { static constexpr ::std::uintptr_t rva = 0x20E05D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMGNEMGGMD"; using Fn = Fn_AKMGNEMGGMD; };
    static ::UnityEngine::Events::UnityEventBase* AKMGNEMGGMD(::System::Type* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBCEFLDGH_AKMGNEMGGMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityEventBase* (*)(::System::Type*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBCEFLDGH_AKMGNEMGGMD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JNBFOGKPGPC = ::Il2CppArray<::System::Type*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_JNBFOGKPGPC { static constexpr ::std::uintptr_t rva = 0x20E05440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNBFOGKPGPC"; using Fn = Fn_JNBFOGKPGPC; };
    static ::Il2CppArray<::System::Type*>* JNBFOGKPGPC(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBCEFLDGH_JNBFOGKPGPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBCEFLDGH_JNBFOGKPGPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLPBCEFLDGH) == 0x10, "FLPBCEFLDGH size mismatch");
UNITYSDK_DIAG_POP
