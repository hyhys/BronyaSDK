#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOEBJMEFKG_PDPMLEEBGGA_CTOR_OFFSET UNITYSDK_OFFSET(0x17A302A0)
#define IFOEBJMEFKG_PDPMLEEBGGA_GET_ACTORCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17A2FD30)
#define IFOEBJMEFKG_PDPMLEEBGGA_SET_ACTORCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17A2FD40)
#define IFOEBJMEFKG_PDPMLEEBGGA_GET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17A2FD50)
#define IFOEBJMEFKG_PDPMLEEBGGA_SET_CONSTANTCONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0x17A2FD60)
#define IFOEBJMEFKG_PDPMLEEBGGA_GET_ATTRIBUTETYPECOMPARESERVICE_OFFSET UNITYSDK_OFFSET(0x17A2FD70)
#define IFOEBJMEFKG_PDPMLEEBGGA_SET_ATTRIBUTETYPECOMPARESERVICE_OFFSET UNITYSDK_OFFSET(0x17A2FD80)
#define IFOEBJMEFKG_PDPMLEEBGGA_GET_TRAITCOMPARESERVICE_OFFSET UNITYSDK_OFFSET(0x17A2FD90)
#define IFOEBJMEFKG_PDPMLEEBGGA_SET_TRAITCOMPARESERVICE_OFFSET UNITYSDK_OFFSET(0x17A2FDA0)
#define IFOEBJMEFKG_PDPMLEEBGGA_GET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x17A2FDB0)
#define IFOEBJMEFKG_PDPMLEEBGGA_SET_MESSENGER_OFFSET UNITYSDK_OFFSET(0x17A2FDC0)
#define IFOEBJMEFKG_PDPMLEEBGGA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17A2FDD0)

namespace offsets {
struct IFOEBJMEFKG__PDPMLEEBGGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84131u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConstantConfigRepository_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AttributeTypeCompareService_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActorConfigRepository_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TraitCompareService_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A302A0u;
    static constexpr ::std::uintptr_t kRva_get_ActorConfigRepository = 0x17A2FD30u;
    static constexpr ::std::uintptr_t kRva_set_ActorConfigRepository = 0x17A2FD40u;
    static constexpr ::std::uintptr_t kRva_get_ConstantConfigRepository = 0x17A2FD50u;
    static constexpr ::std::uintptr_t kRva_set_ConstantConfigRepository = 0x17A2FD60u;
    static constexpr ::std::uintptr_t kRva_get_AttributeTypeCompareService = 0x17A2FD70u;
    static constexpr ::std::uintptr_t kRva_set_AttributeTypeCompareService = 0x17A2FD80u;
    static constexpr ::std::uintptr_t kRva_get_TraitCompareService = 0x17A2FD90u;
    static constexpr ::std::uintptr_t kRva_set_TraitCompareService = 0x17A2FDA0u;
    static constexpr ::std::uintptr_t kRva_get_Messenger = 0x17A2FDB0u;
    static constexpr ::std::uintptr_t kRva_set_Messenger = 0x17A2FDC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17A2FDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOEBJMEFKG__PDPMLEEBGGA_TypeDefinitionIndex = 84131u;
#pragma pack(push, 1)
class IFOEBJMEFKG__PDPMLEEBGGA : public ::Il2CppObject {
public:
    ::KCHLIIEPMJG* m_ConstantConfigRepository_k_u_BackingField; // 0x10
    ::GGBEEJNPPOP* m_AttributeTypeCompareService_k_u_BackingField; // 0x18
    ::BEEJHBCIGGI* m_ActorConfigRepository_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger_k_u_BackingField; // 0x28
    ::JBGMFIFOMMG* m_TraitCompareService_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A302A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActorConfigRepository = ::BEEJHBCIGGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActorConfigRepository { static constexpr ::std::uintptr_t rva = 0x17A2FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActorConfigRepository"; using Fn = Fn_get_ActorConfigRepository; };
    ::BEEJHBCIGGI* get_ActorConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_GET_ACTORCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEEJHBCIGGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_GET_ACTORCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActorConfigRepository = ::System::Void (*)(void*, ::BEEJHBCIGGI*, const ::MethodInfo*);
    struct Hook_set_ActorConfigRepository { static constexpr ::std::uintptr_t rva = 0x17A2FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActorConfigRepository"; using Fn = Fn_set_ActorConfigRepository; };
    ::System::Void set_ActorConfigRepository(::BEEJHBCIGGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_SET_ACTORCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEEJHBCIGGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_SET_ACTORCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConstantConfigRepository = ::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0x17A2FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConstantConfigRepository"; using Fn = Fn_get_ConstantConfigRepository; };
    ::KCHLIIEPMJG* get_ConstantConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_GET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCHLIIEPMJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_GET_CONSTANTCONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConstantConfigRepository = ::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*);
    struct Hook_set_ConstantConfigRepository { static constexpr ::std::uintptr_t rva = 0x17A2FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConstantConfigRepository"; using Fn = Fn_set_ConstantConfigRepository; };
    ::System::Void set_ConstantConfigRepository(::KCHLIIEPMJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_SET_CONSTANTCONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_SET_CONSTANTCONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeTypeCompareService = ::GGBEEJNPPOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeTypeCompareService { static constexpr ::std::uintptr_t rva = 0x17A2FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttributeTypeCompareService"; using Fn = Fn_get_AttributeTypeCompareService; };
    ::GGBEEJNPPOP* get_AttributeTypeCompareService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_GET_ATTRIBUTETYPECOMPARESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGBEEJNPPOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_GET_ATTRIBUTETYPECOMPARESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttributeTypeCompareService = ::System::Void (*)(void*, ::GGBEEJNPPOP*, const ::MethodInfo*);
    struct Hook_set_AttributeTypeCompareService { static constexpr ::std::uintptr_t rva = 0x17A2FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeTypeCompareService"; using Fn = Fn_set_AttributeTypeCompareService; };
    ::System::Void set_AttributeTypeCompareService(::GGBEEJNPPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_SET_ATTRIBUTETYPECOMPARESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGBEEJNPPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_SET_ATTRIBUTETYPECOMPARESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitCompareService = ::JBGMFIFOMMG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitCompareService { static constexpr ::std::uintptr_t rva = 0x17A2FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitCompareService"; using Fn = Fn_get_TraitCompareService; };
    ::JBGMFIFOMMG* get_TraitCompareService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_GET_TRAITCOMPARESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBGMFIFOMMG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_GET_TRAITCOMPARESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitCompareService = ::System::Void (*)(void*, ::JBGMFIFOMMG*, const ::MethodInfo*);
    struct Hook_set_TraitCompareService { static constexpr ::std::uintptr_t rva = 0x17A2FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitCompareService"; using Fn = Fn_set_TraitCompareService; };
    ::System::Void set_TraitCompareService(::JBGMFIFOMMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_SET_TRAITCOMPARESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBGMFIFOMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_SET_TRAITCOMPARESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Messenger = ::OBJANKHLNGO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Messenger { static constexpr ::std::uintptr_t rva = 0x17A2FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Messenger"; using Fn = Fn_get_Messenger; };
    ::OBJANKHLNGO* get_Messenger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_GET_MESSENGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBJANKHLNGO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_GET_MESSENGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Messenger = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_set_Messenger { static constexpr ::std::uintptr_t rva = 0x17A2FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Messenger"; using Fn = Fn_set_Messenger; };
    ::System::Void set_Messenger(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_SET_MESSENGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_SET_MESSENGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IFOEBJMEFKG* (*)(void*, ::CCEIJBFAOAI*, ::KNHCNPDALBB*, ::GGHEGHCAIEH*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17A2FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IFOEBJMEFKG* BPLPBPMEODA(::CCEIJBFAOAI* a1, ::KNHCNPDALBB* a2, ::GGHEGHCAIEH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOEBJMEFKG_PDPMLEEBGGA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFOEBJMEFKG* (*)(void*, ::CCEIJBFAOAI*, ::KNHCNPDALBB*, ::GGHEGHCAIEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOEBJMEFKG_PDPMLEEBGGA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOEBJMEFKG__PDPMLEEBGGA) == 0x38, "IFOEBJMEFKG__PDPMLEEBGGA size mismatch");
static_assert(offsetof(IFOEBJMEFKG__PDPMLEEBGGA, m_ConstantConfigRepository_k_u_BackingField) == 0x10, "IFOEBJMEFKG__PDPMLEEBGGA.m_ConstantConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__PDPMLEEBGGA, m_AttributeTypeCompareService_k_u_BackingField) == 0x18, "IFOEBJMEFKG__PDPMLEEBGGA.m_AttributeTypeCompareService_k_u_BackingField offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__PDPMLEEBGGA, m_ActorConfigRepository_k_u_BackingField) == 0x20, "IFOEBJMEFKG__PDPMLEEBGGA.m_ActorConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__PDPMLEEBGGA, m_Messenger_k_u_BackingField) == 0x28, "IFOEBJMEFKG__PDPMLEEBGGA.m_Messenger_k_u_BackingField offset mismatch");
static_assert(offsetof(IFOEBJMEFKG__PDPMLEEBGGA, m_TraitCompareService_k_u_BackingField) == 0x30, "IFOEBJMEFKG__PDPMLEEBGGA.m_TraitCompareService_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
