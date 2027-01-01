#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TRAINEXTERIORCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCEA270)
#define RPG_GAMECORE_TRAINEXTERIORCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCEA0C0)

namespace RPG::GameCore {
namespace offsets {
struct TrainExteriorConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14545u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::size_t kField_DynamicOptionalBlock = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCEA270u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCEA0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainExteriorConfigRow_TypeDefinitionIndex = 14545u;
#pragma pack(push, 1)
class TrainExteriorConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* Conditions; // 0x10
    ::System::String* DynamicOptionalBlock; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 Priority; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCEA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINEXTERIORCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINEXTERIORCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainExteriorConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCEA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainExteriorConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINEXTERIORCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainExteriorConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINEXTERIORCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainExteriorConfigRow) == 0x28, "TrainExteriorConfigRow size mismatch");
static_assert(offsetof(TrainExteriorConfigRow, Conditions) == 0x10, "TrainExteriorConfigRow.Conditions offset mismatch");
static_assert(offsetof(TrainExteriorConfigRow, DynamicOptionalBlock) == 0x18, "TrainExteriorConfigRow.DynamicOptionalBlock offset mismatch");
static_assert(offsetof(TrainExteriorConfigRow, ID) == 0x20, "TrainExteriorConfigRow.ID offset mismatch");
static_assert(offsetof(TrainExteriorConfigRow, Priority) == 0x24, "TrainExteriorConfigRow.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
