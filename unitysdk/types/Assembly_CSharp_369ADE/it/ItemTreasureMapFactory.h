#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMTREASUREMAPFACTORY_CANCREATE_OFFSET UNITYSDK_OFFSET(0xE7679B0)
#define RPG_CLIENT_ITEMTREASUREMAPFACTORY_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xE767A20)

namespace RPG::Client {
namespace offsets {
struct ItemTreasureMapFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CanCreate = 0xE7679B0u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xE767A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemTreasureMapFactory_TypeDefinitionIndex = 68865u;
#pragma pack(push, 1)
class ItemTreasureMapFactory : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::ItemTreasureMapFactory__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CanCreate = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CanCreate { static constexpr ::std::uintptr_t rva = 0xE7679B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCreate"; using Fn = Fn_CanCreate; };
    static ::System::Boolean CanCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPFACTORY_CANCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPFACTORY_CANCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ItemTreasureMap* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xE767A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ItemTreasureMap* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAPFACTORY_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemTreasureMap* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAPFACTORY_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemTreasureMapFactory) == 0x10, "ItemTreasureMapFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
