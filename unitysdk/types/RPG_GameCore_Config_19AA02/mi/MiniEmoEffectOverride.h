#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MINIEMOEFFECTOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F944870)
#define RPG_GAMECORE_MINIEMOEFFECTOVERRIDE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9443A0)

namespace RPG::GameCore {
namespace offsets {
struct MiniEmoEffectOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22900u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Override_OffsetPosition = 0x10u;
    static constexpr ::std::size_t kField_OffsetPosition = 0x14u;
    static constexpr ::std::size_t kField_Override_OffsetRotation = 0x20u;
    static constexpr ::std::size_t kField_OffsetRotation = 0x24u;
    static constexpr ::std::size_t kField_Override_AttachTarget = 0x30u;
    static constexpr ::std::size_t kField_AttachPoint = 0x38u;
    static constexpr ::std::size_t kField_Override_NodeVisible = 0x40u;
    static constexpr ::std::size_t kField_NodeVisible = 0x48u;
    static constexpr ::std::size_t kField_Override_Speed = 0x50u;
    static constexpr ::std::size_t kField_Speed = 0x54u;
    static constexpr ::std::size_t kField_Override_Scale = 0x58u;
    static constexpr ::std::size_t kField_Scale = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F944870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9443A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniEmoEffectOverride_TypeDefinitionIndex = 22900u;
#pragma pack(push, 1)
class MiniEmoEffectOverride : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean Override_OffsetPosition; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 OffsetPosition; // 0x14
    ::System::Boolean Override_OffsetRotation; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::MVector3 OffsetRotation; // 0x24
    ::System::Boolean Override_AttachTarget; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* AttachPoint; // 0x38
    ::System::Boolean Override_NodeVisible; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::RPG::GameCore::MiniEmoEffectNodeVisible*>* NodeVisible; // 0x48
    ::System::Boolean Override_Speed; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single Speed; // 0x54
    ::System::Boolean Override_Scale; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::RPG::MVector3 Scale; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F944870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIEMOEFFECTOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIEMOEFFECTOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniEmoEffectOverride**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MiniEmoEffectOverride** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MINIEMOEFFECTOVERRIDE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MiniEmoEffectOverride**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MINIEMOEFFECTOVERRIDE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniEmoEffectOverride) == 0x68, "MiniEmoEffectOverride size mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Override_OffsetPosition) == 0x10, "MiniEmoEffectOverride.Override_OffsetPosition offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, OffsetPosition) == 0x14, "MiniEmoEffectOverride.OffsetPosition offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Override_OffsetRotation) == 0x20, "MiniEmoEffectOverride.Override_OffsetRotation offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, OffsetRotation) == 0x24, "MiniEmoEffectOverride.OffsetRotation offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Override_AttachTarget) == 0x30, "MiniEmoEffectOverride.Override_AttachTarget offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, AttachPoint) == 0x38, "MiniEmoEffectOverride.AttachPoint offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Override_NodeVisible) == 0x40, "MiniEmoEffectOverride.Override_NodeVisible offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, NodeVisible) == 0x48, "MiniEmoEffectOverride.NodeVisible offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Override_Speed) == 0x50, "MiniEmoEffectOverride.Override_Speed offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Speed) == 0x54, "MiniEmoEffectOverride.Speed offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Override_Scale) == 0x58, "MiniEmoEffectOverride.Override_Scale offset mismatch");
static_assert(offsetof(MiniEmoEffectOverride, Scale) == 0x5C, "MiniEmoEffectOverride.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
