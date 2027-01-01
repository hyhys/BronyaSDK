#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_QTECATCHGHOSTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4EC50)
#define RPG_GAMECORE_QTECATCHGHOSTCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4E8E0)

namespace RPG::GameCore {
namespace offsets {
struct QteCatchGhostConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18376u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProtectTime = 0x10u;
    static constexpr ::std::size_t kField_InteractRadius = 0x14u;
    static constexpr ::std::size_t kField_StruggleRange = 0x18u;
    static constexpr ::std::size_t kField_AppearDistance = 0x1Cu;
    static constexpr ::std::size_t kField_AppearTime = 0x20u;
    static constexpr ::std::size_t kField_UiFadeOut = 0x24u;
    static constexpr ::std::size_t kField_PathEffect = 0x28u;
    static constexpr ::std::size_t kField_PointEffect = 0x30u;
    static constexpr ::std::size_t kField_QuestID = 0x38u;
    static constexpr ::std::size_t kField_Tolerance = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4EC50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4E8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostConfig_TypeDefinitionIndex = 18376u;
#pragma pack(push, 1)
class QteCatchGhostConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ProtectTime; // 0x10
    ::System::Single InteractRadius; // 0x14
    ::System::Single StruggleRange; // 0x18
    ::System::Single AppearDistance; // 0x1C
    ::System::Single AppearTime; // 0x20
    ::System::Single UiFadeOut; // 0x24
    ::System::String* PathEffect; // 0x28
    ::System::String* PointEffect; // 0x30
    ::Il2CppArray<::System::UInt32>* QuestID; // 0x38
    ::System::Single Tolerance; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostConfig) == 0x48, "QteCatchGhostConfig size mismatch");
static_assert(offsetof(QteCatchGhostConfig, ProtectTime) == 0x10, "QteCatchGhostConfig.ProtectTime offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, InteractRadius) == 0x14, "QteCatchGhostConfig.InteractRadius offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, StruggleRange) == 0x18, "QteCatchGhostConfig.StruggleRange offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, AppearDistance) == 0x1C, "QteCatchGhostConfig.AppearDistance offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, AppearTime) == 0x20, "QteCatchGhostConfig.AppearTime offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, UiFadeOut) == 0x24, "QteCatchGhostConfig.UiFadeOut offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, PathEffect) == 0x28, "QteCatchGhostConfig.PathEffect offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, PointEffect) == 0x30, "QteCatchGhostConfig.PointEffect offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, QuestID) == 0x38, "QteCatchGhostConfig.QuestID offset mismatch");
static_assert(offsetof(QteCatchGhostConfig, Tolerance) == 0x40, "QteCatchGhostConfig.Tolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
