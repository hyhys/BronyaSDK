#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MainMissionSubType.h"

#define RPG_GAMECORE_MISSIONSUBTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94E5B0)
#define RPG_GAMECORE_MISSIONSUBTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F94DF70)

namespace RPG::GameCore {
namespace offsets {
struct MissionSubTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowIconPath = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_TypePriority = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94E5B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F94DF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionSubTypeConfigRow_TypeDefinitionIndex = 14674u;
#pragma pack(push, 1)
class MissionSubTypeConfigRow : public ::Il2CppObject {
public:
    ::System::String* ShowIconPath; // 0x10
    ::RPG::GameCore::MainMissionSubType Type; // 0x18
    ::System::UInt32 TypePriority; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONSUBTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONSUBTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionSubTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F94DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionSubTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONSUBTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionSubTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONSUBTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionSubTypeConfigRow) == 0x20, "MissionSubTypeConfigRow size mismatch");
static_assert(offsetof(MissionSubTypeConfigRow, ShowIconPath) == 0x10, "MissionSubTypeConfigRow.ShowIconPath offset mismatch");
static_assert(offsetof(MissionSubTypeConfigRow, Type) == 0x18, "MissionSubTypeConfigRow.Type offset mismatch");
static_assert(offsetof(MissionSubTypeConfigRow, TypePriority) == 0x1C, "MissionSubTypeConfigRow.TypePriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
