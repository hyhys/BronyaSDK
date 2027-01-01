#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/da/DanmuType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONODANMUITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEB90B00)
#define RPG_CLIENT_MONODANMUITEM_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0xEB8F8D0)
#define RPG_CLIENT_MONODANMUITEM_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEB905D0)
#define RPG_CLIENT_MONODANMUITEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEB905E0)
#define RPG_CLIENT_MONODANMUITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB905F0)
#define RPG_CLIENT_MONODANMUITEM_ONCREATE_OFFSET UNITYSDK_OFFSET(0xEB90650)
#define RPG_CLIENT_MONODANMUITEM_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEB90700)
#define RPG_CLIENT_MONODANMUITEM_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEB907A0)
#define RPG_CLIENT_MONODANMUITEM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEB90850)
#define RPG_CLIENT_MONODANMUITEM_SETSTARTED_OFFSET UNITYSDK_OFFSET(0xEB8F860)
#define RPG_CLIENT_MONODANMUITEM_GETWORLDHEIGHT_OFFSET UNITYSDK_OFFSET(0xEB8F990)
#define RPG_CLIENT_MONODANMUITEM_GETWORLDEDGE_OFFSET UNITYSDK_OFFSET(0xEB90A60)
#define RPG_CLIENT_MONODANMUITEM_HASLEFTRIGHTEDGE_OFFSET UNITYSDK_OFFSET(0xEB8F930)

namespace RPG::Client {
namespace offsets {
struct MonoDanmuItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72105u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGEDKLFCGKK = 0x18u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x20u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB90B00u;
    static constexpr ::std::uintptr_t kRva_get_IsEnded = 0xEB8F8D0u;
    static constexpr ::std::uintptr_t kRva_get_RectTransform = 0xEB905D0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEB905E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB905F0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xEB90650u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEB90700u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEB907A0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEB90850u;
    static constexpr ::std::uintptr_t kRva_SetStarted = 0xEB8F860u;
    static constexpr ::std::uintptr_t kRva_GetWorldHeight = 0xEB8F990u;
    static constexpr ::std::uintptr_t kRva_GetWorldEdge = 0xEB90A60u;
    static constexpr ::std::uintptr_t kRva_HasLeftRightEdge = 0xEB8F930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDanmuItem_TypeDefinitionIndex = 72105u;
#pragma pack(push, 1)
class MonoDanmuItem : public ::UnityEngine::MonoBehaviour {
public:
    ::FJGLDHEOPOF* EGEDKLFCGKK; // 0x18
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
    ::RPG::GameCore::DanmuType GMCNLFICNOB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB90B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnded { static constexpr ::std::uintptr_t rva = 0xEB8F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnded"; using Fn = Fn_get_IsEnded; };
    ::System::Boolean get_IsEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_GET_ISENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_GET_ISENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectTransform { static constexpr ::std::uintptr_t rva = 0xEB905D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectTransform"; using Fn = Fn_get_RectTransform; };
    ::UnityEngine::RectTransform* get_RectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::DanmuType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEB905E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::DanmuType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DanmuType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB905F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xEB90650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEB90700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEB907A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::MFLJIEBFMOF*, ::FJGLDHEOPOF*, ::System::Single, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEB90850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::MFLJIEBFMOF* a1, ::FJGLDHEOPOF* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFLJIEBFMOF*, ::FJGLDHEOPOF*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetStarted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStarted { static constexpr ::std::uintptr_t rva = 0xEB8F860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStarted"; using Fn = Fn_SetStarted; };
    ::System::Void SetStarted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_SETSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_SETSTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldHeight { static constexpr ::std::uintptr_t rva = 0xEB8F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldHeight"; using Fn = Fn_GetWorldHeight; };
    ::System::Single GetWorldHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_GETWORLDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_GETWORLDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorldEdge = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldEdge { static constexpr ::std::uintptr_t rva = 0xEB90A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldEdge"; using Fn = Fn_GetWorldEdge; };
    ::UnityEngine::Vector2 GetWorldEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_GETWORLDEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_GETWORLDEDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasLeftRightEdge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLeftRightEdge { static constexpr ::std::uintptr_t rva = 0xEB8F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLeftRightEdge"; using Fn = Fn_HasLeftRightEdge; };
    ::System::Boolean HasLeftRightEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONODANMUITEM_HASLEFTRIGHTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONODANMUITEM_HASLEFTRIGHTEDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDanmuItem) == 0x30, "MonoDanmuItem size mismatch");
static_assert(offsetof(MonoDanmuItem, EGEDKLFCGKK) == 0x18, "MonoDanmuItem.EGEDKLFCGKK offset mismatch");
static_assert(offsetof(MonoDanmuItem, IGLNACMFMHF) == 0x20, "MonoDanmuItem.IGLNACMFMHF offset mismatch");
static_assert(offsetof(MonoDanmuItem, GMCNLFICNOB) == 0x28, "MonoDanmuItem.GMCNLFICNOB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
