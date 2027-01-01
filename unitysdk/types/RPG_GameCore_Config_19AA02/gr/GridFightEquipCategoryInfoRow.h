#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipCategory.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTEQUIPCATEGORYINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C83C0)
#define RPG_GAMECORE_GRIDFIGHTEQUIPCATEGORYINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C81F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightEquipCategoryInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13895u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CategoryName = 0x10u;
    static constexpr ::std::size_t kField_EquipCount = 0x20u;
    static constexpr ::std::size_t kField_EquipCategory = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C83C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C81F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipCategoryInfoRow_TypeDefinitionIndex = 13895u;
#pragma pack(push, 1)
class GridFightEquipCategoryInfoRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID CategoryName; // 0x10
    ::System::UInt32 EquipCount; // 0x20
    ::RPG::GameCore::GridFightEquipCategory EquipCategory; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEQUIPCATEGORYINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEQUIPCATEGORYINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipCategoryInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightEquipCategoryInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTEQUIPCATEGORYINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightEquipCategoryInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTEQUIPCATEGORYINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipCategoryInfoRow) == 0x28, "GridFightEquipCategoryInfoRow size mismatch");
static_assert(offsetof(GridFightEquipCategoryInfoRow, CategoryName) == 0x10, "GridFightEquipCategoryInfoRow.CategoryName offset mismatch");
static_assert(offsetof(GridFightEquipCategoryInfoRow, EquipCount) == 0x20, "GridFightEquipCategoryInfoRow.EquipCount offset mismatch");
static_assert(offsetof(GridFightEquipCategoryInfoRow, EquipCategory) == 0x24, "GridFightEquipCategoryInfoRow.EquipCategory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
