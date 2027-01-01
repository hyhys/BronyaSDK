#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatGradeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENPHASEGRADEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4119A0)
#define RPG_GAMECORE_ACTIVITYHIPPLENPHASEGRADEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4117C0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenPhaseGradeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12049u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GradeIcon = 0x10u;
    static constexpr ::std::size_t kField_GradeShowText = 0x18u;
    static constexpr ::std::size_t kField_GradeType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4119A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4117C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenPhaseGradeRow_TypeDefinitionIndex = 12049u;
#pragma pack(push, 1)
class ActivityHipplenPhaseGradeRow : public ::Il2CppObject {
public:
    ::System::String* GradeIcon; // 0x10
    ::RPG::Client::TextID GradeShowText; // 0x18
    ::RPG::GameCore::HipplenStatGradeType GradeType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4119A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENPHASEGRADEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENPHASEGRADEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenPhaseGradeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenPhaseGradeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENPHASEGRADEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenPhaseGradeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENPHASEGRADEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenPhaseGradeRow) == 0x30, "ActivityHipplenPhaseGradeRow size mismatch");
static_assert(offsetof(ActivityHipplenPhaseGradeRow, GradeIcon) == 0x10, "ActivityHipplenPhaseGradeRow.GradeIcon offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseGradeRow, GradeShowText) == 0x18, "ActivityHipplenPhaseGradeRow.GradeShowText offset mismatch");
static_assert(offsetof(ActivityHipplenPhaseGradeRow, GradeType) == 0x28, "ActivityHipplenPhaseGradeRow.GradeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
