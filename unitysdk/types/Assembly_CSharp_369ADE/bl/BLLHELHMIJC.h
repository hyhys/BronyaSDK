#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLLHELHMIJC_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE5CF0)
#define BLLHELHMIJC_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xCAE5C90)
#define BLLHELHMIJC_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xCAE5CA0)
#define BLLHELHMIJC_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xCAE5CB0)
#define BLLHELHMIJC_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xCAE5CC0)
#define BLLHELHMIJC_GET_LITTLEGAMEENTITYID_OFFSET UNITYSDK_OFFSET(0xCAE5CD0)
#define BLLHELHMIJC_SET_LITTLEGAMEENTITYID_OFFSET UNITYSDK_OFFSET(0xCAE5CE0)

namespace offsets {
struct BLLHELHMIJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77985u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LittleGameEntityID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE5CF0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xCAE5C90u;
    static constexpr int kSlot_get_GroupID = 5;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xCAE5CA0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xCAE5CB0u;
    static constexpr int kSlot_get_InstanceID = 6;
    static constexpr ::std::uintptr_t kRva_set_InstanceID = 0xCAE5CC0u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameEntityID = 0xCAE5CD0u;
    static constexpr int kSlot_get_LittleGameEntityID = 4;
    static constexpr ::std::uintptr_t kRva_set_LittleGameEntityID = 0xCAE5CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLLHELHMIJC_TypeDefinitionIndex = 77985u;
#pragma pack(push, 1)
class BLLHELHMIJC : public ::Il2CppObject {
public:
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x10
    ::System::UInt32 m_LittleGameEntityID_k_u_BackingField; // 0x14
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xCAE5C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xCAE5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xCAE5CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_InstanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceID { static constexpr ::std::uintptr_t rva = 0xCAE5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceID"; using Fn = Fn_set_InstanceID; };
    ::System::Void set_InstanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameEntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameEntityID { static constexpr ::std::uintptr_t rva = 0xCAE5CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LittleGameEntityID"; using Fn = Fn_get_LittleGameEntityID; };
    ::System::UInt32 get_LittleGameEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_GET_LITTLEGAMEENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_GET_LITTLEGAMEENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LittleGameEntityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_LittleGameEntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LittleGameEntityID { static constexpr ::std::uintptr_t rva = 0xCAE5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LittleGameEntityID"; using Fn = Fn_set_LittleGameEntityID; };
    ::System::Void set_LittleGameEntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLLHELHMIJC_SET_LITTLEGAMEENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLLHELHMIJC_SET_LITTLEGAMEENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLLHELHMIJC) == 0x20, "BLLHELHMIJC size mismatch");
static_assert(offsetof(BLLHELHMIJC, m_InstanceID_k_u_BackingField) == 0x10, "BLLHELHMIJC.m_InstanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(BLLHELHMIJC, m_LittleGameEntityID_k_u_BackingField) == 0x14, "BLLHELHMIJC.m_LittleGameEntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(BLLHELHMIJC, m_GroupID_k_u_BackingField) == 0x18, "BLLHELHMIJC.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
