#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDCDKHALPDP_CTOR_OFFSET UNITYSDK_OFFSET(0xFB5CB00)
#define DDCDKHALPDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB5CCA0)
#define DDCDKHALPDP_GET_PIXAIRTIMESERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CD90)
#define DDCDKHALPDP_SET_PIXAIRTIMESERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CDA0)
#define DDCDKHALPDP_GET_PIXAIRENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CDB0)
#define DDCDKHALPDP_SET_PIXAIRENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CDC0)
#define DDCDKHALPDP_GET_PIXAIRATTRIBUTESERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CDD0)
#define DDCDKHALPDP_SET_PIXAIRATTRIBUTESERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CDE0)
#define DDCDKHALPDP_GET_MESSAGESERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CDF0)
#define DDCDKHALPDP_SET_MESSAGESERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CE00)
#define DDCDKHALPDP_GET_PERSISTENTLOGSERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CE10)
#define DDCDKHALPDP_SET_PERSISTENTLOGSERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CE20)
#define DDCDKHALPDP_GET_PIXAIRABILITYCASTSERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CE30)
#define DDCDKHALPDP_SET_PIXAIRABILITYCASTSERVICE_OFFSET UNITYSDK_OFFSET(0xFB5CE40)

namespace offsets {
struct DDCDKHALPDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81206u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PixAirAbilityCastService_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_PixAirAttributeService_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_MessageService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_PersistentLogService_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_PixAirEntityFactoryService_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_PixAirTimeService_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB5CB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB5CCA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_PixAirTimeService = 0xFB5CD90u;
    static constexpr ::std::uintptr_t kRva_set_PixAirTimeService = 0xFB5CDA0u;
    static constexpr ::std::uintptr_t kRva_get_PixAirEntityFactoryService = 0xFB5CDB0u;
    static constexpr ::std::uintptr_t kRva_set_PixAirEntityFactoryService = 0xFB5CDC0u;
    static constexpr ::std::uintptr_t kRva_get_PixAirAttributeService = 0xFB5CDD0u;
    static constexpr ::std::uintptr_t kRva_set_PixAirAttributeService = 0xFB5CDE0u;
    static constexpr ::std::uintptr_t kRva_get_MessageService = 0xFB5CDF0u;
    static constexpr ::std::uintptr_t kRva_set_MessageService = 0xFB5CE00u;
    static constexpr ::std::uintptr_t kRva_get_PersistentLogService = 0xFB5CE10u;
    static constexpr ::std::uintptr_t kRva_set_PersistentLogService = 0xFB5CE20u;
    static constexpr ::std::uintptr_t kRva_get_PixAirAbilityCastService = 0xFB5CE30u;
    static constexpr ::std::uintptr_t kRva_set_PixAirAbilityCastService = 0xFB5CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDCDKHALPDP_TypeDefinitionIndex = 81206u;
#pragma pack(push, 1)
class DDCDKHALPDP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::OLOHFCIHMNK* m_PixAirAbilityCastService_k_u_BackingField; // 0x90
    ::LODOKGPHEMB* m_PixAirAttributeService_k_u_BackingField; // 0x98
    ::NJKFCOIBIOK* m_MessageService_k_u_BackingField; // 0xA0
    ::DOMHKLANPAI* m_PersistentLogService_k_u_BackingField; // 0xA8
    ::DHJMOBCHGJB* m_PixAirEntityFactoryService_k_u_BackingField; // 0xB0
    ::KLJGNBBMJCM* m_PixAirTimeService_k_u_BackingField; // 0xB8
    ::System::Boolean PPIGLCIEIIM; // 0xC0
    ::std::uint8_t _tail_pad_0xC1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB5CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB5CCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PixAirTimeService = ::KLJGNBBMJCM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PixAirTimeService { static constexpr ::std::uintptr_t rva = 0xFB5CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PixAirTimeService"; using Fn = Fn_get_PixAirTimeService; };
    ::KLJGNBBMJCM* get_PixAirTimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_GET_PIXAIRTIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLJGNBBMJCM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_GET_PIXAIRTIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PixAirTimeService = ::System::Void (*)(void*, ::KLJGNBBMJCM*, const ::MethodInfo*);
    struct Hook_set_PixAirTimeService { static constexpr ::std::uintptr_t rva = 0xFB5CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PixAirTimeService"; using Fn = Fn_set_PixAirTimeService; };
    ::System::Void set_PixAirTimeService(::KLJGNBBMJCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_SET_PIXAIRTIMESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJGNBBMJCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_SET_PIXAIRTIMESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PixAirEntityFactoryService = ::DHJMOBCHGJB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PixAirEntityFactoryService { static constexpr ::std::uintptr_t rva = 0xFB5CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PixAirEntityFactoryService"; using Fn = Fn_get_PixAirEntityFactoryService; };
    ::DHJMOBCHGJB* get_PixAirEntityFactoryService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_GET_PIXAIRENTITYFACTORYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHJMOBCHGJB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_GET_PIXAIRENTITYFACTORYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PixAirEntityFactoryService = ::System::Void (*)(void*, ::DHJMOBCHGJB*, const ::MethodInfo*);
    struct Hook_set_PixAirEntityFactoryService { static constexpr ::std::uintptr_t rva = 0xFB5CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PixAirEntityFactoryService"; using Fn = Fn_set_PixAirEntityFactoryService; };
    ::System::Void set_PixAirEntityFactoryService(::DHJMOBCHGJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_SET_PIXAIRENTITYFACTORYSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHJMOBCHGJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_SET_PIXAIRENTITYFACTORYSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PixAirAttributeService = ::LODOKGPHEMB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PixAirAttributeService { static constexpr ::std::uintptr_t rva = 0xFB5CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PixAirAttributeService"; using Fn = Fn_get_PixAirAttributeService; };
    ::LODOKGPHEMB* get_PixAirAttributeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_GET_PIXAIRATTRIBUTESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LODOKGPHEMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_GET_PIXAIRATTRIBUTESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PixAirAttributeService = ::System::Void (*)(void*, ::LODOKGPHEMB*, const ::MethodInfo*);
    struct Hook_set_PixAirAttributeService { static constexpr ::std::uintptr_t rva = 0xFB5CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PixAirAttributeService"; using Fn = Fn_set_PixAirAttributeService; };
    ::System::Void set_PixAirAttributeService(::LODOKGPHEMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_SET_PIXAIRATTRIBUTESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LODOKGPHEMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_SET_PIXAIRATTRIBUTESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MessageService = ::NJKFCOIBIOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageService { static constexpr ::std::uintptr_t rva = 0xFB5CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageService"; using Fn = Fn_get_MessageService; };
    ::NJKFCOIBIOK* get_MessageService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_GET_MESSAGESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJKFCOIBIOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_GET_MESSAGESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MessageService = ::System::Void (*)(void*, ::NJKFCOIBIOK*, const ::MethodInfo*);
    struct Hook_set_MessageService { static constexpr ::std::uintptr_t rva = 0xFB5CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MessageService"; using Fn = Fn_set_MessageService; };
    ::System::Void set_MessageService(::NJKFCOIBIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_SET_MESSAGESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFCOIBIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_SET_MESSAGESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PersistentLogService = ::DOMHKLANPAI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersistentLogService { static constexpr ::std::uintptr_t rva = 0xFB5CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersistentLogService"; using Fn = Fn_get_PersistentLogService; };
    ::DOMHKLANPAI* get_PersistentLogService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_GET_PERSISTENTLOGSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOMHKLANPAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_GET_PERSISTENTLOGSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PersistentLogService = ::System::Void (*)(void*, ::DOMHKLANPAI*, const ::MethodInfo*);
    struct Hook_set_PersistentLogService { static constexpr ::std::uintptr_t rva = 0xFB5CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PersistentLogService"; using Fn = Fn_set_PersistentLogService; };
    ::System::Void set_PersistentLogService(::DOMHKLANPAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_SET_PERSISTENTLOGSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOMHKLANPAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_SET_PERSISTENTLOGSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PixAirAbilityCastService = ::OLOHFCIHMNK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PixAirAbilityCastService { static constexpr ::std::uintptr_t rva = 0xFB5CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PixAirAbilityCastService"; using Fn = Fn_get_PixAirAbilityCastService; };
    ::OLOHFCIHMNK* get_PixAirAbilityCastService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_GET_PIXAIRABILITYCASTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLOHFCIHMNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_GET_PIXAIRABILITYCASTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PixAirAbilityCastService = ::System::Void (*)(void*, ::OLOHFCIHMNK*, const ::MethodInfo*);
    struct Hook_set_PixAirAbilityCastService { static constexpr ::std::uintptr_t rva = 0xFB5CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PixAirAbilityCastService"; using Fn = Fn_set_PixAirAbilityCastService; };
    ::System::Void set_PixAirAbilityCastService(::OLOHFCIHMNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDCDKHALPDP_SET_PIXAIRABILITYCASTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLOHFCIHMNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDCDKHALPDP_SET_PIXAIRABILITYCASTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDCDKHALPDP) == 0xC8, "DDCDKHALPDP size mismatch");
static_assert(offsetof(DDCDKHALPDP, m_PixAirAbilityCastService_k_u_BackingField) == 0x90, "DDCDKHALPDP.m_PixAirAbilityCastService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCDKHALPDP, m_PixAirAttributeService_k_u_BackingField) == 0x98, "DDCDKHALPDP.m_PixAirAttributeService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCDKHALPDP, m_MessageService_k_u_BackingField) == 0xA0, "DDCDKHALPDP.m_MessageService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCDKHALPDP, m_PersistentLogService_k_u_BackingField) == 0xA8, "DDCDKHALPDP.m_PersistentLogService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCDKHALPDP, m_PixAirEntityFactoryService_k_u_BackingField) == 0xB0, "DDCDKHALPDP.m_PixAirEntityFactoryService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCDKHALPDP, m_PixAirTimeService_k_u_BackingField) == 0xB8, "DDCDKHALPDP.m_PixAirTimeService_k_u_BackingField offset mismatch");
static_assert(offsetof(DDCDKHALPDP, PPIGLCIEIIM) == 0xC0, "DDCDKHALPDP.PPIGLCIEIIM offset mismatch");
UNITYSDK_DIAG_POP
