#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ITEMTREASUREMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xE7677C0)
#define RPG_CLIENT_ITEMTREASUREMAP_GET_PAGECOUNT_OFFSET UNITYSDK_OFFSET(0xE7674F0)
#define RPG_CLIENT_ITEMTREASUREMAP_GETPAGE_OFFSET UNITYSDK_OFFSET(0xE767650)

namespace RPG::Client {
namespace offsets {
struct ItemTreasureMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68863u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pages = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7677C0u;
    static constexpr ::std::uintptr_t kRva_get_PageCount = 0xE7674F0u;
    static constexpr ::std::uintptr_t kRva_GetPage = 0xE767650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemTreasureMap_TypeDefinitionIndex = 68863u;
#pragma pack(push, 1)
class ItemTreasureMap : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ItemTreasureMap__u_u_c;
    ::Il2CppObject* m_Pages; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7677C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageCount { static constexpr ::std::uintptr_t rva = 0xE7674F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageCount"; using Fn = Fn_get_PageCount; };
    ::System::Int32 get_PageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAP_GET_PAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAP_GET_PAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPage = ::RPG::Client::ItemTreasureMapPage* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPage { static constexpr ::std::uintptr_t rva = 0xE767650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPage"; using Fn = Fn_GetPage; };
    ::RPG::Client::ItemTreasureMapPage* GetPage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMTREASUREMAP_GETPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemTreasureMapPage* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMTREASUREMAP_GETPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemTreasureMap) == 0x18, "ItemTreasureMap size mismatch");
static_assert(offsetof(ItemTreasureMap, m_Pages) == 0x10, "ItemTreasureMap.m_Pages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
