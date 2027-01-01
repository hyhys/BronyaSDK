#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC686F0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_RESETUSEDCOUNT_OFFSET UNITYSDK_OFFSET(0xEC68700)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_GETITEM_OFFSET UNITYSDK_OFFSET(0xEC68750)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_HIDEUNUSEDITEMS_OFFSET UNITYSDK_OFFSET(0xEC689F0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_SETITEMACTIVE_OFFSET UNITYSDK_OFFSET(0xEC68D30)

namespace RPG::Client {
namespace offsets {
struct MonoRogueHexChessBoard__ItemPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72078u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemList = 0x10u;
    static constexpr ::std::size_t kField_m_Prefab = 0x18u;
    static constexpr ::std::size_t kField_m_UsedCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC686F0u;
    static constexpr ::std::uintptr_t kRva_ResetUsedCount = 0xEC68700u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xEC68750u;
    static constexpr ::std::uintptr_t kRva_HideUnUsedItems = 0xEC689F0u;
    static constexpr ::std::uintptr_t kRva_m_SetItemActive = 0xEC68D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRogueHexChessBoard__ItemPool_TypeDefinitionIndex = 72078u;
#pragma pack(push, 1)
class MonoRogueHexChessBoard__ItemPool : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* m_ItemList; // 0x10
    ::UnityEngine::GameObject* m_Prefab; // 0x18
    ::System::Int32 m_UsedCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC686F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetUsedCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetUsedCount { static constexpr ::std::uintptr_t rva = 0xEC68700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetUsedCount"; using Fn = Fn_ResetUsedCount; };
    ::System::Void ResetUsedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_RESETUSEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_RESETUSEDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItem = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xEC68750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::UnityEngine::GameObject* GetItem(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideUnUsedItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideUnUsedItems { static constexpr ::std::uintptr_t rva = 0xEC689F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideUnUsedItems"; using Fn = Fn_HideUnUsedItems; };
    ::System::Void HideUnUsedItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_HIDEUNUSEDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_HIDEUNUSEDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetItemActive = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetItemActive { static constexpr ::std::uintptr_t rva = 0xEC68D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetItemActive"; using Fn = Fn_m_SetItemActive; };
    ::System::Void m_SetItemActive(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_SETITEMACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARD_ITEMPOOL_SETITEMACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRogueHexChessBoard__ItemPool) == 0x28, "MonoRogueHexChessBoard__ItemPool size mismatch");
static_assert(offsetof(MonoRogueHexChessBoard__ItemPool, m_ItemList) == 0x10, "MonoRogueHexChessBoard__ItemPool.m_ItemList offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard__ItemPool, m_Prefab) == 0x18, "MonoRogueHexChessBoard__ItemPool.m_Prefab offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoard__ItemPool, m_UsedCount) == 0x20, "MonoRogueHexChessBoard__ItemPool.m_UsedCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
