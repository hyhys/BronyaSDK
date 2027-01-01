#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightShopGood.h"

#define RPG_CLIENT_GRIDFIGHTSHOPBLANKGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE61D4B0)
#define RPG_CLIENT_GRIDFIGHTSHOPBLANKGOOD_GET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE61D4D0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopBlankGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61D4B0u;
    static constexpr ::std::uintptr_t kRva_get_GoodType = 0xE61D4D0u;
    static constexpr int kSlot_get_GoodType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopBlankGood_TypeDefinitionIndex = 68146u;
#pragma pack(push, 1)
class GridFightShopBlankGood : public ::RPG::Client::GridFightShopGood {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDEIAANGMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBLANKGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBLANKGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodType = ::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodType { static constexpr ::std::uintptr_t rva = 0xE61D4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GoodType"; using Fn = Fn_get_GoodType; };
    ::RPG::Client::GridFightShopGoodType get_GoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBLANKGOOD_GET_GOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBLANKGOOD_GET_GOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightShopGoodType CallVirtual_get_GoodType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightShopGoodType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopBlankGood) == 0x20, "GridFightShopBlankGood size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
