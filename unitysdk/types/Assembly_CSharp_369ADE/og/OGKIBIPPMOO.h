#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGKIBIPPMOO_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define OGKIBIPPMOO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define OGKIBIPPMOO_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct OGKIBIPPMOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83465u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupId_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_InstanceId_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_GroupId = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGKIBIPPMOO_TypeDefinitionIndex = 83465u;
#pragma pack(push, 1)
struct OGKIBIPPMOO {
    ::System::UInt32 m_GroupId_k_u_BackingField; // 0x0
    ::System::UInt32 m_InstanceId_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKIBIPPMOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKIBIPPMOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupId { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupId"; using Fn = Fn_get_GroupId; };
    ::System::UInt32 get_GroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKIBIPPMOO_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKIBIPPMOO_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGKIBIPPMOO_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGKIBIPPMOO_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGKIBIPPMOO) == 0x8, "OGKIBIPPMOO size mismatch");
static_assert(offsetof(OGKIBIPPMOO, m_GroupId_k_u_BackingField) == 0x0, "OGKIBIPPMOO.m_GroupId_k_u_BackingField offset mismatch");
static_assert(offsetof(OGKIBIPPMOO, m_InstanceId_k_u_BackingField) == 0x4, "OGKIBIPPMOO.m_InstanceId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
