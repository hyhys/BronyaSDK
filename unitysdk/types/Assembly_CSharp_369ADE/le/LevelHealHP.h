#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_LEVELHEALHP_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBC8B0)
#define RPG_GAMECORE_LEVELHEALHP_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBC910)
#define RPG_GAMECORE_LEVELHEALHP_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBC960)

namespace RPG::GameCore {
namespace offsets {
struct LevelHealHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59096u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityID = 0x10u;
    static constexpr ::std::size_t kField_HealDataRef = 0x18u;
    static constexpr ::std::size_t kField_HealValue = 0x20u;
    static constexpr ::std::size_t kField_SourceHealerID = 0x28u;
    static constexpr ::std::size_t kField_HealerID = 0x2Cu;
    static constexpr ::std::size_t kField_PreHP = 0x30u;
    static constexpr ::std::size_t kField_ActualHealValue = 0x38u;
    static constexpr ::std::size_t kField_HealPercentage = 0x40u;
    static constexpr ::std::size_t kField_PostHP = 0x48u;
    static constexpr ::std::size_t kField_TargetID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBC8B0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBC910u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBC960u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelHealHP_TypeDefinitionIndex = 59096u;
#pragma pack(push, 1)
class LevelHealHP : public ::Il2CppObject {
public:
    ::System::String* AbilityID; // 0x10
    ::CLHNNJKABAO* HealDataRef; // 0x18
    ::RPG::GameCore::FixPoint HealValue; // 0x20
    ::System::UInt32 SourceHealerID; // 0x28
    ::System::UInt32 HealerID; // 0x2C
    ::RPG::GameCore::FixPoint PreHP; // 0x30
    ::RPG::GameCore::FixPoint ActualHealValue; // 0x38
    ::RPG::GameCore::FixPoint HealPercentage; // 0x40
    ::RPG::GameCore::FixPoint PostHP; // 0x48
    ::System::UInt32 TargetID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CLHNNJKABAO*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, ::RPG::GameCore::FixPoint a6, ::RPG::GameCore::FixPoint a7, ::RPG::GameCore::FixPoint a8, ::CLHNNJKABAO* a9, ::System::String* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELHEALHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::CLHNNJKABAO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELHEALHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBC910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELHEALHP_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELHEALHP_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBC960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELHEALHP_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELHEALHP_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelHealHP) == 0x58, "LevelHealHP size mismatch");
static_assert(offsetof(LevelHealHP, AbilityID) == 0x10, "LevelHealHP.AbilityID offset mismatch");
static_assert(offsetof(LevelHealHP, HealDataRef) == 0x18, "LevelHealHP.HealDataRef offset mismatch");
static_assert(offsetof(LevelHealHP, HealValue) == 0x20, "LevelHealHP.HealValue offset mismatch");
static_assert(offsetof(LevelHealHP, SourceHealerID) == 0x28, "LevelHealHP.SourceHealerID offset mismatch");
static_assert(offsetof(LevelHealHP, HealerID) == 0x2C, "LevelHealHP.HealerID offset mismatch");
static_assert(offsetof(LevelHealHP, PreHP) == 0x30, "LevelHealHP.PreHP offset mismatch");
static_assert(offsetof(LevelHealHP, ActualHealValue) == 0x38, "LevelHealHP.ActualHealValue offset mismatch");
static_assert(offsetof(LevelHealHP, HealPercentage) == 0x40, "LevelHealHP.HealPercentage offset mismatch");
static_assert(offsetof(LevelHealHP, PostHP) == 0x48, "LevelHealHP.PostHP offset mismatch");
static_assert(offsetof(LevelHealHP, TargetID) == 0x50, "LevelHealHP.TargetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
