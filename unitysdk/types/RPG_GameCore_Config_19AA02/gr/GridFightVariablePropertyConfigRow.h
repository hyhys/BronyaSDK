#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTVARIABLEPROPERTYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F836D70)
#define RPG_GAMECORE_GRIDFIGHTVARIABLEPROPERTYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F836B60)

namespace RPG::GameCore {
namespace offsets {
struct GridFightVariablePropertyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14032u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiniIconPath = 0x10u;
    static constexpr ::std::size_t kField_VariableName = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F836D70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F836B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightVariablePropertyConfigRow_TypeDefinitionIndex = 14032u;
#pragma pack(push, 1)
class GridFightVariablePropertyConfigRow : public ::Il2CppObject {
public:
    ::System::String* MiniIconPath; // 0x10
    ::System::String* VariableName; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F836D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTVARIABLEPROPERTYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTVARIABLEPROPERTYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightVariablePropertyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F836B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightVariablePropertyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTVARIABLEPROPERTYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightVariablePropertyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTVARIABLEPROPERTYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightVariablePropertyConfigRow) == 0x38, "GridFightVariablePropertyConfigRow size mismatch");
static_assert(offsetof(GridFightVariablePropertyConfigRow, MiniIconPath) == 0x10, "GridFightVariablePropertyConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(GridFightVariablePropertyConfigRow, VariableName) == 0x18, "GridFightVariablePropertyConfigRow.VariableName offset mismatch");
static_assert(offsetof(GridFightVariablePropertyConfigRow, IconPath) == 0x20, "GridFightVariablePropertyConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightVariablePropertyConfigRow, Name) == 0x28, "GridFightVariablePropertyConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
