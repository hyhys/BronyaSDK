#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODELFACTORY_CREATEFORPREVIEW_OFFSET UNITYSDK_OFFSET(0xEF55CD0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODELFACTORY_CREATEPREVIEWINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF55D70)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipUpgradeViewModelFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84019u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateForPreview = 0xEF55CD0u;
    static constexpr ::std::uintptr_t kRva_CreatePreviewInstance = 0xEF55D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipUpgradeViewModelFactory_TypeDefinitionIndex = 84019u;
#pragma pack(push, 1)
class PixAirEquipUpgradeViewModelFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateForPreview = ::RPG::Client::PixAir::PixAirEquipUpgradeViewModel* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_CreateForPreview { static constexpr ::std::uintptr_t rva = 0xEF55CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForPreview"; using Fn = Fn_CreateForPreview; };
    static ::RPG::Client::PixAir::PixAirEquipUpgradeViewModel* CreateForPreview(::RPG::Client::PixAir::PixAirEquipInstance* a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODELFACTORY_CREATEFORPREVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipUpgradeViewModel* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODELFACTORY_CREATEFORPREVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreatePreviewInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_CreatePreviewInstance { static constexpr ::std::uintptr_t rva = 0xEF55D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePreviewInstance"; using Fn = Fn_CreatePreviewInstance; };
    static ::RPG::Client::PixAir::PixAirEquipInstance* CreatePreviewInstance(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODELFACTORY_CREATEPREVIEWINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODELFACTORY_CREATEPREVIEWINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipUpgradeViewModelFactory) == 0x10, "PixAirEquipUpgradeViewModelFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
