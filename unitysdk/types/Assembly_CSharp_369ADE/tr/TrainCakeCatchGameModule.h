#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF723620)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONINIT_OFFSET UNITYSDK_OFFSET(0xF721D90)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xF722340)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xF722820)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_TICK_OFFSET UNITYSDK_OFFSET(0xF722830)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF721FE0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF722560)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF7228B0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONNPCCREATE_OFFSET UNITYSDK_OFFSET(0xF722940)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONPROPCREATE_OFFSET UNITYSDK_OFFSET(0xF722A10)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONHOYOGROUPLOADFINISH_OFFSET UNITYSDK_OFFSET(0xF722B50)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONHOYOGROUPNEWENTITIESUPDATEFINISH_OFFSET UNITYSDK_OFFSET(0xF722C10)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCATGODVISIBILITYCHANGE_OFFSET UNITYSDK_OFFSET(0xF722CD0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXREFRESHED_OFFSET UNITYSDK_OFFSET(0xF722D60)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXINTERACTSTART_OFFSET UNITYSDK_OFFSET(0xF722DF0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXINTERACTEND_OFFSET UNITYSDK_OFFSET(0xF722E90)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADASSETS_OFFSET UNITYSDK_OFFSET(0xF7222A0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADCHARACTERASSET_OFFSET UNITYSDK_OFFSET(0xF722FA0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADEXHIBITASSET_OFFSET UNITYSDK_OFFSET(0xF7231E0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_CREATECAT_OFFSET UNITYSDK_OFFSET(0xF71D560)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_DESTROYCAT_OFFSET UNITYSDK_OFFSET(0xF71D750)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_TRIGGERENTITYEVENT_OFFSET UNITYSDK_OFFSET(0xF71D8A0)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_STATICINIT_OFFSET UNITYSDK_OFFSET(0xF723280)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_STATICDESTROY_OFFSET UNITYSDK_OFFSET(0xF723430)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ISTRAINPARTYFLOOR_OFFSET UNITYSDK_OFFSET(0xF723520)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_EXHIBITCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF723600)
#define RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_TAILCONTROLLER_OFFSET UNITYSDK_OFFSET(0xF723610)

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchGameModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62661u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoxController = 0x20u;
    static constexpr ::std::size_t kField_m_ExhibitController = 0x28u;
    static constexpr ::std::size_t kField_m_TailController = 0x30u;
    static constexpr ::std::size_t kField_m_PreloadCharacterIDs = 0x38u;
    static constexpr ::std::size_t kField_m_CatGodController = 0x40u;
    static constexpr ::std::size_t kField_m_AssetLoader = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF723620u;
    static constexpr ::std::uintptr_t kRva_OnInit = 0xF721D90u;
    static constexpr int kSlot_OnInit = 4;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xF722340u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0xF722820u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF722830u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF721FE0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xF722560u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xF7228B0u;
    static constexpr ::std::uintptr_t kRva_m_OnNpcCreate = 0xF722940u;
    static constexpr ::std::uintptr_t kRva_m_OnPropCreate = 0xF722A10u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoGroupLoadFinish = 0xF722B50u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoGroupNewEntitiesUpdateFinish = 0xF722C10u;
    static constexpr ::std::uintptr_t kRva_m_OnCatGodVisibilityChange = 0xF722CD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCakeCatchBoxRefreshed = 0xF722D60u;
    static constexpr ::std::uintptr_t kRva_m_OnCakeCatchBoxInteractStart = 0xF722DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCakeCatchBoxInteractEnd = 0xF722E90u;
    static constexpr ::std::uintptr_t kRva_m_PreloadAssets = 0xF7222A0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadCharacterAsset = 0xF722FA0u;
    static constexpr ::std::uintptr_t kRva_m_PreloadExhibitAsset = 0xF7231E0u;
    static constexpr ::std::uintptr_t kRva_CreateCat = 0xF71D560u;
    static constexpr ::std::uintptr_t kRva_DestroyCat = 0xF71D750u;
    static constexpr ::std::uintptr_t kRva_TriggerEntityEvent = 0xF71D8A0u;
    static constexpr ::std::uintptr_t kRva_StaticInit = 0xF723280u;
    static constexpr ::std::uintptr_t kRva_StaticDestroy = 0xF723430u;
    static constexpr ::std::uintptr_t kRva_IsTrainPartyFloor = 0xF723520u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitController = 0xF723600u;
    static constexpr ::std::uintptr_t kRva_get_TailController = 0xF723610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainCakeCatchGameModule_TypeDefinitionIndex = 62661u;
#pragma pack(push, 1)
class TrainCakeCatchGameModule : public ::HBCMHADMLOP {
public:
    ::MDEAJLBINBD* m_BoxController; // 0x20
    ::RPG::Client::TrainCakeCatchExhibitController* m_ExhibitController; // 0x28
    ::OFAHLLPMOBO* m_TailController; // 0x30
    ::Il2CppArray<::System::String*>* m_PreloadCharacterIDs; // 0x38
    ::CHHPHGKNDLK* m_CatGodController; // 0x40
    ::HEAIEBHLCMJ* m_AssetLoader; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF723620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInit { static constexpr ::std::uintptr_t rva = 0xF721D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnInit"; using Fn = Fn_OnInit; };
    ::System::Void OnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xF722340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0xF722820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF722830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF721FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF722560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF7228B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNpcCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnNpcCreate { static constexpr ::std::uintptr_t rva = 0xF722940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNpcCreate"; using Fn = Fn_m_OnNpcCreate; };
    ::System::Void m_OnNpcCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONNPCCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONNPCCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPropCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPropCreate { static constexpr ::std::uintptr_t rva = 0xF722A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPropCreate"; using Fn = Fn_m_OnPropCreate; };
    ::System::Void m_OnPropCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONPROPCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONPROPCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHoYoGroupLoadFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHoYoGroupLoadFinish { static constexpr ::std::uintptr_t rva = 0xF722B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHoYoGroupLoadFinish"; using Fn = Fn_m_OnHoYoGroupLoadFinish; };
    ::System::Void m_OnHoYoGroupLoadFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONHOYOGROUPLOADFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONHOYOGROUPLOADFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHoYoGroupNewEntitiesUpdateFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHoYoGroupNewEntitiesUpdateFinish { static constexpr ::std::uintptr_t rva = 0xF722C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHoYoGroupNewEntitiesUpdateFinish"; using Fn = Fn_m_OnHoYoGroupNewEntitiesUpdateFinish; };
    ::System::Void m_OnHoYoGroupNewEntitiesUpdateFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONHOYOGROUPNEWENTITIESUPDATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONHOYOGROUPNEWENTITIESUPDATEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCatGodVisibilityChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCatGodVisibilityChange { static constexpr ::std::uintptr_t rva = 0xF722CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCatGodVisibilityChange"; using Fn = Fn_m_OnCatGodVisibilityChange; };
    ::System::Void m_OnCatGodVisibilityChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCATGODVISIBILITYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCATGODVISIBILITYCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCakeCatchBoxRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCakeCatchBoxRefreshed { static constexpr ::std::uintptr_t rva = 0xF722D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCakeCatchBoxRefreshed"; using Fn = Fn_m_OnCakeCatchBoxRefreshed; };
    ::System::Void m_OnCakeCatchBoxRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCakeCatchBoxInteractStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCakeCatchBoxInteractStart { static constexpr ::std::uintptr_t rva = 0xF722DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCakeCatchBoxInteractStart"; using Fn = Fn_m_OnCakeCatchBoxInteractStart; };
    ::System::Void m_OnCakeCatchBoxInteractStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXINTERACTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXINTERACTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCakeCatchBoxInteractEnd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCakeCatchBoxInteractEnd { static constexpr ::std::uintptr_t rva = 0xF722E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCakeCatchBoxInteractEnd"; using Fn = Fn_m_OnCakeCatchBoxInteractEnd; };
    ::System::Void m_OnCakeCatchBoxInteractEnd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXINTERACTEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ONCAKECATCHBOXINTERACTEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreloadAssets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreloadAssets { static constexpr ::std::uintptr_t rva = 0xF7222A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreloadAssets"; using Fn = Fn_m_PreloadAssets; };
    ::System::Void m_PreloadAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADASSETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PreloadCharacterAsset = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PreloadCharacterAsset { static constexpr ::std::uintptr_t rva = 0xF722FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreloadCharacterAsset"; using Fn = Fn_m_PreloadCharacterAsset; };
    ::System::Void m_PreloadCharacterAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADCHARACTERASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADCHARACTERASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PreloadExhibitAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PreloadExhibitAsset { static constexpr ::std::uintptr_t rva = 0xF7231E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreloadExhibitAsset"; using Fn = Fn_m_PreloadExhibitAsset; };
    ::System::Void m_PreloadExhibitAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADEXHIBITASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_PRELOADEXHIBITASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateCat = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::NPCDataRow*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateCat { static constexpr ::std::uintptr_t rva = 0xF71D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCat"; using Fn = Fn_CreateCat; };
    ::RPG::GameCore::GameEntity* CreateCat(::RPG::GameCore::NPCDataRow* a1, ::System::String* a2, ::UnityEngine::Transform* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_CREATECAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::NPCDataRow*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_CREATECAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyCat = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DestroyCat { static constexpr ::std::uintptr_t rva = 0xF71D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyCat"; using Fn = Fn_DestroyCat; };
    ::System::Void DestroyCat(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_DESTROYCAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_DESTROYCAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerEntityEvent = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerEntityEvent { static constexpr ::std::uintptr_t rva = 0xF71D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEntityEvent"; using Fn = Fn_TriggerEntityEvent; };
    ::System::Void TriggerEntityEvent(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_TRIGGERENTITYEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_TRIGGERENTITYEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StaticInit = ::System::Void (*)(::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_StaticInit { static constexpr ::std::uintptr_t rva = 0xF723280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StaticInit"; using Fn = Fn_StaticInit; };
    static ::System::Void StaticInit(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_STATICINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_STATICINIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StaticDestroy = ::System::Void (*)(::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_StaticDestroy { static constexpr ::std::uintptr_t rva = 0xF723430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StaticDestroy"; using Fn = Fn_StaticDestroy; };
    static ::System::Void StaticDestroy(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_STATICDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_STATICDESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTrainPartyFloor = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTrainPartyFloor { static constexpr ::std::uintptr_t rva = 0xF723520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTrainPartyFloor"; using Fn = Fn_IsTrainPartyFloor; };
    static ::System::Boolean IsTrainPartyFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ISTRAINPARTYFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_ISTRAINPARTYFLOOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ExhibitController = ::RPG::Client::TrainCakeCatchExhibitController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitController { static constexpr ::std::uintptr_t rva = 0xF723600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitController"; using Fn = Fn_get_ExhibitController; };
    ::RPG::Client::TrainCakeCatchExhibitController* get_ExhibitController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_EXHIBITCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainCakeCatchExhibitController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_EXHIBITCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TailController = ::OFAHLLPMOBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TailController { static constexpr ::std::uintptr_t rva = 0xF723610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TailController"; using Fn = Fn_get_TailController; };
    ::OFAHLLPMOBO* get_TailController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_TAILCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAHLLPMOBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINCAKECATCHGAMEMODULE_GET_TAILCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainCakeCatchGameModule) == 0x50, "TrainCakeCatchGameModule size mismatch");
static_assert(offsetof(TrainCakeCatchGameModule, m_BoxController) == 0x20, "TrainCakeCatchGameModule.m_BoxController offset mismatch");
static_assert(offsetof(TrainCakeCatchGameModule, m_ExhibitController) == 0x28, "TrainCakeCatchGameModule.m_ExhibitController offset mismatch");
static_assert(offsetof(TrainCakeCatchGameModule, m_TailController) == 0x30, "TrainCakeCatchGameModule.m_TailController offset mismatch");
static_assert(offsetof(TrainCakeCatchGameModule, m_PreloadCharacterIDs) == 0x38, "TrainCakeCatchGameModule.m_PreloadCharacterIDs offset mismatch");
static_assert(offsetof(TrainCakeCatchGameModule, m_CatGodController) == 0x40, "TrainCakeCatchGameModule.m_CatGodController offset mismatch");
static_assert(offsetof(TrainCakeCatchGameModule, m_AssetLoader) == 0x48, "TrainCakeCatchGameModule.m_AssetLoader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
