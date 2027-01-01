#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialEmoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialStepType.h"

#define RPG_GAMECORE_HEARTDIALTRACECONSUMEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F846940)
#define RPG_GAMECORE_HEARTDIALTRACECONSUMEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F846680)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialTraceConsumeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14255u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialCost = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_MiniMapID = 0x1Cu;
    static constexpr ::std::size_t kField_HeartDialEmotion = 0x20u;
    static constexpr ::std::size_t kField_MapInfoID = 0x24u;
    static constexpr ::std::size_t kField_HeartDialStep = 0x28u;
    static constexpr ::std::size_t kField_HeartDialTraceID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F846940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F846680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialTraceConsumeRow_TypeDefinitionIndex = 14255u;
#pragma pack(push, 1)
class HeartDialTraceConsumeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* MaterialCost; // 0x10
    ::System::UInt32 FloorID; // 0x18
    ::System::Int32 MiniMapID; // 0x1C
    ::RPG::GameCore::HeartDialEmoType HeartDialEmotion; // 0x20
    ::System::UInt32 MapInfoID; // 0x24
    ::RPG::GameCore::HeartDialStepType HeartDialStep; // 0x28
    ::System::UInt32 HeartDialTraceID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F846940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALTRACECONSUMEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALTRACECONSUMEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialTraceConsumeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F846680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialTraceConsumeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALTRACECONSUMEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialTraceConsumeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALTRACECONSUMEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialTraceConsumeRow) == 0x30, "HeartDialTraceConsumeRow size mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, MaterialCost) == 0x10, "HeartDialTraceConsumeRow.MaterialCost offset mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, FloorID) == 0x18, "HeartDialTraceConsumeRow.FloorID offset mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, MiniMapID) == 0x1C, "HeartDialTraceConsumeRow.MiniMapID offset mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, HeartDialEmotion) == 0x20, "HeartDialTraceConsumeRow.HeartDialEmotion offset mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, MapInfoID) == 0x24, "HeartDialTraceConsumeRow.MapInfoID offset mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, HeartDialStep) == 0x28, "HeartDialTraceConsumeRow.HeartDialStep offset mismatch");
static_assert(offsetof(HeartDialTraceConsumeRow, HeartDialTraceID) == 0x2C, "HeartDialTraceConsumeRow.HeartDialTraceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
