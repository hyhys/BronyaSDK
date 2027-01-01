#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHOPGOODSPACKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8E0F0)
#define RPG_GAMECORE_SHOPGOODSPACKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB8DF70)

namespace RPG::GameCore {
namespace offsets {
struct ShopGoodsPackConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15630u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BundleGoodsID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_ComboGoodsID2 = 0x18u;
    static constexpr ::std::size_t kField_ComboGoodsID1 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8E0F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB8DF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopGoodsPackConfigRow_TypeDefinitionIndex = 15630u;
#pragma pack(push, 1)
class ShopGoodsPackConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 BundleGoodsID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 ComboGoodsID2; // 0x18
    ::System::UInt32 ComboGoodsID1; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGOODSPACKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGOODSPACKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGoodsPackConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB8DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShopGoodsPackConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGOODSPACKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGoodsPackConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGOODSPACKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopGoodsPackConfigRow) == 0x20, "ShopGoodsPackConfigRow size mismatch");
static_assert(offsetof(ShopGoodsPackConfigRow, BundleGoodsID) == 0x10, "ShopGoodsPackConfigRow.BundleGoodsID offset mismatch");
static_assert(offsetof(ShopGoodsPackConfigRow, ID) == 0x14, "ShopGoodsPackConfigRow.ID offset mismatch");
static_assert(offsetof(ShopGoodsPackConfigRow, ComboGoodsID2) == 0x18, "ShopGoodsPackConfigRow.ComboGoodsID2 offset mismatch");
static_assert(offsetof(ShopGoodsPackConfigRow, ComboGoodsID1) == 0x1C, "ShopGoodsPackConfigRow.ComboGoodsID1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
