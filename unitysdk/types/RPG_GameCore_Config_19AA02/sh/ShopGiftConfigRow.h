#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHOPGIFTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8C800)
#define RPG_GAMECORE_SHOPGIFTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB8C6C0)

namespace RPG::GameCore {
namespace offsets {
struct ShopGiftConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopID = 0x10u;
    static constexpr ::std::size_t kField_GiftSortID = 0x14u;
    static constexpr ::std::size_t kField_GiftID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8C800u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB8C6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopGiftConfigRow_TypeDefinitionIndex = 15631u;
#pragma pack(push, 1)
class ShopGiftConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 ShopID; // 0x10
    ::System::UInt32 GiftSortID; // 0x14
    ::System::UInt32 GiftID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGIFTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGIFTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGiftConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB8C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShopGiftConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGIFTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGiftConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGIFTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopGiftConfigRow) == 0x20, "ShopGiftConfigRow size mismatch");
static_assert(offsetof(ShopGiftConfigRow, ShopID) == 0x10, "ShopGiftConfigRow.ShopID offset mismatch");
static_assert(offsetof(ShopGiftConfigRow, GiftSortID) == 0x14, "ShopGiftConfigRow.GiftSortID offset mismatch");
static_assert(offsetof(ShopGiftConfigRow, GiftID) == 0x18, "ShopGiftConfigRow.GiftID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
