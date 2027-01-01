#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYMODULEPUNKLORDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4154E0)
#define RPG_GAMECORE_ACTIVITYMODULEPUNKLORDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4153C0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityModulePunkLordConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12709u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4154E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4153C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityModulePunkLordConfigRow_TypeDefinitionIndex = 12709u;
#pragma pack(push, 1)
class ActivityModulePunkLordConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ActivityModuleID; // 0x10
    ::System::UInt32 ID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4154E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYMODULEPUNKLORDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYMODULEPUNKLORDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityModulePunkLordConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4153C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityModulePunkLordConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYMODULEPUNKLORDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityModulePunkLordConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYMODULEPUNKLORDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityModulePunkLordConfigRow) == 0x18, "ActivityModulePunkLordConfigRow size mismatch");
static_assert(offsetof(ActivityModulePunkLordConfigRow, ActivityModuleID) == 0x10, "ActivityModulePunkLordConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityModulePunkLordConfigRow, ID) == 0x14, "ActivityModulePunkLordConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
