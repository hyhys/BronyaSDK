#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARCOMPARERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xD9199D0)
#define RPG_CLIENT_AVATARCOMPARERBASE_SET_ISDESCENDING_OFFSET UNITYSDK_OFFSET(0xD91A320)
#define RPG_CLIENT_AVATARCOMPARERBASE_GET_ISDESCENDING_OFFSET UNITYSDK_OFFSET(0xD91A330)
#define RPG_CLIENT_AVATARCOMPARERBASE_COMPARE_OFFSET UNITYSDK_OFFSET(0xD91A340)
#define RPG_CLIENT_AVATARCOMPARERBASE_ACCEPT_OFFSET UNITYSDK_OFFSET(0xD919EA0)
#define RPG_CLIENT_AVATARCOMPARERBASE_ACCEPTIMPL_OFFSET UNITYSDK_OFFSET(0xD91A410)

namespace RPG::Client {
namespace offsets {
struct AvatarComparerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65414u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDescending_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9199D0u;
    static constexpr ::std::uintptr_t kRva_set_IsDescending = 0xD91A320u;
    static constexpr int kSlot_set_IsDescending = 4;
    static constexpr ::std::uintptr_t kRva_get_IsDescending = 0xD91A330u;
    static constexpr int kSlot_get_IsDescending = 5;
    static constexpr ::std::uintptr_t kRva_Compare = 0xD91A340u;
    static constexpr int kSlot_Compare = 7;
    static constexpr ::std::uintptr_t kRva_Accept = 0xD919EA0u;
    static constexpr int kSlot_Accept = 6;
    static constexpr ::std::uintptr_t kRva_m_AcceptImpl = 0xD91A410u;
    static constexpr int kSlot_m_AcceptImpl = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarComparerBase_TypeDefinitionIndex = 65414u;
#pragma pack(push, 1)
class AvatarComparerBase : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDescending_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9199D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDescending = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDescending { static constexpr ::std::uintptr_t rva = 0xD91A320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "set_IsDescending"; using Fn = Fn_set_IsDescending; };
    ::System::Void set_IsDescending(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERBASE_SET_ISDESCENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERBASE_SET_ISDESCENDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsDescending(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsDescending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDescending { static constexpr ::std::uintptr_t rva = 0xD91A330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDescending"; using Fn = Fn_get_IsDescending; };
    ::System::Boolean get_IsDescending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERBASE_GET_ISDESCENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERBASE_GET_ISDESCENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDescending() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xD91A340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERBASE_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERBASE_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_Accept = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Accept { static constexpr ::std::uintptr_t rva = 0xD919EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Accept"; using Fn = Fn_Accept; };
    ::System::Void Accept(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERBASE_ACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERBASE_ACCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Accept(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_AcceptImpl = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AcceptImpl { static constexpr ::std::uintptr_t rva = 0xD91A410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AcceptImpl"; using Fn = Fn_m_AcceptImpl; };
    ::System::Void m_AcceptImpl(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARERBASE_ACCEPTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARERBASE_ACCEPTIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AcceptImpl(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarComparerBase) == 0x18, "AvatarComparerBase size mismatch");
static_assert(offsetof(AvatarComparerBase, m_IsDescending_k_u_BackingField) == 0x10, "AvatarComparerBase.m_IsDescending_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
