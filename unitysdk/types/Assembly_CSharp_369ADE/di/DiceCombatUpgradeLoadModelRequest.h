#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceType.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATUPGRADELOADMODELREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xDEF2A90)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatUpgradeLoadModelRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79615u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceID = 0x10u;
    static constexpr ::std::size_t kField_IsSpecial = 0x14u;
    static constexpr ::std::size_t kField_DiceType = 0x18u;
    static constexpr ::std::size_t kField_UpFace = 0x1Cu;
    static constexpr ::std::size_t kField_Index = 0x20u;
    static constexpr ::std::size_t kField_EntityUID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEF2A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatUpgradeLoadModelRequest_TypeDefinitionIndex = 79615u;
#pragma pack(push, 1)
class DiceCombatUpgradeLoadModelRequest : public ::Il2CppObject {
public:
    ::System::UInt32 DiceID; // 0x10
    ::System::Boolean IsSpecial; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::DiceCombatDiceType DiceType; // 0x18
    ::System::Int32 UpFace; // 0x1C
    ::System::Int32 Index; // 0x20
    ::System::UInt32 EntityUID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEF2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATUPGRADELOADMODELREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATUPGRADELOADMODELREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatUpgradeLoadModelRequest) == 0x28, "DiceCombatUpgradeLoadModelRequest size mismatch");
static_assert(offsetof(DiceCombatUpgradeLoadModelRequest, DiceID) == 0x10, "DiceCombatUpgradeLoadModelRequest.DiceID offset mismatch");
static_assert(offsetof(DiceCombatUpgradeLoadModelRequest, IsSpecial) == 0x14, "DiceCombatUpgradeLoadModelRequest.IsSpecial offset mismatch");
static_assert(offsetof(DiceCombatUpgradeLoadModelRequest, DiceType) == 0x18, "DiceCombatUpgradeLoadModelRequest.DiceType offset mismatch");
static_assert(offsetof(DiceCombatUpgradeLoadModelRequest, UpFace) == 0x1C, "DiceCombatUpgradeLoadModelRequest.UpFace offset mismatch");
static_assert(offsetof(DiceCombatUpgradeLoadModelRequest, Index) == 0x20, "DiceCombatUpgradeLoadModelRequest.Index offset mismatch");
static_assert(offsetof(DiceCombatUpgradeLoadModelRequest, EntityUID) == 0x24, "DiceCombatUpgradeLoadModelRequest.EntityUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
