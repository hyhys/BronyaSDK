#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_CTOR_OFFSET UNITYSDK_OFFSET(0xCD3C690)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xCD3BFD0)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEM_OFFSET UNITYSDK_OFFSET(0xCD3C010)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEM_OFFSET UNITYSDK_OFFSET(0xCD3C070)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEMSTR_OFFSET UNITYSDK_OFFSET(0xCD3C1D0)
#define NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEMSTR_OFFSET UNITYSDK_OFFSET(0xCD3C3F0)

namespace offsets {
struct NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77227u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OwnerHandler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD3C690u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xCD3BFD0u;
    static constexpr ::std::uintptr_t kRva_get_ListenColliderItem = 0xCD3C010u;
    static constexpr ::std::uintptr_t kRva_get_LoadedColliderItem = 0xCD3C070u;
    static constexpr ::std::uintptr_t kRva_get_ListenColliderItemStr = 0xCD3C1D0u;
    static constexpr ::std::uintptr_t kRva_get_LoadedColliderItemStr = 0xCD3C3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger_TypeDefinitionIndex = 77227u;
#pragma pack(push, 1)
class NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger : public ::UnityEngine::MonoBehaviour {
public:
    ::NNBFOHOLBLK* OwnerHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD3C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xCD3BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenColliderItem = ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenColliderItem { static constexpr ::std::uintptr_t rva = 0xCD3C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenColliderItem"; using Fn = Fn_get_ListenColliderItem; };
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* get_ListenColliderItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadedColliderItem = ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadedColliderItem { static constexpr ::std::uintptr_t rva = 0xCD3C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadedColliderItem"; using Fn = Fn_get_LoadedColliderItem; };
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* get_LoadedColliderItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenColliderItemStr = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenColliderItemStr { static constexpr ::std::uintptr_t rva = 0xCD3C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenColliderItemStr"; using Fn = Fn_get_ListenColliderItemStr; };
    ::Il2CppList<::System::String*>* get_ListenColliderItemStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEMSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LISTENCOLLIDERITEMSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoadedColliderItemStr = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadedColliderItemStr { static constexpr ::std::uintptr_t rva = 0xCD3C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadedColliderItemStr"; using Fn = Fn_get_LoadedColliderItemStr; };
    ::Il2CppList<::System::String*>* get_LoadedColliderItemStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEMSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNBFOHOLBLK_COLLIDERLOADINGLISTENERHANDLERDEBUGER_GET_LOADEDCOLLIDERITEMSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger) == 0x20, "NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger size mismatch");
static_assert(offsetof(NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger, OwnerHandler) == 0x18, "NNBFOHOLBLK__ColliderLoadingListenerHandlerDebuger.OwnerHandler offset mismatch");
UNITYSDK_DIAG_POP
