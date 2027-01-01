#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xD604970)
#define RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0xD6049E0)
#define RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_ISMODIFIEDAVATAR_OFFSET UNITYSDK_OFFSET(0xD604A80)

namespace RPG::Client {
namespace offsets {
struct ActivityElationAvatarHighlightComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64066u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__modifiedAvatarDataList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD604970u;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0xD6049E0u;
    static constexpr int kSlot_m_CompareImpl = 8;
    static constexpr ::std::uintptr_t kRva_IsModifiedAvatar = 0xD604A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationAvatarHighlightComparer_TypeDefinitionIndex = 64066u;
#pragma pack(push, 1)
class ActivityElationAvatarHighlightComparer : public ::RPG::Client::AvatarComparerBase {
public:
    ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* _modifiedAvatarDataList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD604970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::ActivityElationAvatarData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityElationAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0xD6049E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_IsModifiedAvatar = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsModifiedAvatar { static constexpr ::std::uintptr_t rva = 0xD604A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModifiedAvatar"; using Fn = Fn_IsModifiedAvatar; };
    ::System::Boolean IsModifiedAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_ISMODIFIEDAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONAVATARHIGHLIGHTCOMPARER_ISMODIFIEDAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationAvatarHighlightComparer) == 0x20, "ActivityElationAvatarHighlightComparer size mismatch");
static_assert(offsetof(ActivityElationAvatarHighlightComparer, _modifiedAvatarDataList) == 0x18, "ActivityElationAvatarHighlightComparer._modifiedAvatarDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
