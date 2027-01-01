#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNpcLookAtTargetType.h"

#define RPG_GAMECORE_LEVELNPCLOOKATTARGETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AB850)
#define RPG_GAMECORE_LEVELNPCLOOKATTARGETINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A1350)

namespace RPG::GameCore {
namespace offsets {
struct LevelNpcLookAtTargetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18145u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_InstanceID = 0x18u;
    static constexpr ::std::size_t kField_LookAtAttachPoint = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AB850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A1350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNpcLookAtTargetInfo_TypeDefinitionIndex = 18145u;
#pragma pack(push, 1)
class LevelNpcLookAtTargetInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelNpcLookAtTargetType TargetType; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::System::UInt32 InstanceID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* LookAtAttachPoint; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCLOOKATTARGETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCLOOKATTARGETINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNpcLookAtTargetInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNpcLookAtTargetInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCLOOKATTARGETINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNpcLookAtTargetInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCLOOKATTARGETINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNpcLookAtTargetInfo) == 0x28, "LevelNpcLookAtTargetInfo size mismatch");
static_assert(offsetof(LevelNpcLookAtTargetInfo, TargetType) == 0x10, "LevelNpcLookAtTargetInfo.TargetType offset mismatch");
static_assert(offsetof(LevelNpcLookAtTargetInfo, GroupID) == 0x14, "LevelNpcLookAtTargetInfo.GroupID offset mismatch");
static_assert(offsetof(LevelNpcLookAtTargetInfo, InstanceID) == 0x18, "LevelNpcLookAtTargetInfo.InstanceID offset mismatch");
static_assert(offsetof(LevelNpcLookAtTargetInfo, LookAtAttachPoint) == 0x20, "LevelNpcLookAtTargetInfo.LookAtAttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
