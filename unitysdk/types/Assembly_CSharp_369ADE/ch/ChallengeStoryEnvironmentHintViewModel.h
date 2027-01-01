#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeEnvironmentHintViewModelBase.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDAE00)
#define RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET UNITYSDK_OFFSET(0xDBDC7E0)
#define RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBDC7F0)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeStoryEnvironmentHintViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86886u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentStageBuffID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentStageNumber_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDAE00u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageNumber = 0xDBDC7E0u;
    static constexpr int kSlot_get_CurrentStageNumber = 5;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageBuffID = 0xDBDC7F0u;
    static constexpr int kSlot_get_CurrentStageBuffID = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryEnvironmentHintViewModel_TypeDefinitionIndex = 86886u;
#pragma pack(push, 1)
class ChallengeStoryEnvironmentHintViewModel : public ::RPG::Client::Challenge::ChallengeEnvironmentHintViewModelBase {
public:
    ::std::uint8_t m_CurrentStageBuffID_k_u_BackingField[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
    ::System::Int32 m_CurrentStageNumber_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChallengeStoryInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChallengeStoryInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeStoryInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageNumber { static constexpr ::std::uintptr_t rva = 0xDBDC7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrentStageNumber"; using Fn = Fn_get_CurrentStageNumber; };
    ::System::Int32 get_CurrentStageNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentStageNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CurrentStageBuffID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageBuffID { static constexpr ::std::uintptr_t rva = 0xDBDC7F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentStageBuffID"; using Fn = Fn_get_CurrentStageBuffID; };
    ::Il2CppObject* get_CurrentStageBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGESTORYENVIRONMENTHINTVIEWMODEL_GET_CURRENTSTAGEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentStageBuffID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryEnvironmentHintViewModel) == 0x28, "ChallengeStoryEnvironmentHintViewModel size mismatch");
static_assert(offsetof(ChallengeStoryEnvironmentHintViewModel, m_CurrentStageBuffID_k_u_BackingField) == 0x18, "ChallengeStoryEnvironmentHintViewModel.m_CurrentStageBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeStoryEnvironmentHintViewModel, m_CurrentStageNumber_k_u_BackingField) == 0x20, "ChallengeStoryEnvironmentHintViewModel.m_CurrentStageNumber_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
