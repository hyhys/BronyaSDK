#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C0780)
#define RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C05C0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBackServantConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13968u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BESkillIDList = 0x10u;
    static constexpr ::std::size_t kField_ServantBEID = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x1Cu;
    static constexpr ::std::size_t kField_Star = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C0780u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C05C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBackServantConfigRow_TypeDefinitionIndex = 13968u;
#pragma pack(push, 1)
class GridFightBackServantConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BESkillIDList; // 0x10
    ::System::UInt32 ServantBEID; // 0x18
    ::System::UInt32 RoleID; // 0x1C
    ::System::UInt32 Star; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackServantConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBackServantConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBackServantConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBACKSERVANTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBackServantConfigRow) == 0x28, "GridFightBackServantConfigRow size mismatch");
static_assert(offsetof(GridFightBackServantConfigRow, BESkillIDList) == 0x10, "GridFightBackServantConfigRow.BESkillIDList offset mismatch");
static_assert(offsetof(GridFightBackServantConfigRow, ServantBEID) == 0x18, "GridFightBackServantConfigRow.ServantBEID offset mismatch");
static_assert(offsetof(GridFightBackServantConfigRow, RoleID) == 0x1C, "GridFightBackServantConfigRow.RoleID offset mismatch");
static_assert(offsetof(GridFightBackServantConfigRow, Star) == 0x20, "GridFightBackServantConfigRow.Star offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
