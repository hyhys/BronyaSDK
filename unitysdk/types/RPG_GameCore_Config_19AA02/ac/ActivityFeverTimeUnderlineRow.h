#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYFEVERTIMEUNDERLINEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40B700)
#define RPG_GAMECORE_ACTIVITYFEVERTIMEUNDERLINEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40B120)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFeverTimeUnderlineRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12007u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffectID = 0x10u;
    static constexpr ::std::size_t kField_AvailableBuffID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40B700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40B120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeUnderlineRow_TypeDefinitionIndex = 12007u;
#pragma pack(push, 1)
class ActivityFeverTimeUnderlineRow : public ::Il2CppObject {
public:
    ::System::UInt32 ExtraEffectID; // 0x10
    ::System::UInt32 AvailableBuffID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMEUNDERLINEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMEUNDERLINEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeUnderlineRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFeverTimeUnderlineRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFEVERTIMEUNDERLINEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFeverTimeUnderlineRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFEVERTIMEUNDERLINEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeUnderlineRow) == 0x18, "ActivityFeverTimeUnderlineRow size mismatch");
static_assert(offsetof(ActivityFeverTimeUnderlineRow, ExtraEffectID) == 0x10, "ActivityFeverTimeUnderlineRow.ExtraEffectID offset mismatch");
static_assert(offsetof(ActivityFeverTimeUnderlineRow, AvailableBuffID) == 0x14, "ActivityFeverTimeUnderlineRow.AvailableBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
