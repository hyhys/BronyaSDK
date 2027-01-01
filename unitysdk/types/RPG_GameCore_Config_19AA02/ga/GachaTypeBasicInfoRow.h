#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GachaType.h"

#define RPG_GAMECORE_GACHATYPEBASICINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79DA40)
#define RPG_GAMECORE_GACHATYPEBASICINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F79D800)

namespace RPG::GameCore {
namespace offsets {
struct GachaTypeBasicInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13796u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GachaBar = 0x10u;
    static constexpr ::std::size_t kField_BuyPos = 0x18u;
    static constexpr ::std::size_t kField_GachaTypeID = 0x20u;
    static constexpr ::std::size_t kField_ItemCosume = 0x24u;
    static constexpr ::std::size_t kField_ItemPrice = 0x28u;
    static constexpr ::std::size_t kField_UpPropability = 0x2Cu;
    static constexpr ::std::size_t kField_DiamondID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79DA40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F79D800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaTypeBasicInfoRow_TypeDefinitionIndex = 13796u;
#pragma pack(push, 1)
class GachaTypeBasicInfoRow : public ::Il2CppObject {
public:
    ::System::String* GachaBar; // 0x10
    ::RPG::GameCore::GachaTokenShopConfig* BuyPos; // 0x18
    ::RPG::GameCore::GachaType GachaTypeID; // 0x20
    ::System::UInt32 ItemCosume; // 0x24
    ::System::UInt32 ItemPrice; // 0x28
    ::System::UInt32 UpPropability; // 0x2C
    ::System::UInt32 DiamondID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHATYPEBASICINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHATYPEBASICINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaTypeBasicInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F79D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaTypeBasicInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHATYPEBASICINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaTypeBasicInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHATYPEBASICINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaTypeBasicInfoRow) == 0x38, "GachaTypeBasicInfoRow size mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, GachaBar) == 0x10, "GachaTypeBasicInfoRow.GachaBar offset mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, BuyPos) == 0x18, "GachaTypeBasicInfoRow.BuyPos offset mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, GachaTypeID) == 0x20, "GachaTypeBasicInfoRow.GachaTypeID offset mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, ItemCosume) == 0x24, "GachaTypeBasicInfoRow.ItemCosume offset mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, ItemPrice) == 0x28, "GachaTypeBasicInfoRow.ItemPrice offset mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, UpPropability) == 0x2C, "GachaTypeBasicInfoRow.UpPropability offset mismatch");
static_assert(offsetof(GachaTypeBasicInfoRow, DiamondID) == 0x30, "GachaTypeBasicInfoRow.DiamondID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
