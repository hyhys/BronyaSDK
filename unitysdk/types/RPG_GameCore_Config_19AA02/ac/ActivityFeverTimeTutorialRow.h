#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYFEVERTIMETUTORIALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40A8A0)
#define RPG_GAMECORE_ACTIVITYFEVERTIMETUTORIALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40A260)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFeverTimeTutorialRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12005u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendAvatarList = 0x10u;
    static constexpr ::std::size_t kField_TutorialID = 0x18u;
    static constexpr ::std::size_t kField_P2AvailableBuffID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40A8A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40A260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeTutorialRow_TypeDefinitionIndex = 12005u;
#pragma pack(push, 1)
class ActivityFeverTimeTutorialRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RecommendAvatarList; // 0x10
    ::System::UInt32 TutorialID; // 0x18
    ::System::UInt32 P2AvailableBuffID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMETUTORIALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMETUTORIALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeTutorialRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFeverTimeTutorialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMETUTORIALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeTutorialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMETUTORIALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeTutorialRow) == 0x20, "ActivityFeverTimeTutorialRow size mismatch");
static_assert(offsetof(ActivityFeverTimeTutorialRow, RecommendAvatarList) == 0x10, "ActivityFeverTimeTutorialRow.RecommendAvatarList offset mismatch");
static_assert(offsetof(ActivityFeverTimeTutorialRow, TutorialID) == 0x18, "ActivityFeverTimeTutorialRow.TutorialID offset mismatch");
static_assert(offsetof(ActivityFeverTimeTutorialRow, P2AvailableBuffID) == 0x1C, "ActivityFeverTimeTutorialRow.P2AvailableBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
