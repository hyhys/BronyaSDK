#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitSrcType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTROLECHOOSEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DE2F0)
#define RPG_GAMECORE_GRIDFIGHTROLECHOOSEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DE0B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightRoleChooseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14184u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitID = 0x10u;
    static constexpr ::std::size_t kField_SubTraitID = 0x14u;
    static constexpr ::std::size_t kField_ChooseDesc = 0x18u;
    static constexpr ::std::size_t kField_Parameter = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DE2F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DE0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleChooseRow_TypeDefinitionIndex = 14184u;
#pragma pack(push, 1)
class GridFightRoleChooseRow : public ::Il2CppObject {
public:
    ::System::UInt32 TraitID; // 0x10
    ::System::UInt32 SubTraitID; // 0x14
    ::RPG::Client::TextID ChooseDesc; // 0x18
    ::System::UInt32 Parameter; // 0x28
    ::RPG::GameCore::GridFightTraitSrcType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLECHOOSEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLECHOOSEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleChooseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightRoleChooseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTROLECHOOSEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightRoleChooseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTROLECHOOSEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleChooseRow) == 0x30, "GridFightRoleChooseRow size mismatch");
static_assert(offsetof(GridFightRoleChooseRow, TraitID) == 0x10, "GridFightRoleChooseRow.TraitID offset mismatch");
static_assert(offsetof(GridFightRoleChooseRow, SubTraitID) == 0x14, "GridFightRoleChooseRow.SubTraitID offset mismatch");
static_assert(offsetof(GridFightRoleChooseRow, ChooseDesc) == 0x18, "GridFightRoleChooseRow.ChooseDesc offset mismatch");
static_assert(offsetof(GridFightRoleChooseRow, Parameter) == 0x28, "GridFightRoleChooseRow.Parameter offset mismatch");
static_assert(offsetof(GridFightRoleChooseRow, Type) == 0x2C, "GridFightRoleChooseRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
