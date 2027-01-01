#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDJAAKLBKAG_OKPPFGKEPKG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6DAD0)
#define DDJAAKLBKAG_OKPPFGKEPKG_GET_WINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xFB6D5C0)
#define DDJAAKLBKAG_OKPPFGKEPKG_SET_WINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xFB6D5D0)
#define DDJAAKLBKAG_OKPPFGKEPKG_GET_ORDERCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xFB6D5E0)
#define DDJAAKLBKAG_OKPPFGKEPKG_SET_ORDERCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xFB6D5F0)
#define DDJAAKLBKAG_OKPPFGKEPKG_GET_REQUIREMENTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xFB6D600)
#define DDJAAKLBKAG_OKPPFGKEPKG_SET_REQUIREMENTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xFB6D610)
#define DDJAAKLBKAG_OKPPFGKEPKG_GET_TRAITCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xFB6D620)
#define DDJAAKLBKAG_OKPPFGKEPKG_SET_TRAITCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xFB6D630)
#define DDJAAKLBKAG_OKPPFGKEPKG_GET_TRAITCOMPARESERVICE_OFFSET UNITYSDK_OFFSET(0xFB6D640)
#define DDJAAKLBKAG_OKPPFGKEPKG_SET_TRAITCOMPARESERVICE_OFFSET UNITYSDK_OFFSET(0xFB6D650)
#define DDJAAKLBKAG_OKPPFGKEPKG_GET_ATTRIBUTEFACTORY_OFFSET UNITYSDK_OFFSET(0xFB6D660)
#define DDJAAKLBKAG_OKPPFGKEPKG_SET_ATTRIBUTEFACTORY_OFFSET UNITYSDK_OFFSET(0xFB6D670)
#define DDJAAKLBKAG_OKPPFGKEPKG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xFB6D680)
#define DDJAAKLBKAG_OKPPFGKEPKG_CREATE_B_24_0_OFFSET UNITYSDK_OFFSET(0xFB6DAE0)

namespace offsets {
struct DDJAAKLBKAG__OKPPFGKEPKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84284u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RequirementConfigRepository_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OrderConfigRepository_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraitConfigRepository_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_WindowService_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitCompareService_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AttributeFactory_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6DAD0u;
    static constexpr ::std::uintptr_t kRva_get_WindowService = 0xFB6D5C0u;
    static constexpr ::std::uintptr_t kRva_set_WindowService = 0xFB6D5D0u;
    static constexpr ::std::uintptr_t kRva_get_OrderConfigRepository = 0xFB6D5E0u;
    static constexpr ::std::uintptr_t kRva_set_OrderConfigRepository = 0xFB6D5F0u;
    static constexpr ::std::uintptr_t kRva_get_RequirementConfigRepository = 0xFB6D600u;
    static constexpr ::std::uintptr_t kRva_set_RequirementConfigRepository = 0xFB6D610u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfigRepository = 0xFB6D620u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfigRepository = 0xFB6D630u;
    static constexpr ::std::uintptr_t kRva_get_TraitCompareService = 0xFB6D640u;
    static constexpr ::std::uintptr_t kRva_set_TraitCompareService = 0xFB6D650u;
    static constexpr ::std::uintptr_t kRva_get_AttributeFactory = 0xFB6D660u;
    static constexpr ::std::uintptr_t kRva_set_AttributeFactory = 0xFB6D670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xFB6D680u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_24_0 = 0xFB6DAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDJAAKLBKAG__OKPPFGKEPKG_TypeDefinitionIndex = 84284u;
#pragma pack(push, 1)
class DDJAAKLBKAG__OKPPFGKEPKG : public ::Il2CppObject {
public:
    ::OHPJBMJAJML* m_RequirementConfigRepository_k_u_BackingField; // 0x10
    ::GFMNHPCEHKH* m_OrderConfigRepository_k_u_BackingField; // 0x18
    ::JOOHEPGEHNK* m_TraitConfigRepository_k_u_BackingField; // 0x20
    ::BICOIIAPJKC* m_WindowService_k_u_BackingField; // 0x28
    ::JBGMFIFOMMG* m_TraitCompareService_k_u_BackingField; // 0x30
    ::HIDDJGKBEBC__CJCKGOCDAFD* m_AttributeFactory_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WindowService = ::BICOIIAPJKC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowService { static constexpr ::std::uintptr_t rva = 0xFB6D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindowService"; using Fn = Fn_get_WindowService; };
    ::BICOIIAPJKC* get_WindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_GET_WINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BICOIIAPJKC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_GET_WINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WindowService = ::System::Void (*)(void*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook_set_WindowService { static constexpr ::std::uintptr_t rva = 0xFB6D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WindowService"; using Fn = Fn_set_WindowService; };
    ::System::Void set_WindowService(::BICOIIAPJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_SET_WINDOWSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_SET_WINDOWSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OrderConfigRepository = ::GFMNHPCEHKH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderConfigRepository { static constexpr ::std::uintptr_t rva = 0xFB6D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderConfigRepository"; using Fn = Fn_get_OrderConfigRepository; };
    ::GFMNHPCEHKH* get_OrderConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_GET_ORDERCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFMNHPCEHKH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_GET_ORDERCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OrderConfigRepository = ::System::Void (*)(void*, ::GFMNHPCEHKH*, const ::MethodInfo*);
    struct Hook_set_OrderConfigRepository { static constexpr ::std::uintptr_t rva = 0xFB6D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OrderConfigRepository"; using Fn = Fn_set_OrderConfigRepository; };
    ::System::Void set_OrderConfigRepository(::GFMNHPCEHKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_SET_ORDERCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFMNHPCEHKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_SET_ORDERCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequirementConfigRepository = ::OHPJBMJAJML* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementConfigRepository { static constexpr ::std::uintptr_t rva = 0xFB6D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementConfigRepository"; using Fn = Fn_get_RequirementConfigRepository; };
    ::OHPJBMJAJML* get_RequirementConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_GET_REQUIREMENTCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHPJBMJAJML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_GET_REQUIREMENTCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequirementConfigRepository = ::System::Void (*)(void*, ::OHPJBMJAJML*, const ::MethodInfo*);
    struct Hook_set_RequirementConfigRepository { static constexpr ::std::uintptr_t rva = 0xFB6D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequirementConfigRepository"; using Fn = Fn_set_RequirementConfigRepository; };
    ::System::Void set_RequirementConfigRepository(::OHPJBMJAJML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_SET_REQUIREMENTCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHPJBMJAJML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_SET_REQUIREMENTCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitConfigRepository = ::JOOHEPGEHNK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfigRepository { static constexpr ::std::uintptr_t rva = 0xFB6D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfigRepository"; using Fn = Fn_get_TraitConfigRepository; };
    ::JOOHEPGEHNK* get_TraitConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_GET_TRAITCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JOOHEPGEHNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_GET_TRAITCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfigRepository = ::System::Void (*)(void*, ::JOOHEPGEHNK*, const ::MethodInfo*);
    struct Hook_set_TraitConfigRepository { static constexpr ::std::uintptr_t rva = 0xFB6D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfigRepository"; using Fn = Fn_set_TraitConfigRepository; };
    ::System::Void set_TraitConfigRepository(::JOOHEPGEHNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_SET_TRAITCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOOHEPGEHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_SET_TRAITCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitCompareService = ::JBGMFIFOMMG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitCompareService { static constexpr ::std::uintptr_t rva = 0xFB6D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitCompareService"; using Fn = Fn_get_TraitCompareService; };
    ::JBGMFIFOMMG* get_TraitCompareService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_GET_TRAITCOMPARESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBGMFIFOMMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_GET_TRAITCOMPARESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitCompareService = ::System::Void (*)(void*, ::JBGMFIFOMMG*, const ::MethodInfo*);
    struct Hook_set_TraitCompareService { static constexpr ::std::uintptr_t rva = 0xFB6D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitCompareService"; using Fn = Fn_set_TraitCompareService; };
    ::System::Void set_TraitCompareService(::JBGMFIFOMMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_SET_TRAITCOMPARESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBGMFIFOMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_SET_TRAITCOMPARESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeFactory = ::HIDDJGKBEBC__CJCKGOCDAFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeFactory { static constexpr ::std::uintptr_t rva = 0xFB6D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeFactory"; using Fn = Fn_get_AttributeFactory; };
    ::HIDDJGKBEBC__CJCKGOCDAFD* get_AttributeFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_GET_ATTRIBUTEFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIDDJGKBEBC__CJCKGOCDAFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_GET_ATTRIBUTEFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeFactory = ::System::Void (*)(void*, ::HIDDJGKBEBC__CJCKGOCDAFD*, const ::MethodInfo*);
    struct Hook_set_AttributeFactory { static constexpr ::std::uintptr_t rva = 0xFB6D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeFactory"; using Fn = Fn_set_AttributeFactory; };
    ::System::Void set_AttributeFactory(::HIDDJGKBEBC__CJCKGOCDAFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_SET_ATTRIBUTEFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIDDJGKBEBC__CJCKGOCDAFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_SET_ATTRIBUTEFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BJDBKICFGAM* (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xFB6D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::BJDBKICFGAM* BPLPBPMEODA(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJDBKICFGAM* (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Create_b_u_24_0 = ::System::Int32 (*)(void*, ::FKLECLLJCEH*, ::FKLECLLJCEH*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xFB6DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__24_0"; using Fn = Fn_m_Create_b_u_24_0; };
    ::System::Int32 m_Create_b_u_24_0(::FKLECLLJCEH* a1, ::FKLECLLJCEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_OKPPFGKEPKG_CREATE_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FKLECLLJCEH*, ::FKLECLLJCEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_OKPPFGKEPKG_CREATE_B_24_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDJAAKLBKAG__OKPPFGKEPKG) == 0x40, "DDJAAKLBKAG__OKPPFGKEPKG size mismatch");
static_assert(offsetof(DDJAAKLBKAG__OKPPFGKEPKG, m_RequirementConfigRepository_k_u_BackingField) == 0x10, "DDJAAKLBKAG__OKPPFGKEPKG.m_RequirementConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG__OKPPFGKEPKG, m_OrderConfigRepository_k_u_BackingField) == 0x18, "DDJAAKLBKAG__OKPPFGKEPKG.m_OrderConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG__OKPPFGKEPKG, m_TraitConfigRepository_k_u_BackingField) == 0x20, "DDJAAKLBKAG__OKPPFGKEPKG.m_TraitConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG__OKPPFGKEPKG, m_WindowService_k_u_BackingField) == 0x28, "DDJAAKLBKAG__OKPPFGKEPKG.m_WindowService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG__OKPPFGKEPKG, m_TraitCompareService_k_u_BackingField) == 0x30, "DDJAAKLBKAG__OKPPFGKEPKG.m_TraitCompareService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG__OKPPFGKEPKG, m_AttributeFactory_k_u_BackingField) == 0x38, "DDJAAKLBKAG__OKPPFGKEPKG.m_AttributeFactory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
