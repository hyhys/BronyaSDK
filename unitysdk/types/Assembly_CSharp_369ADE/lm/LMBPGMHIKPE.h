#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define LMBPGMHIKPE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90)
#define LMBPGMHIKPE_GET_NOTIFYTYPE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LMBPGMHIKPE_GET_EVENTOBJECT_OFFSET UNITYSDK_OFFSET(0x1D40)

namespace offsets {
struct LMBPGMHIKPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67962u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NotifyType_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_EventObject_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_get_NotifyType = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_EventObject = 0x1D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMBPGMHIKPE_TypeDefinitionIndex = 67962u;
#pragma pack(push, 1)
struct LMBPGMHIKPE {
    ::RPG::Client::NotifyType m_NotifyType_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppObject* m_EventObject_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBPGMHIKPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBPGMHIKPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_NotifyType = ::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotifyType { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotifyType"; using Fn = Fn_get_NotifyType; };
    ::RPG::Client::NotifyType get_NotifyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBPGMHIKPE_GET_NOTIFYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBPGMHIKPE_GET_NOTIFYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventObject { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventObject"; using Fn = Fn_get_EventObject; };
    ::Il2CppObject* get_EventObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMBPGMHIKPE_GET_EVENTOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMBPGMHIKPE_GET_EVENTOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMBPGMHIKPE) == 0x10, "LMBPGMHIKPE size mismatch");
static_assert(offsetof(LMBPGMHIKPE, m_NotifyType_k_u_BackingField) == 0x0, "LMBPGMHIKPE.m_NotifyType_k_u_BackingField offset mismatch");
static_assert(offsetof(LMBPGMHIKPE, m_EventObject_k_u_BackingField) == 0x8, "LMBPGMHIKPE.m_EventObject_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
