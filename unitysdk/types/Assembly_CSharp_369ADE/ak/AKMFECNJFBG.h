#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKMFECNJFBG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D33DE0)
#define AKMFECNJFBG_GET_PRODUCTATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0x16D33D00)
#define AKMFECNJFBG_SET_PRODUCTATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0x16D33D10)
#define AKMFECNJFBG_GET_PRODUCTATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x16D33D20)
#define AKMFECNJFBG_SET_PRODUCTATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x16D33D30)
#define AKMFECNJFBG_GET_TARGETATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x16D33D40)
#define AKMFECNJFBG_SET_TARGETATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x16D33D50)
#define AKMFECNJFBG_GET_TARGETTRAITCOUNT_OFFSET UNITYSDK_OFFSET(0x16D33D60)
#define AKMFECNJFBG_SET_TARGETTRAITCOUNT_OFFSET UNITYSDK_OFFSET(0x16D33D70)
#define AKMFECNJFBG_GET_PRODUCTTRAITS_OFFSET UNITYSDK_OFFSET(0x16D33D80)
#define AKMFECNJFBG_SET_PRODUCTTRAITS_OFFSET UNITYSDK_OFFSET(0x16D33D90)
#define AKMFECNJFBG_GET_INTEGRATIONMAXPERCENT_OFFSET UNITYSDK_OFFSET(0x16D33DA0)
#define AKMFECNJFBG_SET_INTEGRATIONMAXPERCENT_OFFSET UNITYSDK_OFFSET(0x16D33DB0)
#define AKMFECNJFBG_GET_INTEGRATIONPRODUCTPERCENT_OFFSET UNITYSDK_OFFSET(0x16D33DC0)
#define AKMFECNJFBG_SET_INTEGRATIONPRODUCTPERCENT_OFFSET UNITYSDK_OFFSET(0x16D33DD0)

namespace offsets {
struct AKMFECNJFBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84874u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetAttributeLevels_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProductAttributeLevels_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProductTraits_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ProductAttributeValues_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IntegrationProductPercent_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TargetTraitCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IntegrationMaxPercent_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D33DE0u;
    static constexpr ::std::uintptr_t kRva_get_ProductAttributeValues = 0x16D33D00u;
    static constexpr ::std::uintptr_t kRva_set_ProductAttributeValues = 0x16D33D10u;
    static constexpr ::std::uintptr_t kRva_get_ProductAttributeLevels = 0x16D33D20u;
    static constexpr ::std::uintptr_t kRva_set_ProductAttributeLevels = 0x16D33D30u;
    static constexpr ::std::uintptr_t kRva_get_TargetAttributeLevels = 0x16D33D40u;
    static constexpr ::std::uintptr_t kRva_set_TargetAttributeLevels = 0x16D33D50u;
    static constexpr ::std::uintptr_t kRva_get_TargetTraitCount = 0x16D33D60u;
    static constexpr ::std::uintptr_t kRva_set_TargetTraitCount = 0x16D33D70u;
    static constexpr ::std::uintptr_t kRva_get_ProductTraits = 0x16D33D80u;
    static constexpr ::std::uintptr_t kRva_set_ProductTraits = 0x16D33D90u;
    static constexpr ::std::uintptr_t kRva_get_IntegrationMaxPercent = 0x16D33DA0u;
    static constexpr ::std::uintptr_t kRva_set_IntegrationMaxPercent = 0x16D33DB0u;
    static constexpr ::std::uintptr_t kRva_get_IntegrationProductPercent = 0x16D33DC0u;
    static constexpr ::std::uintptr_t kRva_set_IntegrationProductPercent = 0x16D33DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKMFECNJFBG_TypeDefinitionIndex = 84874u;
#pragma pack(push, 1)
class AKMFECNJFBG : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* m_TargetAttributeLevels_k_u_BackingField; // 0x10
    ::HEKHCLACHJE* m_ProductAttributeLevels_k_u_BackingField; // 0x18
    ::FJOADPKDFLC* m_ProductTraits_k_u_BackingField; // 0x20
    ::HEKHCLACHJE* m_ProductAttributeValues_k_u_BackingField; // 0x28
    ::System::Int32 m_IntegrationProductPercent_k_u_BackingField; // 0x30
    ::System::Int32 m_TargetTraitCount_k_u_BackingField; // 0x34
    ::System::Int32 m_IntegrationMaxPercent_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D33DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductAttributeValues = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductAttributeValues { static constexpr ::std::uintptr_t rva = 0x16D33D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductAttributeValues"; using Fn = Fn_get_ProductAttributeValues; };
    ::HEKHCLACHJE* get_ProductAttributeValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_PRODUCTATTRIBUTEVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_PRODUCTATTRIBUTEVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductAttributeValues = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_set_ProductAttributeValues { static constexpr ::std::uintptr_t rva = 0x16D33D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductAttributeValues"; using Fn = Fn_set_ProductAttributeValues; };
    ::System::Void set_ProductAttributeValues(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_PRODUCTATTRIBUTEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_PRODUCTATTRIBUTEVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductAttributeLevels = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductAttributeLevels { static constexpr ::std::uintptr_t rva = 0x16D33D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductAttributeLevels"; using Fn = Fn_get_ProductAttributeLevels; };
    ::HEKHCLACHJE* get_ProductAttributeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_PRODUCTATTRIBUTELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_PRODUCTATTRIBUTELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductAttributeLevels = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_set_ProductAttributeLevels { static constexpr ::std::uintptr_t rva = 0x16D33D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductAttributeLevels"; using Fn = Fn_set_ProductAttributeLevels; };
    ::System::Void set_ProductAttributeLevels(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_PRODUCTATTRIBUTELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_PRODUCTATTRIBUTELEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetAttributeLevels = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAttributeLevels { static constexpr ::std::uintptr_t rva = 0x16D33D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAttributeLevels"; using Fn = Fn_get_TargetAttributeLevels; };
    ::HEKHCLACHJE* get_TargetAttributeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_TARGETATTRIBUTELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_TARGETATTRIBUTELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetAttributeLevels = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_set_TargetAttributeLevels { static constexpr ::std::uintptr_t rva = 0x16D33D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetAttributeLevels"; using Fn = Fn_set_TargetAttributeLevels; };
    ::System::Void set_TargetAttributeLevels(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_TARGETATTRIBUTELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_TARGETATTRIBUTELEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTraitCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTraitCount { static constexpr ::std::uintptr_t rva = 0x16D33D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTraitCount"; using Fn = Fn_get_TargetTraitCount; };
    ::System::Int32 get_TargetTraitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_TARGETTRAITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_TARGETTRAITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTraitCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetTraitCount { static constexpr ::std::uintptr_t rva = 0x16D33D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTraitCount"; using Fn = Fn_set_TargetTraitCount; };
    ::System::Void set_TargetTraitCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_TARGETTRAITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_TARGETTRAITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductTraits = ::FJOADPKDFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductTraits { static constexpr ::std::uintptr_t rva = 0x16D33D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductTraits"; using Fn = Fn_get_ProductTraits; };
    ::FJOADPKDFLC* get_ProductTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_PRODUCTTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOADPKDFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_PRODUCTTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductTraits = ::System::Void (*)(void*, ::FJOADPKDFLC*, const ::MethodInfo*);
    struct Hook_set_ProductTraits { static constexpr ::std::uintptr_t rva = 0x16D33D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductTraits"; using Fn = Fn_set_ProductTraits; };
    ::System::Void set_ProductTraits(::FJOADPKDFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_PRODUCTTRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJOADPKDFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_PRODUCTTRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntegrationMaxPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntegrationMaxPercent { static constexpr ::std::uintptr_t rva = 0x16D33DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntegrationMaxPercent"; using Fn = Fn_get_IntegrationMaxPercent; };
    ::System::Int32 get_IntegrationMaxPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_INTEGRATIONMAXPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_INTEGRATIONMAXPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntegrationMaxPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IntegrationMaxPercent { static constexpr ::std::uintptr_t rva = 0x16D33DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntegrationMaxPercent"; using Fn = Fn_set_IntegrationMaxPercent; };
    ::System::Void set_IntegrationMaxPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_INTEGRATIONMAXPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_INTEGRATIONMAXPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntegrationProductPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntegrationProductPercent { static constexpr ::std::uintptr_t rva = 0x16D33DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntegrationProductPercent"; using Fn = Fn_get_IntegrationProductPercent; };
    ::System::Int32 get_IntegrationProductPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_GET_INTEGRATIONPRODUCTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_GET_INTEGRATIONPRODUCTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntegrationProductPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IntegrationProductPercent { static constexpr ::std::uintptr_t rva = 0x16D33DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntegrationProductPercent"; using Fn = Fn_set_IntegrationProductPercent; };
    ::System::Void set_IntegrationProductPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKMFECNJFBG_SET_INTEGRATIONPRODUCTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKMFECNJFBG_SET_INTEGRATIONPRODUCTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKMFECNJFBG) == 0x40, "AKMFECNJFBG size mismatch");
static_assert(offsetof(AKMFECNJFBG, m_TargetAttributeLevels_k_u_BackingField) == 0x10, "AKMFECNJFBG.m_TargetAttributeLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMFECNJFBG, m_ProductAttributeLevels_k_u_BackingField) == 0x18, "AKMFECNJFBG.m_ProductAttributeLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMFECNJFBG, m_ProductTraits_k_u_BackingField) == 0x20, "AKMFECNJFBG.m_ProductTraits_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMFECNJFBG, m_ProductAttributeValues_k_u_BackingField) == 0x28, "AKMFECNJFBG.m_ProductAttributeValues_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMFECNJFBG, m_IntegrationProductPercent_k_u_BackingField) == 0x30, "AKMFECNJFBG.m_IntegrationProductPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMFECNJFBG, m_TargetTraitCount_k_u_BackingField) == 0x34, "AKMFECNJFBG.m_TargetTraitCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AKMFECNJFBG, m_IntegrationMaxPercent_k_u_BackingField) == 0x38, "AKMFECNJFBG.m_IntegrationMaxPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
