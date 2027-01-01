#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarDemoType.h"

#define RPG_GAMECORE_AVATARDEMOMODULECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CBFC0)
#define RPG_GAMECORE_AVATARDEMOMODULECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CBE20)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoModuleConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13210u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x10u;
    static constexpr ::std::size_t kField_AvatarDemoStageID = 0x14u;
    static constexpr ::std::size_t kField_Sort = 0x18u;
    static constexpr ::std::size_t kField_AvatarDemoType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CBFC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CBE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDemoModuleConfigRow_TypeDefinitionIndex = 13210u;
#pragma pack(push, 1)
class AvatarDemoModuleConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ActivityModuleID; // 0x10
    ::System::UInt32 AvatarDemoStageID; // 0x14
    ::System::UInt32 Sort; // 0x18
    ::RPG::GameCore::AvatarDemoType AvatarDemoType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOMODULECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOMODULECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoModuleConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDemoModuleConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOMODULECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoModuleConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOMODULECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDemoModuleConfigRow) == 0x20, "AvatarDemoModuleConfigRow size mismatch");
static_assert(offsetof(AvatarDemoModuleConfigRow, ActivityModuleID) == 0x10, "AvatarDemoModuleConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(AvatarDemoModuleConfigRow, AvatarDemoStageID) == 0x14, "AvatarDemoModuleConfigRow.AvatarDemoStageID offset mismatch");
static_assert(offsetof(AvatarDemoModuleConfigRow, Sort) == 0x18, "AvatarDemoModuleConfigRow.Sort offset mismatch");
static_assert(offsetof(AvatarDemoModuleConfigRow, AvatarDemoType) == 0x1C, "AvatarDemoModuleConfigRow.AvatarDemoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
