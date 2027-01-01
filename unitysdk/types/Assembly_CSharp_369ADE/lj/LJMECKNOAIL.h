#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJMECKNOAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC720BE0)
#define LJMECKNOAIL_GET_PROFILEBUILDER_OFFSET UNITYSDK_OFFSET(0xC720930)
#define LJMECKNOAIL_SET_PROFILEBUILDER_OFFSET UNITYSDK_OFFSET(0xC720940)
#define LJMECKNOAIL_GET_LEVELMAPPER_OFFSET UNITYSDK_OFFSET(0xC720950)
#define LJMECKNOAIL_SET_LEVELMAPPER_OFFSET UNITYSDK_OFFSET(0xC720960)
#define LJMECKNOAIL_GET_PROMOTIONMAPPER_OFFSET UNITYSDK_OFFSET(0xC720970)
#define LJMECKNOAIL_SET_PROMOTIONMAPPER_OFFSET UNITYSDK_OFFSET(0xC720980)
#define LJMECKNOAIL_GET_EIDOLONMAPPER_OFFSET UNITYSDK_OFFSET(0xC720990)
#define LJMECKNOAIL_SET_EIDOLONMAPPER_OFFSET UNITYSDK_OFFSET(0xC7209A0)
#define LJMECKNOAIL_GET_LIGHTCONEMAPPER_OFFSET UNITYSDK_OFFSET(0xC7209B0)
#define LJMECKNOAIL_SET_LIGHTCONEMAPPER_OFFSET UNITYSDK_OFFSET(0xC7209C0)
#define LJMECKNOAIL_GET_RELICSET4MAPPER_OFFSET UNITYSDK_OFFSET(0xC7209D0)
#define LJMECKNOAIL_SET_RELICSET4MAPPER_OFFSET UNITYSDK_OFFSET(0xC7209E0)
#define LJMECKNOAIL_GET_RELICSET2MAPPER_OFFSET UNITYSDK_OFFSET(0xC7209F0)
#define LJMECKNOAIL_SET_RELICSET2MAPPER_OFFSET UNITYSDK_OFFSET(0xC720A00)
#define LJMECKNOAIL_GET_TRACETREEMAPPER_OFFSET UNITYSDK_OFFSET(0xC720A10)
#define LJMECKNOAIL_SET_TRACETREEMAPPER_OFFSET UNITYSDK_OFFSET(0xC720A20)
#define LJMECKNOAIL_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xC720A30)

namespace offsets {
struct LJMECKNOAIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65453u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraceTreeMapper_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProfileBuilder_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PromotionMapper_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelMapper_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RelicSet2Mapper_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RelicSet4Mapper_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_EidolonMapper_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LightConeMapper_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC720BE0u;
    static constexpr ::std::uintptr_t kRva_get_ProfileBuilder = 0xC720930u;
    static constexpr ::std::uintptr_t kRva_set_ProfileBuilder = 0xC720940u;
    static constexpr ::std::uintptr_t kRva_get_LevelMapper = 0xC720950u;
    static constexpr ::std::uintptr_t kRva_set_LevelMapper = 0xC720960u;
    static constexpr ::std::uintptr_t kRva_get_PromotionMapper = 0xC720970u;
    static constexpr ::std::uintptr_t kRva_set_PromotionMapper = 0xC720980u;
    static constexpr ::std::uintptr_t kRva_get_EidolonMapper = 0xC720990u;
    static constexpr ::std::uintptr_t kRva_set_EidolonMapper = 0xC7209A0u;
    static constexpr ::std::uintptr_t kRva_get_LightConeMapper = 0xC7209B0u;
    static constexpr ::std::uintptr_t kRva_set_LightConeMapper = 0xC7209C0u;
    static constexpr ::std::uintptr_t kRva_get_RelicSet4Mapper = 0xC7209D0u;
    static constexpr ::std::uintptr_t kRva_set_RelicSet4Mapper = 0xC7209E0u;
    static constexpr ::std::uintptr_t kRva_get_RelicSet2Mapper = 0xC7209F0u;
    static constexpr ::std::uintptr_t kRva_set_RelicSet2Mapper = 0xC720A00u;
    static constexpr ::std::uintptr_t kRva_get_TraceTreeMapper = 0xC720A10u;
    static constexpr ::std::uintptr_t kRva_set_TraceTreeMapper = 0xC720A20u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xC720A30u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJMECKNOAIL_TypeDefinitionIndex = 65453u;
#pragma pack(push, 1)
class LJMECKNOAIL : public ::Il2CppObject {
public:
    ::MFDCEFCKHNP* m_TraceTreeMapper_k_u_BackingField; // 0x10
    ::GIDHOABFFFP* m_ProfileBuilder_k_u_BackingField; // 0x18
    ::CMMEIAPCHLN* m_PromotionMapper_k_u_BackingField; // 0x20
    ::HEMNHLPNABL* m_LevelMapper_k_u_BackingField; // 0x28
    ::EJPLBPPIADG* m_RelicSet2Mapper_k_u_BackingField; // 0x30
    ::ADACHIJCKMB* m_RelicSet4Mapper_k_u_BackingField; // 0x38
    ::EHNIDIFHEED* m_EidolonMapper_k_u_BackingField; // 0x40
    ::HOOIHKNPALE* m_LightConeMapper_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC720BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfileBuilder = ::GIDHOABFFFP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfileBuilder { static constexpr ::std::uintptr_t rva = 0xC720930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfileBuilder"; using Fn = Fn_get_ProfileBuilder; };
    ::GIDHOABFFFP* get_ProfileBuilder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_PROFILEBUILDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_PROFILEBUILDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfileBuilder = ::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*);
    struct Hook_set_ProfileBuilder { static constexpr ::std::uintptr_t rva = 0xC720940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfileBuilder"; using Fn = Fn_set_ProfileBuilder; };
    ::System::Void set_ProfileBuilder(::GIDHOABFFFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_PROFILEBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDHOABFFFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_PROFILEBUILDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelMapper = ::HEMNHLPNABL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMapper { static constexpr ::std::uintptr_t rva = 0xC720950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelMapper"; using Fn = Fn_get_LevelMapper; };
    ::HEMNHLPNABL* get_LevelMapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_LEVELMAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEMNHLPNABL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_LEVELMAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelMapper = ::System::Void (*)(void*, ::HEMNHLPNABL*, const ::MethodInfo*);
    struct Hook_set_LevelMapper { static constexpr ::std::uintptr_t rva = 0xC720960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelMapper"; using Fn = Fn_set_LevelMapper; };
    ::System::Void set_LevelMapper(::HEMNHLPNABL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_LEVELMAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEMNHLPNABL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_LEVELMAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PromotionMapper = ::CMMEIAPCHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PromotionMapper { static constexpr ::std::uintptr_t rva = 0xC720970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PromotionMapper"; using Fn = Fn_get_PromotionMapper; };
    ::CMMEIAPCHLN* get_PromotionMapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_PROMOTIONMAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMMEIAPCHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_PROMOTIONMAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PromotionMapper = ::System::Void (*)(void*, ::CMMEIAPCHLN*, const ::MethodInfo*);
    struct Hook_set_PromotionMapper { static constexpr ::std::uintptr_t rva = 0xC720980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PromotionMapper"; using Fn = Fn_set_PromotionMapper; };
    ::System::Void set_PromotionMapper(::CMMEIAPCHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_PROMOTIONMAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMMEIAPCHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_PROMOTIONMAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EidolonMapper = ::EHNIDIFHEED* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EidolonMapper { static constexpr ::std::uintptr_t rva = 0xC720990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EidolonMapper"; using Fn = Fn_get_EidolonMapper; };
    ::EHNIDIFHEED* get_EidolonMapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_EIDOLONMAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHNIDIFHEED* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_EIDOLONMAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EidolonMapper = ::System::Void (*)(void*, ::EHNIDIFHEED*, const ::MethodInfo*);
    struct Hook_set_EidolonMapper { static constexpr ::std::uintptr_t rva = 0xC7209A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EidolonMapper"; using Fn = Fn_set_EidolonMapper; };
    ::System::Void set_EidolonMapper(::EHNIDIFHEED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_EIDOLONMAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHNIDIFHEED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_EIDOLONMAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightConeMapper = ::HOOIHKNPALE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeMapper { static constexpr ::std::uintptr_t rva = 0xC7209B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeMapper"; using Fn = Fn_get_LightConeMapper; };
    ::HOOIHKNPALE* get_LightConeMapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_LIGHTCONEMAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOOIHKNPALE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_LIGHTCONEMAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeMapper = ::System::Void (*)(void*, ::HOOIHKNPALE*, const ::MethodInfo*);
    struct Hook_set_LightConeMapper { static constexpr ::std::uintptr_t rva = 0xC7209C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeMapper"; using Fn = Fn_set_LightConeMapper; };
    ::System::Void set_LightConeMapper(::HOOIHKNPALE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_LIGHTCONEMAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOOIHKNPALE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_LIGHTCONEMAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicSet4Mapper = ::ADACHIJCKMB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicSet4Mapper { static constexpr ::std::uintptr_t rva = 0xC7209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicSet4Mapper"; using Fn = Fn_get_RelicSet4Mapper; };
    ::ADACHIJCKMB* get_RelicSet4Mapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_RELICSET4MAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADACHIJCKMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_RELICSET4MAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicSet4Mapper = ::System::Void (*)(void*, ::ADACHIJCKMB*, const ::MethodInfo*);
    struct Hook_set_RelicSet4Mapper { static constexpr ::std::uintptr_t rva = 0xC7209E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicSet4Mapper"; using Fn = Fn_set_RelicSet4Mapper; };
    ::System::Void set_RelicSet4Mapper(::ADACHIJCKMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_RELICSET4MAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ADACHIJCKMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_RELICSET4MAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicSet2Mapper = ::EJPLBPPIADG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicSet2Mapper { static constexpr ::std::uintptr_t rva = 0xC7209F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicSet2Mapper"; using Fn = Fn_get_RelicSet2Mapper; };
    ::EJPLBPPIADG* get_RelicSet2Mapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_RELICSET2MAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJPLBPPIADG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_RELICSET2MAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicSet2Mapper = ::System::Void (*)(void*, ::EJPLBPPIADG*, const ::MethodInfo*);
    struct Hook_set_RelicSet2Mapper { static constexpr ::std::uintptr_t rva = 0xC720A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicSet2Mapper"; using Fn = Fn_set_RelicSet2Mapper; };
    ::System::Void set_RelicSet2Mapper(::EJPLBPPIADG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_RELICSET2MAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJPLBPPIADG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_RELICSET2MAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraceTreeMapper = ::MFDCEFCKHNP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraceTreeMapper { static constexpr ::std::uintptr_t rva = 0xC720A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraceTreeMapper"; using Fn = Fn_get_TraceTreeMapper; };
    ::MFDCEFCKHNP* get_TraceTreeMapper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_GET_TRACETREEMAPPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFDCEFCKHNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_GET_TRACETREEMAPPER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraceTreeMapper = ::System::Void (*)(void*, ::MFDCEFCKHNP*, const ::MethodInfo*);
    struct Hook_set_TraceTreeMapper { static constexpr ::std::uintptr_t rva = 0xC720A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraceTreeMapper"; using Fn = Fn_set_TraceTreeMapper; };
    ::System::Void set_TraceTreeMapper(::MFDCEFCKHNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_SET_TRACETREEMAPPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFDCEFCKHNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_SET_TRACETREEMAPPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::PBIPFMHIGHO*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xC720A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::PBIPFMHIGHO__POGGMFFBHMO* EPCCCIKOHJI(::PBIPFMHIGHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJMECKNOAIL_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBIPFMHIGHO__POGGMFFBHMO* (*)(void*, ::PBIPFMHIGHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJMECKNOAIL_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PBIPFMHIGHO__POGGMFFBHMO* CallVirtual_EPCCCIKOHJI(::PBIPFMHIGHO* a1) {
        return ::unitysdk::invoke_virtual<::PBIPFMHIGHO__POGGMFFBHMO*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJMECKNOAIL) == 0x50, "LJMECKNOAIL size mismatch");
static_assert(offsetof(LJMECKNOAIL, m_TraceTreeMapper_k_u_BackingField) == 0x10, "LJMECKNOAIL.m_TraceTreeMapper_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_ProfileBuilder_k_u_BackingField) == 0x18, "LJMECKNOAIL.m_ProfileBuilder_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_PromotionMapper_k_u_BackingField) == 0x20, "LJMECKNOAIL.m_PromotionMapper_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_LevelMapper_k_u_BackingField) == 0x28, "LJMECKNOAIL.m_LevelMapper_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_RelicSet2Mapper_k_u_BackingField) == 0x30, "LJMECKNOAIL.m_RelicSet2Mapper_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_RelicSet4Mapper_k_u_BackingField) == 0x38, "LJMECKNOAIL.m_RelicSet4Mapper_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_EidolonMapper_k_u_BackingField) == 0x40, "LJMECKNOAIL.m_EidolonMapper_k_u_BackingField offset mismatch");
static_assert(offsetof(LJMECKNOAIL, m_LightConeMapper_k_u_BackingField) == 0x48, "LJMECKNOAIL.m_LightConeMapper_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
