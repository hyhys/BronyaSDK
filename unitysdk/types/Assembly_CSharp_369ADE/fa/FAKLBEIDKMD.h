#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FAKLBEIDKMD_CTOR_OFFSET UNITYSDK_OFFSET(0x17071D20)
#define FAKLBEIDKMD_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x17071CB0)
#define FAKLBEIDKMD_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x17071CD0)
#define FAKLBEIDKMD_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x17071CE0)
#define FAKLBEIDKMD_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x17071CF0)
#define FAKLBEIDKMD_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x17071D00)
#define FAKLBEIDKMD_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x17071D10)

namespace offsets {
struct FAKLBEIDKMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77984u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17071D20u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x17071CB0u;
    static constexpr int kSlot_get_Position = 4;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x17071CD0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x17071CE0u;
    static constexpr int kSlot_get_GroupID = 5;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0x17071CF0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0x17071D00u;
    static constexpr int kSlot_get_InstanceID = 6;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0x17071D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAKLBEIDKMD_TypeDefinitionIndex = 77984u;
#pragma pack(push, 1)
class FAKLBEIDKMD : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x10
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17071D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x17071CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_Position() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x17071CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x17071CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0x17071CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0x17071D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0x17071D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAKLBEIDKMD_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAKLBEIDKMD_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAKLBEIDKMD) == 0x28, "FAKLBEIDKMD size mismatch");
static_assert(offsetof(FAKLBEIDKMD, m_Position_k_u_BackingField) == 0x10, "FAKLBEIDKMD.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(FAKLBEIDKMD, m_GroupID_k_u_BackingField) == 0x1C, "FAKLBEIDKMD.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(FAKLBEIDKMD, m_InstanceID_k_u_BackingField) == 0x20, "FAKLBEIDKMD.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
