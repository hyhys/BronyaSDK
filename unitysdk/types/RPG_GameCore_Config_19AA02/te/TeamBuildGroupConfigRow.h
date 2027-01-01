#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TEAMBUILDGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD3430)
#define RPG_GAMECORE_TEAMBUILDGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD32F0)

namespace RPG::GameCore {
namespace offsets {
struct TeamBuildGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15800u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIDList = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD3430u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD32F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildGroupConfigRow_TypeDefinitionIndex = 15800u;
#pragma pack(push, 1)
class TeamBuildGroupConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AvatarIDList; // 0x10
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMBUILDGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMBUILDGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamBuildGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamBuildGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMBUILDGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamBuildGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMBUILDGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildGroupConfigRow) == 0x20, "TeamBuildGroupConfigRow size mismatch");
static_assert(offsetof(TeamBuildGroupConfigRow, AvatarIDList) == 0x10, "TeamBuildGroupConfigRow.AvatarIDList offset mismatch");
static_assert(offsetof(TeamBuildGroupConfigRow, GroupID) == 0x18, "TeamBuildGroupConfigRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
