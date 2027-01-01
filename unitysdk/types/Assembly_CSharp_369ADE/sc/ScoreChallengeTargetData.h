#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseChallengeTargetData.h"

#define RPG_CLIENT_SCORECHALLENGETARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4C8DC0)
#define RPG_CLIENT_SCORECHALLENGETARGETDATA_CONVERT_OFFSET UNITYSDK_OFFSET(0xF4C8E40)
#define RPG_CLIENT_SCORECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xF4C8FD0)
#define RPG_CLIENT_SCORECHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xF4C90A0)
#define RPG_CLIENT_SCORECHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xF4C9110)

namespace RPG::Client {
namespace offsets {
struct ScoreChallengeTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65735u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4C8DC0u;
    static constexpr ::std::uintptr_t kRva_m_Convert = 0xF4C8E40u;
    static constexpr ::std::uintptr_t kRva_UpdateChallengeTargetState = 0xF4C8FD0u;
    static constexpr int kSlot_UpdateChallengeTargetState = 6;
    static constexpr ::std::uintptr_t kRva_CalculateTargetState = 0xF4C90A0u;
    static constexpr int kSlot_CalculateTargetState = 7;
    static constexpr ::std::uintptr_t kRva_SetChallengeTargetState = 0xF4C9110u;
    static constexpr int kSlot_SetChallengeTargetState = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScoreChallengeTargetData_TypeDefinitionIndex = 65735u;
#pragma pack(push, 1)
class ScoreChallengeTargetData : public ::RPG::Client::BaseChallengeTargetData {
public:
    using IParamsData = ::RPG::Client::ScoreChallengeTargetData__IParamsData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4C8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeTargetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCORECHALLENGETARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCORECHALLENGETARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Convert = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Convert { static constexpr ::std::uintptr_t rva = 0xF4C8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Convert"; using Fn = Fn_m_Convert; };
    ::System::Int32 m_Convert(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCORECHALLENGETARGETDATA_CONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCORECHALLENGETARGETDATA_CONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xF4C8FD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateChallengeTargetState"; using Fn = Fn_UpdateChallengeTargetState; };
    ::System::Void UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCORECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCORECHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CalculateTargetState = ::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateTargetState { static constexpr ::std::uintptr_t rva = 0xF4C90A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateTargetState"; using Fn = Fn_CalculateTargetState; };
    ::RPG::Client::ChallengeTargetState CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCORECHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCORECHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::ChallengeTargetState CallVirtual_CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeTargetState>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_SetChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xF4C9110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetChallengeTargetState"; using Fn = Fn_SetChallengeTargetState; };
    ::System::Void SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCORECHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCORECHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScoreChallengeTargetData) == 0x28, "ScoreChallengeTargetData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
