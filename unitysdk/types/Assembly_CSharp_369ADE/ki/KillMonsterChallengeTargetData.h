#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseChallengeTargetData.h"

#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE769210)
#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xE769300)
#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xE769540)
#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET UNITYSDK_OFFSET(0xE769710)
#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GETNAMEPARAM_OFFSET UNITYSDK_OFFSET(0xE7697A0)
#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xE7694D0)
#define RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GET_KILLNUM_OFFSET UNITYSDK_OFFSET(0xE769290)

namespace RPG::Client {
namespace offsets {
struct KillMonsterChallengeTargetData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65734u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE769210u;
    static constexpr ::std::uintptr_t kRva_UpdateChallengeTargetState = 0xE769300u;
    static constexpr int kSlot_UpdateChallengeTargetState = 6;
    static constexpr ::std::uintptr_t kRva_CalculateTargetState = 0xE769540u;
    static constexpr int kSlot_CalculateTargetState = 7;
    static constexpr ::std::uintptr_t kRva_SetChallengeTargetState = 0xE769710u;
    static constexpr int kSlot_SetChallengeTargetState = 8;
    static constexpr ::std::uintptr_t kRva_GetNameParam = 0xE7697A0u;
    static constexpr int kSlot_GetNameParam = 9;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xE7694D0u;
    static constexpr ::std::uintptr_t kRva_get_KillNum = 0xE769290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KillMonsterChallengeTargetData_TypeDefinitionIndex = 65734u;
#pragma pack(push, 1)
class KillMonsterChallengeTargetData : public ::RPG::Client::BaseChallengeTargetData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE769210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChallengeTargetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xE769300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateChallengeTargetState"; using Fn = Fn_UpdateChallengeTargetState; };
    ::System::Void UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_UPDATECHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CalculateTargetState = ::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculateTargetState { static constexpr ::std::uintptr_t rva = 0xE769540u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateTargetState"; using Fn = Fn_CalculateTargetState; };
    ::RPG::Client::ChallengeTargetState CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_CALCULATETARGETSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::ChallengeTargetState CallVirtual_CalculateTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChallengeTargetState>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_SetChallengeTargetState = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChallengeTargetState { static constexpr ::std::uintptr_t rva = 0xE769710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetChallengeTargetState"; using Fn = Fn_SetChallengeTargetState; };
    ::System::Void SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_SETCHALLENGETARGETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetChallengeTargetState(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetNameParam = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameParam { static constexpr ::std::uintptr_t rva = 0xE7697A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetNameParam"; using Fn = Fn_GetNameParam; };
    ::Il2CppArray<::Il2CppObject*>* GetNameParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GETNAMEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GETNAMEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetNameParam() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xE7694D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KillNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KillNum { static constexpr ::std::uintptr_t rva = 0xE769290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KillNum"; using Fn = Fn_get_KillNum; };
    ::System::UInt32 get_KillNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GET_KILLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_KILLMONSTERCHALLENGETARGETDATA_GET_KILLNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KillMonsterChallengeTargetData) == 0x28, "KillMonsterChallengeTargetData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
