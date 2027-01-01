#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTROLEOVERRIDEVOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DEF90)
#define RPG_GAMECORE_GRIDFIGHTROLEOVERRIDEVOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DEDB0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleOverrideVOConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14012u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideVOTag = 0x10u;
    static constexpr ::std::size_t kField_OverrideVOTypes = 0x18u;
    static constexpr ::std::size_t kField_ForbidVOTypes = 0x20u;
    static constexpr ::std::size_t kField_RoleID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DEF90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DEDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleOverrideVOConfigRow_TypeDefinitionIndex = 14012u;
#pragma pack(push, 1)
class GridFightRoleOverrideVOConfigRow : public ::Il2CppObject {
public:
    ::System::String* OverrideVOTag; // 0x10
    ::Il2CppArray<::System::String*>* OverrideVOTypes; // 0x18
    ::Il2CppArray<::System::String*>* ForbidVOTypes; // 0x20
    ::System::UInt32 RoleID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEOVERRIDEVOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEOVERRIDEVOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleOverrideVOConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleOverrideVOConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLEOVERRIDEVOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleOverrideVOConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLEOVERRIDEVOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleOverrideVOConfigRow) == 0x30, "GridFightRoleOverrideVOConfigRow size mismatch");
static_assert(offsetof(GridFightRoleOverrideVOConfigRow, OverrideVOTag) == 0x10, "GridFightRoleOverrideVOConfigRow.OverrideVOTag offset mismatch");
static_assert(offsetof(GridFightRoleOverrideVOConfigRow, OverrideVOTypes) == 0x18, "GridFightRoleOverrideVOConfigRow.OverrideVOTypes offset mismatch");
static_assert(offsetof(GridFightRoleOverrideVOConfigRow, ForbidVOTypes) == 0x20, "GridFightRoleOverrideVOConfigRow.ForbidVOTypes offset mismatch");
static_assert(offsetof(GridFightRoleOverrideVOConfigRow, RoleID) == 0x28, "GridFightRoleOverrideVOConfigRow.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
