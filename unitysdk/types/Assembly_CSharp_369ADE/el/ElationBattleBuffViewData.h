#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleBuffViewData.h"

#define RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D72D0)
#define RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE0D6BB0)
#define RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_GETELATIONECHOPOINT_OFFSET UNITYSDK_OFFSET(0xE0D7380)
#define RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_GET_ELATIONECHOPOINT_OFFSET UNITYSDK_OFFSET(0xE0D7400)
#define RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_SET_ELATIONECHOPOINT_OFFSET UNITYSDK_OFFSET(0xE0D7410)

namespace RPG::Client {
namespace offsets {
struct ElationBattleBuffViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74716u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ElationEchoPoint_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D72D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE0D6BB0u;
    static constexpr ::std::uintptr_t kRva_m_GetElationEchoPoint = 0xE0D7380u;
    static constexpr ::std::uintptr_t kRva_get_ElationEchoPoint = 0xE0D7400u;
    static constexpr ::std::uintptr_t kRva_set_ElationEchoPoint = 0xE0D7410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationBattleBuffViewData_TypeDefinitionIndex = 74716u;
#pragma pack(push, 1)
class ElationBattleBuffViewData : public ::RPG::Client::BattleBuffViewData {
public:
    ::System::Single m_ElationEchoPoint_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElationBattleBuffViewData* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE0D6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElationBattleBuffViewData* Create(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElationBattleBuffViewData* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetElationEchoPoint = ::System::Single (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_GetElationEchoPoint { static constexpr ::std::uintptr_t rva = 0xE0D7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetElationEchoPoint"; using Fn = Fn_m_GetElationEchoPoint; };
    ::System::Single m_GetElationEchoPoint(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_GETELATIONECHOPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_GETELATIONECHOPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationEchoPoint = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationEchoPoint { static constexpr ::std::uintptr_t rva = 0xE0D7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationEchoPoint"; using Fn = Fn_get_ElationEchoPoint; };
    ::System::Single get_ElationEchoPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_GET_ELATIONECHOPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_GET_ELATIONECHOPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ElationEchoPoint = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ElationEchoPoint { static constexpr ::std::uintptr_t rva = 0xE0D7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ElationEchoPoint"; using Fn = Fn_set_ElationEchoPoint; };
    ::System::Void set_ElationEchoPoint(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_SET_ELATIONECHOPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELATIONBATTLEBUFFVIEWDATA_SET_ELATIONECHOPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationBattleBuffViewData) == 0x40, "ElationBattleBuffViewData size mismatch");
static_assert(offsetof(ElationBattleBuffViewData, m_ElationEchoPoint_k_u_BackingField) == 0x38, "ElationBattleBuffViewData.m_ElationEchoPoint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
