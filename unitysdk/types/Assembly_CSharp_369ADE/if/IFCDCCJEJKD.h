#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFCDCCJEJKD_CTOR_OFFSET UNITYSDK_OFFSET(0x17A059E0)
#define IFCDCCJEJKD_GET_AVATARIDS_OFFSET UNITYSDK_OFFSET(0x17A059A0)
#define IFCDCCJEJKD_SET_AVATARIDS_OFFSET UNITYSDK_OFFSET(0x17A059B0)
#define IFCDCCJEJKD_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x17A059C0)
#define IFCDCCJEJKD_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x17A059D0)

namespace offsets {
struct IFCDCCJEJKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExpireTime_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A059E0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIDs = 0x17A059A0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIDs = 0x17A059B0u;
    static constexpr ::std::uintptr_t kRva_get_ExpireTime = 0x17A059C0u;
    static constexpr ::std::uintptr_t kRva_set_ExpireTime = 0x17A059D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFCDCCJEJKD_TypeDefinitionIndex = 71398u;
#pragma pack(push, 1)
class IFCDCCJEJKD : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_AvatarIDs_k_u_BackingField; // 0x10
    ::System::Int64 m_ExpireTime_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A059E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::System::UInt32>* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFCDCCJEJKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFCDCCJEJKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AvatarIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIDs { static constexpr ::std::uintptr_t rva = 0x17A059A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIDs"; using Fn = Fn_get_AvatarIDs; };
    ::Il2CppList<::System::UInt32>* get_AvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFCDCCJEJKD_GET_AVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFCDCCJEJKD_GET_AVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvatarIDs { static constexpr ::std::uintptr_t rva = 0x17A059B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIDs"; using Fn = Fn_set_AvatarIDs; };
    ::System::Void set_AvatarIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFCDCCJEJKD_SET_AVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFCDCCJEJKD_SET_AVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTime { static constexpr ::std::uintptr_t rva = 0x17A059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpireTime"; using Fn = Fn_get_ExpireTime; };
    ::System::Int64 get_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFCDCCJEJKD_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFCDCCJEJKD_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpireTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ExpireTime { static constexpr ::std::uintptr_t rva = 0x17A059D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTime"; using Fn = Fn_set_ExpireTime; };
    ::System::Void set_ExpireTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFCDCCJEJKD_SET_EXPIRETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFCDCCJEJKD_SET_EXPIRETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFCDCCJEJKD) == 0x20, "IFCDCCJEJKD size mismatch");
static_assert(offsetof(IFCDCCJEJKD, m_AvatarIDs_k_u_BackingField) == 0x10, "IFCDCCJEJKD.m_AvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(IFCDCCJEJKD, m_ExpireTime_k_u_BackingField) == 0x18, "IFCDCCJEJKD.m_ExpireTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
