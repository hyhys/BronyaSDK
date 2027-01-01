#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_INVENTORYMODULEEXTENSIONS_GETITEMDATABYITEMDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE74D430)

namespace RPG::Client {
namespace offsets {
struct InventoryModuleExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetItemDataByItemDisplayData = 0xE74D430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InventoryModuleExtensions_TypeDefinitionIndex = 68809u;
#pragma pack(push, 1)
class InventoryModuleExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetItemDataByItemDisplayData = ::RPG::Client::ItemData* (*)(::RPG::Client::InventoryModule*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_GetItemDataByItemDisplayData { static constexpr ::std::uintptr_t rva = 0xE74D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDataByItemDisplayData"; using Fn = Fn_GetItemDataByItemDisplayData; };
    static ::RPG::Client::ItemData* GetItemDataByItemDisplayData(::RPG::Client::InventoryModule* a1, ::RPG::Client::ItemDisplayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULEEXTENSIONS_GETITEMDATABYITEMDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(::RPG::Client::InventoryModule*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULEEXTENSIONS_GETITEMDATABYITEMDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InventoryModuleExtensions) == 0x10, "InventoryModuleExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
