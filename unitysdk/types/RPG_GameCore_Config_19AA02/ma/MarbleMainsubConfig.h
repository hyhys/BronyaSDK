#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MARBLEMAINSUBCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F904D20)
#define RPG_GAMECORE_MARBLEMAINSUBCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F903D40)

namespace RPG::GameCore {
namespace offsets {
struct MarbleMainsubConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19736u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KillSealScores = 0x10u;
    static constexpr ::std::size_t kField_ANpcConfig = 0x18u;
    static constexpr ::std::size_t kField_BNpcConfig = 0x20u;
    static constexpr ::std::size_t kField_PvpLoseDeductScore = 0x28u;
    static constexpr ::std::size_t kField_PvpMinRankDeductScore = 0x2Cu;
    static constexpr ::std::size_t kField_PvpGiveUpDeductScore = 0x30u;
    static constexpr ::std::size_t kField_PvpMinRankGiveUpDeductScore = 0x34u;
    static constexpr ::std::size_t kField_PaoPaoId = 0x38u;
    static constexpr ::std::size_t kField_AbsorbSealId = 0x3Cu;
    static constexpr ::std::size_t kField_BulletSealId = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F904D20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F903D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleMainsubConfig_TypeDefinitionIndex = 19736u;
#pragma pack(push, 1)
class MarbleMainsubConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MarbleMainsubKillSealScore*>* KillSealScores; // 0x10
    ::RPG::GameCore::MarbleNpcConfig* ANpcConfig; // 0x18
    ::RPG::GameCore::MarbleNpcConfig* BNpcConfig; // 0x20
    ::System::Int32 PvpLoseDeductScore; // 0x28
    ::System::Int32 PvpMinRankDeductScore; // 0x2C
    ::System::Int32 PvpGiveUpDeductScore; // 0x30
    ::System::Int32 PvpMinRankGiveUpDeductScore; // 0x34
    ::System::UInt32 PaoPaoId; // 0x38
    ::System::UInt32 AbsorbSealId; // 0x3C
    ::System::UInt32 BulletSealId; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F904D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMAINSUBCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMAINSUBCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMainsubConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F903D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleMainsubConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEMAINSUBCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleMainsubConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEMAINSUBCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleMainsubConfig) == 0x48, "MarbleMainsubConfig size mismatch");
static_assert(offsetof(MarbleMainsubConfig, KillSealScores) == 0x10, "MarbleMainsubConfig.KillSealScores offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, ANpcConfig) == 0x18, "MarbleMainsubConfig.ANpcConfig offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, BNpcConfig) == 0x20, "MarbleMainsubConfig.BNpcConfig offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, PvpLoseDeductScore) == 0x28, "MarbleMainsubConfig.PvpLoseDeductScore offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, PvpMinRankDeductScore) == 0x2C, "MarbleMainsubConfig.PvpMinRankDeductScore offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, PvpGiveUpDeductScore) == 0x30, "MarbleMainsubConfig.PvpGiveUpDeductScore offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, PvpMinRankGiveUpDeductScore) == 0x34, "MarbleMainsubConfig.PvpMinRankGiveUpDeductScore offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, PaoPaoId) == 0x38, "MarbleMainsubConfig.PaoPaoId offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, AbsorbSealId) == 0x3C, "MarbleMainsubConfig.AbsorbSealId offset mismatch");
static_assert(offsetof(MarbleMainsubConfig, BulletSealId) == 0x40, "MarbleMainsubConfig.BulletSealId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
