#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define GEMGIOMNIDG_CTOR_OFFSET UNITYSDK_OFFSET(0x20E07B00)
#define GEMGIOMNIDG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20E07C10)
#define GEMGIOMNIDG_GET_SUBSCRIBER_OFFSET UNITYSDK_OFFSET(0x20E07CF0)
#define GEMGIOMNIDG_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E07D00)
#define GEMGIOMNIDG_GET_ID_OFFSET UNITYSDK_OFFSET(0x20E07D10)

namespace offsets {
struct GEMGIOMNIDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46159u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Subscriber_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_MessageType_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E07B00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20E07C10u;
    static constexpr ::std::uintptr_t kRva_get_Subscriber = 0x20E07CF0u;
    static constexpr ::std::uintptr_t kRva_get_MessageType = 0x20E07D00u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x20E07D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEMGIOMNIDG_TypeDefinitionIndex = 46159u;
#pragma pack(push, 1)
class GEMGIOMNIDG : public ::System::Exception {
public:
    ::Il2CppObject* m_Subscriber_k_u_BackingField; // 0x88
    ::System::Type* m_MessageType_k_u_BackingField; // 0x90
    ::Il2CppObject* m_Id_k_u_BackingField; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E07B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGIOMNIDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGIOMNIDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20E07C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGIOMNIDG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGIOMNIDG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Subscriber = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Subscriber { static constexpr ::std::uintptr_t rva = 0x20E07CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Subscriber"; using Fn = Fn_get_Subscriber; };
    ::Il2CppObject* get_Subscriber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGIOMNIDG_GET_SUBSCRIBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGIOMNIDG_GET_SUBSCRIBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MessageType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageType { static constexpr ::std::uintptr_t rva = 0x20E07D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MessageType"; using Fn = Fn_get_MessageType; };
    ::System::Type* get_MessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGIOMNIDG_GET_MESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGIOMNIDG_GET_MESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x20E07D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::Il2CppObject* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEMGIOMNIDG_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEMGIOMNIDG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEMGIOMNIDG) == 0xA0, "GEMGIOMNIDG size mismatch");
static_assert(offsetof(GEMGIOMNIDG, m_Subscriber_k_u_BackingField) == 0x88, "GEMGIOMNIDG.m_Subscriber_k_u_BackingField offset mismatch");
static_assert(offsetof(GEMGIOMNIDG, m_MessageType_k_u_BackingField) == 0x90, "GEMGIOMNIDG.m_MessageType_k_u_BackingField offset mismatch");
static_assert(offsetof(GEMGIOMNIDG, m_Id_k_u_BackingField) == 0x98, "GEMGIOMNIDG.m_Id_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
