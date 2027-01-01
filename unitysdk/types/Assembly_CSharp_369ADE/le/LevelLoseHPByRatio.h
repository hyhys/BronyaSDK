#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELLOSEHPBYRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBDB80)
#define RPG_GAMECORE_LEVELLOSEHPBYRATIO_INIT_OFFSET UNITYSDK_OFFSET(0xFBBDA70)
#define RPG_GAMECORE_LEVELLOSEHPBYRATIO_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBBDAE0)
#define RPG_GAMECORE_LEVELLOSEHPBYRATIO_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBBDB30)

namespace RPG::GameCore {
namespace offsets {
struct LevelLoseHPByRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59143u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_Attacker = 0x20u;
    static constexpr ::std::size_t kField_DitherRangeA = 0x28u;
    static constexpr ::std::size_t kField_HitPos = 0x2Cu;
    static constexpr ::std::size_t kField_DitherRangeB = 0x38u;
    static constexpr ::std::size_t kField_Damage = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBBDB80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBBDA70u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBBDAE0u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBBDB30u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelLoseHPByRatio_TypeDefinitionIndex = 59143u;
#pragma pack(push, 1)
class LevelLoseHPByRatio : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* Target; // 0x18
    ::RPG::GameCore::GameEntity* Attacker; // 0x20
    ::System::Single DitherRangeA; // 0x28
    ::RPG::MVector3 HitPos; // 0x2C
    ::System::Single DitherRangeB; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::FixPoint Damage; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBBDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLOSEHPBYRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLOSEHPBYRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelLoseHPByRatio* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBBDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelLoseHPByRatio* Init(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLOSEHPBYRATIO_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelLoseHPByRatio* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLOSEHPBYRATIO_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBBDAE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLOSEHPBYRATIO_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLOSEHPBYRATIO_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBBDB30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELLOSEHPBYRATIO_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELLOSEHPBYRATIO_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelLoseHPByRatio) == 0x48, "LevelLoseHPByRatio size mismatch");
static_assert(offsetof(LevelLoseHPByRatio, Target) == 0x18, "LevelLoseHPByRatio.Target offset mismatch");
static_assert(offsetof(LevelLoseHPByRatio, Attacker) == 0x20, "LevelLoseHPByRatio.Attacker offset mismatch");
static_assert(offsetof(LevelLoseHPByRatio, DitherRangeA) == 0x28, "LevelLoseHPByRatio.DitherRangeA offset mismatch");
static_assert(offsetof(LevelLoseHPByRatio, HitPos) == 0x2C, "LevelLoseHPByRatio.HitPos offset mismatch");
static_assert(offsetof(LevelLoseHPByRatio, DitherRangeB) == 0x38, "LevelLoseHPByRatio.DitherRangeB offset mismatch");
static_assert(offsetof(LevelLoseHPByRatio, Damage) == 0x40, "LevelLoseHPByRatio.Damage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
