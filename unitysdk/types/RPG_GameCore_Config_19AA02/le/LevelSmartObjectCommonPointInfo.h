#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELSMARTOBJECTCOMMONPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B8F80)
#define RPG_GAMECORE_LEVELSMARTOBJECTCOMMONPOINTINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8B8D80)

namespace RPG::GameCore {
namespace offsets {
struct LevelSmartObjectCommonPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18158u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_PosX = 0x14u;
    static constexpr ::std::size_t kField_PosY = 0x18u;
    static constexpr ::std::size_t kField_PosZ = 0x1Cu;
    static constexpr ::std::size_t kField_RotY = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B8F80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8B8D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelSmartObjectCommonPointInfo_TypeDefinitionIndex = 18158u;
#pragma pack(push, 1)
class LevelSmartObjectCommonPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::Single PosX; // 0x14
    ::System::Single PosY; // 0x18
    ::System::Single PosZ; // 0x1C
    ::System::Single RotY; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSMARTOBJECTCOMMONPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSMARTOBJECTCOMMONPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSmartObjectCommonPointInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8B8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelSmartObjectCommonPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELSMARTOBJECTCOMMONPOINTINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelSmartObjectCommonPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELSMARTOBJECTCOMMONPOINTINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelSmartObjectCommonPointInfo) == 0x28, "LevelSmartObjectCommonPointInfo size mismatch");
static_assert(offsetof(LevelSmartObjectCommonPointInfo, ID) == 0x10, "LevelSmartObjectCommonPointInfo.ID offset mismatch");
static_assert(offsetof(LevelSmartObjectCommonPointInfo, PosX) == 0x14, "LevelSmartObjectCommonPointInfo.PosX offset mismatch");
static_assert(offsetof(LevelSmartObjectCommonPointInfo, PosY) == 0x18, "LevelSmartObjectCommonPointInfo.PosY offset mismatch");
static_assert(offsetof(LevelSmartObjectCommonPointInfo, PosZ) == 0x1C, "LevelSmartObjectCommonPointInfo.PosZ offset mismatch");
static_assert(offsetof(LevelSmartObjectCommonPointInfo, RotY) == 0x20, "LevelSmartObjectCommonPointInfo.RotY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
