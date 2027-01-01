#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"

#define RPG_CLIENT_SHOPMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E1650)
#define RPG_CLIENT_SHOPMODULE_FINDSHOPTYPEOFITEM_OFFSET UNITYSDK_OFFSET(0xF4E1290)
#define RPG_CLIENT_SHOPMODULE_BUYGOODSASYNC_OFFSET UNITYSDK_OFFSET(0xF4E13A0)
#define RPG_CLIENT_SHOPMODULE_BUYGOODSASYNC_OFFSET_2 UNITYSDK_OFFSET(0xF4E14E0)
#define RPG_CLIENT_SHOPMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF4E15D0)

namespace RPG::Client {
namespace offsets {
struct ShopModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71099u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LuaWrap = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E1650u;
    static constexpr ::std::uintptr_t kRva_FindShopTypeOfItem = 0xF4E1290u;
    static constexpr ::std::uintptr_t kRva_BuyGoodsAsync = 0xF4E13A0u;
    static constexpr ::std::uintptr_t kRva_m_BuyGoodsAsync = 0xF4E14E0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF4E15D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopModule_TypeDefinitionIndex = 71099u;
#pragma pack(push, 1)
class ShopModule : public ::RPG::Client::BaseModule {
public:
    using u_u_BuyGoodsAsync_d_u_2 = ::RPG::Client::ShopModule__u_u_BuyGoodsAsync_d_u_2;
    ::RPG::Client::ShopModuleLuaWrap* LuaWrap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindShopTypeOfItem = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindShopTypeOfItem { static constexpr ::std::uintptr_t rva = 0xF4E1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindShopTypeOfItem"; using Fn = Fn_FindShopTypeOfItem; };
    ::System::UInt32 FindShopTypeOfItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_FINDSHOPTYPEOFITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_FINDSHOPTYPEOFITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuyGoodsAsync = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuyGoodsAsync { static constexpr ::std::uintptr_t rva = 0xF4E13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyGoodsAsync"; using Fn = Fn_BuyGoodsAsync; };
    ::System::Void BuyGoodsAsync(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::Il2CppList<::System::UInt32>* a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_BUYGOODSASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_BUYGOODSASYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_BuyGoodsAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_BuyGoodsAsync { static constexpr ::std::uintptr_t rva = 0xF4E14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuyGoodsAsync"; using Fn = Fn_m_BuyGoodsAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_BuyGoodsAsync(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::Il2CppList<::System::UInt32>* a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_BUYGOODSASYNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_BUYGOODSASYNC_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::ShopModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF4E15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::ShopModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ShopModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopModule) == 0x18, "ShopModule size mismatch");
static_assert(offsetof(ShopModule, LuaWrap) == 0x10, "ShopModule.LuaWrap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
