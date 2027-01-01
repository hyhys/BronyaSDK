#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sm/SmartObjectPlayMode.h"

#define RPG_GAMECORE_LEVELSMARTOBJECTSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B9300)
#define RPG_GAMECORE_LEVELSMARTOBJECTSLOTINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B91E0)

namespace RPG::GameCore {
namespace offsets {
struct LevelSmartObjectSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18157u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayeMode = 0x10u;
    static constexpr ::std::size_t kField_PointList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B9300u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B91E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelSmartObjectSlotInfo_TypeDefinitionIndex = 18157u;
#pragma pack(push, 1)
class LevelSmartObjectSlotInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::SmartObjectPlayMode PlayeMode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelSmartObjectPointInfo*>* PointList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSMARTOBJECTSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSMARTOBJECTSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSmartObjectSlotInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelSmartObjectSlotInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSMARTOBJECTSLOTINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSmartObjectSlotInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSMARTOBJECTSLOTINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelSmartObjectSlotInfo) == 0x20, "LevelSmartObjectSlotInfo size mismatch");
static_assert(offsetof(LevelSmartObjectSlotInfo, PlayeMode) == 0x10, "LevelSmartObjectSlotInfo.PlayeMode offset mismatch");
static_assert(offsetof(LevelSmartObjectSlotInfo, PointList) == 0x18, "LevelSmartObjectSlotInfo.PointList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
