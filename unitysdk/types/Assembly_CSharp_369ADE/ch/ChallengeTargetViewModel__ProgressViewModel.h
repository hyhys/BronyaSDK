#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDDC20)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDBDDE50)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_GET_TOTAL_OFFSET UNITYSDK_OFFSET(0xDBDDE60)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeTargetViewModel__ProgressViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Total_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDDC20u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xDBDDE50u;
    static constexpr ::std::uintptr_t kRva_get_Total = 0xDBDDE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTargetViewModel__ProgressViewModel_TypeDefinitionIndex = 86881u;
#pragma pack(push, 1)
class ChallengeTargetViewModel__ProgressViewModel : public ::Il2CppObject {
public:
    ::System::Int32 m_Total_k_u_BackingField; // 0x10
    ::System::Int32 m_Current_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Current = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xDBDDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Int32 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Total = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Total { static constexpr ::std::uintptr_t rva = 0xDBDDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Total"; using Fn = Fn_get_Total; };
    ::System::Int32 get_Total(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_GET_TOTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETVIEWMODEL_PROGRESSVIEWMODEL_GET_TOTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTargetViewModel__ProgressViewModel) == 0x18, "ChallengeTargetViewModel__ProgressViewModel size mismatch");
static_assert(offsetof(ChallengeTargetViewModel__ProgressViewModel, m_Total_k_u_BackingField) == 0x10, "ChallengeTargetViewModel__ProgressViewModel.m_Total_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTargetViewModel__ProgressViewModel, m_Current_k_u_BackingField) == 0x14, "ChallengeTargetViewModel__ProgressViewModel.m_Current_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
