#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMGGMCAENBP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F48370)
#define EMGGMCAENBP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x16F48330)
#define EMGGMCAENBP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x16F48340)
#define EMGGMCAENBP_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x16F48350)
#define EMGGMCAENBP_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x16F48360)

namespace offsets {
struct EMGGMCAENBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77983u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F48370u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x16F48330u;
    static constexpr int kSlot_get_GroupID = 4;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0x16F48340u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0x16F48350u;
    static constexpr int kSlot_get_InstanceID = 5;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0x16F48360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMGGMCAENBP_TypeDefinitionIndex = 77983u;
#pragma pack(push, 1)
class EMGGMCAENBP : public ::Il2CppObject {
public:
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x10
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F48370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGGMCAENBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGGMCAENBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x16F48330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGGMCAENBP_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGGMCAENBP_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0x16F48340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGGMCAENBP_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGGMCAENBP_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0x16F48350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGGMCAENBP_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGGMCAENBP_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0x16F48360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMGGMCAENBP_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMGGMCAENBP_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMGGMCAENBP) == 0x18, "EMGGMCAENBP size mismatch");
static_assert(offsetof(EMGGMCAENBP, m_GroupID_k_u_BackingField) == 0x10, "EMGGMCAENBP.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(EMGGMCAENBP, m_InstanceID_k_u_BackingField) == 0x14, "EMGGMCAENBP.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
