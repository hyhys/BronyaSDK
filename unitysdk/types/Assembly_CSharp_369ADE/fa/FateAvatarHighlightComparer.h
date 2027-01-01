#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define RPG_CLIENT_FATEAVATARHIGHLIGHTCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xE1DB590)
#define RPG_CLIENT_FATEAVATARHIGHLIGHTCOMPARER_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0xE1DB6A0)

namespace RPG::Client {
namespace offsets {
struct FateAvatarHighlightComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66656u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrialInstanceID2Order = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1DB590u;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0xE1DB6A0u;
    static constexpr int kSlot_m_CompareImpl = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateAvatarHighlightComparer_TypeDefinitionIndex = 66656u;
#pragma pack(push, 1)
class FateAvatarHighlightComparer : public ::RPG::Client::AvatarComparerBase {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_TrialInstanceID2Order; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1DB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAVATARHIGHLIGHTCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAVATARHIGHLIGHTCOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0xE1DB6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEAVATARHIGHLIGHTCOMPARER_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEAVATARHIGHLIGHTCOMPARER_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateAvatarHighlightComparer) == 0x20, "FateAvatarHighlightComparer size mismatch");
static_assert(offsetof(FateAvatarHighlightComparer, m_TrialInstanceID2Order) == 0x18, "FateAvatarHighlightComparer.m_TrialInstanceID2Order offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
