#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFBIMMINNMH_CTOR_OFFSET UNITYSDK_OFFSET(0x20E32B40)
#define PFBIMMINNMH_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E32BF0)
#define PFBIMMINNMH_GET_FLOWS_OFFSET UNITYSDK_OFFSET(0x20E32C00)

namespace offsets {
struct PFBIMMINNMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46002u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flows_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MessageType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E32B40u;
    static constexpr ::std::uintptr_t kRva_get_MessageType = 0x20E32BF0u;
    static constexpr int kSlot_get_MessageType = 4;
    static constexpr ::std::uintptr_t kRva_get_Flows = 0x20E32C00u;
    static constexpr int kSlot_get_Flows = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFBIMMINNMH_TypeDefinitionIndex = 46002u;
#pragma pack(push, 1)
class PFBIMMINNMH : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Flows_k_u_BackingField; // 0x10
    ::System::Type* m_MessageType_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E32B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFBIMMINNMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFBIMMINNMH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MessageType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MessageType { static constexpr ::std::uintptr_t rva = 0x20E32BF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MessageType"; using Fn = Fn_get_MessageType; };
    ::System::Type* get_MessageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFBIMMINNMH_GET_MESSAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFBIMMINNMH_GET_MESSAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_MessageType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Flows = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flows { static constexpr ::std::uintptr_t rva = 0x20E32C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Flows"; using Fn = Fn_get_Flows; };
    ::Il2CppObject* get_Flows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFBIMMINNMH_GET_FLOWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFBIMMINNMH_GET_FLOWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Flows() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFBIMMINNMH) == 0x20, "PFBIMMINNMH size mismatch");
static_assert(offsetof(PFBIMMINNMH, m_Flows_k_u_BackingField) == 0x10, "PFBIMMINNMH.m_Flows_k_u_BackingField offset mismatch");
static_assert(offsetof(PFBIMMINNMH, m_MessageType_k_u_BackingField) == 0x18, "PFBIMMINNMH.m_MessageType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
