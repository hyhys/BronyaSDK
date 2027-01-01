#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHOPGOODSMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8DF60)
#define RPG_GAMECORE_SHOPGOODSMAP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB8DE70)

namespace RPG::GameCore {
namespace offsets {
struct ShopGoodsMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13028u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GoodsID = 0x10u;
    static constexpr ::std::size_t kField_Num = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8DF60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB8DE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopGoodsMap_TypeDefinitionIndex = 13028u;
#pragma pack(push, 1)
class ShopGoodsMap : public ::Il2CppObject {
public:
    ::System::UInt32 GoodsID; // 0x10
    ::System::UInt32 Num; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8DF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGOODSMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGOODSMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGoodsMap**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB8DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShopGoodsMap** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOPGOODSMAP_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShopGoodsMap**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOPGOODSMAP_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopGoodsMap) == 0x18, "ShopGoodsMap size mismatch");
static_assert(offsetof(ShopGoodsMap, GoodsID) == 0x10, "ShopGoodsMap.GoodsID offset mismatch");
static_assert(offsetof(ShopGoodsMap, Num) == 0x14, "ShopGoodsMap.Num offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
