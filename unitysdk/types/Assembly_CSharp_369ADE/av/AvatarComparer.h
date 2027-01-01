#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define RPG_CLIENT_AVATARCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xD919980)
#define RPG_CLIENT_AVATARCOMPARER_ACCEPTIMPL_OFFSET UNITYSDK_OFFSET(0xD9199E0)
#define RPG_CLIENT_AVATARCOMPARER_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0xD919F60)

namespace RPG::Client {
namespace offsets {
struct AvatarComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65426u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Comparers = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD919980u;
    static constexpr ::std::uintptr_t kRva_m_AcceptImpl = 0xD9199E0u;
    static constexpr int kSlot_m_AcceptImpl = 9;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0xD919F60u;
    static constexpr int kSlot_m_CompareImpl = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarComparer_TypeDefinitionIndex = 65426u;
#pragma pack(push, 1)
class AvatarComparer : public ::RPG::Client::AvatarComparerBase {
public:
    ::Il2CppObject* m_Comparers; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD919980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AcceptImpl = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_AcceptImpl { static constexpr ::std::uintptr_t rva = 0xD9199E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AcceptImpl"; using Fn = Fn_m_AcceptImpl; };
    ::System::Void m_AcceptImpl(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARER_ACCEPTIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARER_ACCEPTIMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AcceptImpl(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0xD919F60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARCOMPARER_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARCOMPARER_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarComparer) == 0x20, "AvatarComparer size mismatch");
static_assert(offsetof(AvatarComparer, m_Comparers) == 0x18, "AvatarComparer.m_Comparers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
