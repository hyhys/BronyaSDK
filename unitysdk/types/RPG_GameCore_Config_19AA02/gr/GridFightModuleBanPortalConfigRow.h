#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTMODULEBANPORTALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D5230)
#define RPG_GAMECORE_GRIDFIGHTMODULEBANPORTALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D5110)

namespace RPG::GameCore {
namespace offsets {
struct GridFightModuleBanPortalConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13921u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BanPortalId = 0x10u;
    static constexpr ::std::size_t kField_ModuleId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D5230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D5110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModuleBanPortalConfigRow_TypeDefinitionIndex = 13921u;
#pragma pack(push, 1)
class GridFightModuleBanPortalConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 BanPortalId; // 0x10
    ::System::UInt32 ModuleId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODULEBANPORTALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODULEBANPORTALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModuleBanPortalConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModuleBanPortalConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODULEBANPORTALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModuleBanPortalConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODULEBANPORTALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModuleBanPortalConfigRow) == 0x18, "GridFightModuleBanPortalConfigRow size mismatch");
static_assert(offsetof(GridFightModuleBanPortalConfigRow, BanPortalId) == 0x10, "GridFightModuleBanPortalConfigRow.BanPortalId offset mismatch");
static_assert(offsetof(GridFightModuleBanPortalConfigRow, ModuleId) == 0x14, "GridFightModuleBanPortalConfigRow.ModuleId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
