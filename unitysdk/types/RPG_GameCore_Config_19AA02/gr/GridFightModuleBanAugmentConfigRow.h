#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTMODULEBANAUGMENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D5100)
#define RPG_GAMECORE_GRIDFIGHTMODULEBANAUGMENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D4FE0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightModuleBanAugmentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13919u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModuleId = 0x10u;
    static constexpr ::std::size_t kField_BanAugmentId = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D5100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D4FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModuleBanAugmentConfigRow_TypeDefinitionIndex = 13919u;
#pragma pack(push, 1)
class GridFightModuleBanAugmentConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ModuleId; // 0x10
    ::System::UInt32 BanAugmentId; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODULEBANAUGMENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODULEBANAUGMENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModuleBanAugmentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightModuleBanAugmentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMODULEBANAUGMENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightModuleBanAugmentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMODULEBANAUGMENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModuleBanAugmentConfigRow) == 0x18, "GridFightModuleBanAugmentConfigRow size mismatch");
static_assert(offsetof(GridFightModuleBanAugmentConfigRow, ModuleId) == 0x10, "GridFightModuleBanAugmentConfigRow.ModuleId offset mismatch");
static_assert(offsetof(GridFightModuleBanAugmentConfigRow, BanAugmentId) == 0x14, "GridFightModuleBanAugmentConfigRow.BanAugmentId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
