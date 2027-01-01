#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueShopType.h"

#define RPG_GAMECORE_ROGUESHOPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE7ED0)
#define RPG_GAMECORE_ROGUESHOPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE7D60)

namespace RPG::GameCore {
namespace offsets {
struct RogueShopRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15215u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageID = 0x10u;
    static constexpr ::std::size_t kField_ShopType = 0x14u;
    static constexpr ::std::size_t kField_RogueShopID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE7ED0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE7D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueShopRow_TypeDefinitionIndex = 15215u;
#pragma pack(push, 1)
class RogueShopRow : public ::Il2CppObject {
public:
    ::System::UInt32 StageID; // 0x10
    ::RPG::GameCore::RogueShopType ShopType; // 0x14
    ::System::UInt32 RogueShopID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESHOPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESHOPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueShopRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueShopRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESHOPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueShopRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESHOPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueShopRow) == 0x20, "RogueShopRow size mismatch");
static_assert(offsetof(RogueShopRow, StageID) == 0x10, "RogueShopRow.StageID offset mismatch");
static_assert(offsetof(RogueShopRow, ShopType) == 0x14, "RogueShopRow.ShopType offset mismatch");
static_assert(offsetof(RogueShopRow, RogueShopID) == 0x18, "RogueShopRow.RogueShopID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
