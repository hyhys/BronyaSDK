#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelBaseCurvePointInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELCURVEPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F893640)
#define RPG_GAMECORE_LEVELCURVEPOINTINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F895480)
#define RPG_GAMECORE_LEVELCURVEPOINTINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F893650)

namespace RPG::GameCore {
namespace offsets {
struct LevelCurvePointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18161u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x18u;
    static constexpr ::std::size_t kField_ControlType = 0x24u;
    static constexpr ::std::size_t kField_Control1 = 0x28u;
    static constexpr ::std::size_t kField_Control2 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F893640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F895480u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F893650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelCurvePointInfo_TypeDefinitionIndex = 18161u;
#pragma pack(push, 1)
class LevelCurvePointInfo : public ::RPG::GameCore::LevelBaseCurvePointInfo {
public:
    ::RPG::MVector3 Position; // 0x18
    ::System::Byte ControlType; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::MVector3 Control1; // 0x28
    ::RPG::MVector3 Control2; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F893640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCurvePointInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F895480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelCurvePointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEPOINTINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCurvePointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEPOINTINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCurvePointInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F893650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelCurvePointInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELCURVEPOINTINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelCurvePointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELCURVEPOINTINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelCurvePointInfo) == 0x40, "LevelCurvePointInfo size mismatch");
static_assert(offsetof(LevelCurvePointInfo, Position) == 0x18, "LevelCurvePointInfo.Position offset mismatch");
static_assert(offsetof(LevelCurvePointInfo, ControlType) == 0x24, "LevelCurvePointInfo.ControlType offset mismatch");
static_assert(offsetof(LevelCurvePointInfo, Control1) == 0x28, "LevelCurvePointInfo.Control1 offset mismatch");
static_assert(offsetof(LevelCurvePointInfo, Control2) == 0x34, "LevelCurvePointInfo.Control2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
