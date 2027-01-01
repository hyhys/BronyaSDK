#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ALLEYMAPGRADEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A2520)
#define RPG_GAMECORE_ALLEYMAPGRADEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A1F00)

namespace RPG::GameCore {
namespace offsets {
struct AlleyMapGradeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13068u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapConfig = 0x10u;
    static constexpr ::std::size_t kField_GradeConditions = 0x18u;
    static constexpr ::std::size_t kField_GradeID = 0x20u;
    static constexpr ::std::size_t kField_MapID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A2520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A1F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyMapGradeRow_TypeDefinitionIndex = 13068u;
#pragma pack(push, 1)
class AlleyMapGradeRow : public ::Il2CppObject {
public:
    ::System::String* MapConfig; // 0x10
    ::Il2CppArray<::ILGDPAKJKGE*>* GradeConditions; // 0x18
    ::System::UInt32 GradeID; // 0x20
    ::System::UInt32 MapID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPGRADEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPGRADEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapGradeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyMapGradeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYMAPGRADEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyMapGradeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYMAPGRADEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyMapGradeRow) == 0x28, "AlleyMapGradeRow size mismatch");
static_assert(offsetof(AlleyMapGradeRow, MapConfig) == 0x10, "AlleyMapGradeRow.MapConfig offset mismatch");
static_assert(offsetof(AlleyMapGradeRow, GradeConditions) == 0x18, "AlleyMapGradeRow.GradeConditions offset mismatch");
static_assert(offsetof(AlleyMapGradeRow, GradeID) == 0x20, "AlleyMapGradeRow.GradeID offset mismatch");
static_assert(offsetof(AlleyMapGradeRow, MapID) == 0x24, "AlleyMapGradeRow.MapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
