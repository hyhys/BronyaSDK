#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define GMBPBAHKLDB_CTOR_OFFSET UNITYSDK_OFFSET(0x17569BC0)
#define GMBPBAHKLDB_GET_MUTED_OFFSET UNITYSDK_OFFSET(0x17569BD0)
#define GMBPBAHKLDB_SET_MUTED_OFFSET UNITYSDK_OFFSET(0x17569BE0)
#define GMBPBAHKLDB_GET_NOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0x17569BF0)
#define GMBPBAHKLDB_INVOKE_OFFSET UNITYSDK_OFFSET(0x17569C00)

namespace offsets {
struct GMBPBAHKLDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Muted_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NotifyType_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17569BC0u;
    static constexpr ::std::uintptr_t kRva_get_Muted = 0x17569BD0u;
    static constexpr int kSlot_get_Muted = 4;
    static constexpr ::std::uintptr_t kRva_set_Muted = 0x17569BE0u;
    static constexpr int kSlot_set_Muted = 5;
    static constexpr ::std::uintptr_t kRva_get_NotifyType = 0x17569BF0u;
    static constexpr int kSlot_get_NotifyType = 6;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x17569C00u;
    static constexpr int kSlot_Invoke = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMBPBAHKLDB_TypeDefinitionIndex = 76488u;
#pragma pack(push, 1)
class GMBPBAHKLDB : public ::Il2CppObject {
public:
    ::System::Boolean m_Muted_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::NotifyType m_NotifyType_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17569BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBPBAHKLDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBPBAHKLDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Muted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Muted { static constexpr ::std::uintptr_t rva = 0x17569BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Muted"; using Fn = Fn_get_Muted; };
    ::System::Boolean get_Muted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBPBAHKLDB_GET_MUTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBPBAHKLDB_GET_MUTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Muted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Muted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Muted { static constexpr ::std::uintptr_t rva = 0x17569BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Muted"; using Fn = Fn_set_Muted; };
    ::System::Void set_Muted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBPBAHKLDB_SET_MUTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBPBAHKLDB_SET_MUTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Muted(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_NotifyType = ::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotifyType { static constexpr ::std::uintptr_t rva = 0x17569BF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NotifyType"; using Fn = Fn_get_NotifyType; };
    ::RPG::Client::NotifyType get_NotifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBPBAHKLDB_GET_NOTIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBPBAHKLDB_GET_NOTIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NotifyType CallVirtual_get_NotifyType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NotifyType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x17569C00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMBPBAHKLDB_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMBPBAHKLDB_INVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMBPBAHKLDB) == 0x18, "GMBPBAHKLDB size mismatch");
static_assert(offsetof(GMBPBAHKLDB, m_Muted_k_u_BackingField) == 0x10, "GMBPBAHKLDB.m_Muted_k_u_BackingField offset mismatch");
static_assert(offsetof(GMBPBAHKLDB, m_NotifyType_k_u_BackingField) == 0x14, "GMBPBAHKLDB.m_NotifyType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
