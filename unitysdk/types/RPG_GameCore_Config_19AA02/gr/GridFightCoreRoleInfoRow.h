#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTCOREROLEINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C4850)
#define RPG_GAMECORE_GRIDFIGHTCOREROLEINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C4650)

namespace RPG::GameCore {
namespace offsets {
struct GridFightCoreRoleInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14179u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChooseDesc = 0x10u;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::size_t kField_SubTraitID = 0x24u;
    static constexpr ::std::size_t kField_TraitID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C4850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C4650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCoreRoleInfoRow_TypeDefinitionIndex = 14179u;
#pragma pack(push, 1)
class GridFightCoreRoleInfoRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID ChooseDesc; // 0x10
    ::System::UInt32 RoleID; // 0x20
    ::System::UInt32 SubTraitID; // 0x24
    ::System::UInt32 TraitID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCOREROLEINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCOREROLEINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCoreRoleInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightCoreRoleInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCOREROLEINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightCoreRoleInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCOREROLEINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCoreRoleInfoRow) == 0x30, "GridFightCoreRoleInfoRow size mismatch");
static_assert(offsetof(GridFightCoreRoleInfoRow, ChooseDesc) == 0x10, "GridFightCoreRoleInfoRow.ChooseDesc offset mismatch");
static_assert(offsetof(GridFightCoreRoleInfoRow, RoleID) == 0x20, "GridFightCoreRoleInfoRow.RoleID offset mismatch");
static_assert(offsetof(GridFightCoreRoleInfoRow, SubTraitID) == 0x24, "GridFightCoreRoleInfoRow.SubTraitID offset mismatch");
static_assert(offsetof(GridFightCoreRoleInfoRow, TraitID) == 0x28, "GridFightCoreRoleInfoRow.TraitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
