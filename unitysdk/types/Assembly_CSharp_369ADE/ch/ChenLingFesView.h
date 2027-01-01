#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoGenericView.h"

#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8240D0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE824F60)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE825010)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE8250B0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETROOT_OFFSET UNITYSDK_OFFSET(0xE8250F0)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETEFFECTROOT_OFFSET UNITYSDK_OFFSET(0xE825150)
#define RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETDIALOGATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE8251B0)

namespace RPG::Client::LittleGame::ChenLingFes {
namespace offsets {
struct ChenLingFesView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82108u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderingItem = 0x20u;
    static constexpr ::std::size_t kField_Root = 0x28u;
    static constexpr ::std::size_t kField_EffectRoot = 0x30u;
    static constexpr ::std::size_t kField_DialogRoot = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x48u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8240D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE824F60u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE825010u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xE8250B0u;
    static constexpr int kSlot_GetEntity = 16;
    static constexpr ::std::uintptr_t kRva_GetRoot = 0xE8250F0u;
    static constexpr ::std::uintptr_t kRva_GetEffectRoot = 0xE825150u;
    static constexpr ::std::uintptr_t kRva_GetDialogAttachPoint = 0xE8251B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesView_TypeDefinitionIndex = 82108u;
#pragma pack(push, 1)
class ChenLingFesView : public ::RPG::Client::LittleGame::BaseMonoGenericView {
public:
    ::FiveDimRenderingItem* RenderingItem; // 0x20
    ::UnityEngine::Transform* Root; // 0x28
    ::UnityEngine::Transform* EffectRoot; // 0x30
    ::UnityEngine::Transform* DialogRoot; // 0x38
    ::System::UInt32 ID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Entitas::IContext* EEFMDEHLLFI; // 0x48
    ::Entitas::IEntity* KAKEIDJDNHJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8240D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE824F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE825010u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xE8250B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Entitas::IEntity* GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRoot { static constexpr ::std::uintptr_t rva = 0xE8250F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoot"; using Fn = Fn_GetRoot; };
    ::UnityEngine::Transform* GetRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectRoot = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectRoot { static constexpr ::std::uintptr_t rva = 0xE825150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectRoot"; using Fn = Fn_GetEffectRoot; };
    ::UnityEngine::Transform* GetEffectRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETEFFECTROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETEFFECTROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDialogAttachPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDialogAttachPoint { static constexpr ::std::uintptr_t rva = 0xE8251B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogAttachPoint"; using Fn = Fn_GetDialogAttachPoint; };
    ::UnityEngine::Transform* GetDialogAttachPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETDIALOGATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CHENLINGFES_CHENLINGFESVIEW_GETDIALOGATTACHPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesView) == 0x58, "ChenLingFesView size mismatch");
static_assert(offsetof(ChenLingFesView, RenderingItem) == 0x20, "ChenLingFesView.RenderingItem offset mismatch");
static_assert(offsetof(ChenLingFesView, Root) == 0x28, "ChenLingFesView.Root offset mismatch");
static_assert(offsetof(ChenLingFesView, EffectRoot) == 0x30, "ChenLingFesView.EffectRoot offset mismatch");
static_assert(offsetof(ChenLingFesView, DialogRoot) == 0x38, "ChenLingFesView.DialogRoot offset mismatch");
static_assert(offsetof(ChenLingFesView, ID) == 0x40, "ChenLingFesView.ID offset mismatch");
static_assert(offsetof(ChenLingFesView, EEFMDEHLLFI) == 0x48, "ChenLingFesView.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(ChenLingFesView, KAKEIDJDNHJ) == 0x50, "ChenLingFesView.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ChenLingFes
