#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYFINDTROTTERCONSTVALUEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F40F870)
#define RPG_GAMECORE_ACTIVITYFINDTROTTERCONSTVALUEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40F2F0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityFindTrotterConstValueRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12027u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_ConstValueName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F40F870u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40F2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFindTrotterConstValueRow_TypeDefinitionIndex = 12027u;
#pragma pack(push, 1)
class ActivityFindTrotterConstValueRow : public ::Il2CppObject {
public:
    ::System::String* Value; // 0x10
    ::System::String* ConstValueName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F40F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINDTROTTERCONSTVALUEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINDTROTTERCONSTVALUEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFindTrotterConstValueRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityFindTrotterConstValueRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYFINDTROTTERCONSTVALUEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityFindTrotterConstValueRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYFINDTROTTERCONSTVALUEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFindTrotterConstValueRow) == 0x20, "ActivityFindTrotterConstValueRow size mismatch");
static_assert(offsetof(ActivityFindTrotterConstValueRow, Value) == 0x10, "ActivityFindTrotterConstValueRow.Value offset mismatch");
static_assert(offsetof(ActivityFindTrotterConstValueRow, ConstValueName) == 0x18, "ActivityFindTrotterConstValueRow.ConstValueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
