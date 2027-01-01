#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EntityBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xE861D80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_INIT_OFFSET UNITYSDK_OFFSET(0xE860430)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_SETQUERYENTITYBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0xE860630)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0xE860680)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_OHCFJMEEDMO_OFFSET UNITYSDK_OFFSET(0xE860900)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_CLIDFBKPBDI_OFFSET UNITYSDK_OFFSET(0xE860E70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_KFLJFLFFLAP_OFFSET UNITYSDK_OFFSET(0xE861290)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_DAANFKBGCCA_OFFSET UNITYSDK_OFFSET(0xE861440)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET UNITYSDK_OFFSET(0xE8615D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE861780)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_HJAGKGDHELE_OFFSET UNITYSDK_OFFSET(0xE861940)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_NPONPKJEJAO_OFFSET UNITYSDK_OFFSET(0xE861B40)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimEntityBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80449u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x38u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x40u;
    static constexpr ::std::size_t kField_DODNHKCLIGO = 0x48u;
    static constexpr ::std::size_t kField_BIDDMADPNJB = 0x50u;
    static constexpr ::std::uint32_t kStatic_s_ShowDebugBillBoard = 0xEDA0u;
    static constexpr ::std::uint32_t kStatic_s_ShowDebugFollowCameraBounds = 0xEDA1u;
    static constexpr ::std::uint32_t kStatic_s_ShowBriefBillboard = 0xEDA2u;
    static constexpr ::std::uint32_t kStatic_s_ShowDebugSurface = 0xEDA3u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE861D80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE860430u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_SetQueryEntityBehaviour = 0xE860630u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE860680u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_OHCFJMEEDMO = 0xE860900u;
    static constexpr ::std::uintptr_t kRva_CLIDFBKPBDI = 0xE860E70u;
    static constexpr ::std::uintptr_t kRva_KFLJFLFFLAP = 0xE861290u;
    static constexpr ::std::uintptr_t kRva_DAANFKBGCCA = 0xE861440u;
    static constexpr ::std::uintptr_t kRva_onEntityReleased = 0xE8615D0u;
    static constexpr int kSlot_onEntityReleased = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE861780u;
    static constexpr int kSlot_OnDestroy = 7;
    static constexpr ::std::uintptr_t kRva_HJAGKGDHELE = 0xE861940u;
    static constexpr ::std::uintptr_t kRva_NPONPKJEJAO = 0xE861B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEntityBehaviour_TypeDefinitionIndex = 80449u;
#pragma pack(push, 1)
class FiveDimEntityBehaviour : public ::Entitas::VisualDebugging::Unity::EntityBehaviour {
public:
    ::HIOEAKHGILF* KAKEIDJDNHJ; // 0x38
    ::EFODGECFLLC* EEFMDEHLLFI; // 0x40
    ::IJHPDDHMEHA* DODNHKCLIGO; // 0x48
    ::Il2CppObject* BIDDMADPNJB; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ShowDebugBillBoard() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimEntityBehaviour_TypeDefinitionIndex, 0xEDA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ShowDebugFollowCameraBounds() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimEntityBehaviour_TypeDefinitionIndex, 0xEDA1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ShowBriefBillboard() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimEntityBehaviour_TypeDefinitionIndex, 0xEDA2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_ShowDebugSurface() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimEntityBehaviour_TypeDefinitionIndex, 0xEDA3u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE861D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE860430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Entitas::IContext* a1, ::Entitas::IEntity* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Entitas::IContext* a1, ::Entitas::IEntity* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_SetQueryEntityBehaviour = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetQueryEntityBehaviour { static constexpr ::std::uintptr_t rva = 0xE860630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQueryEntityBehaviour"; using Fn = Fn_SetQueryEntityBehaviour; };
    ::System::Void SetQueryEntityBehaviour(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_SETQUERYENTITYBEHAVIOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_SETQUERYENTITYBEHAVIOUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE860680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OHCFJMEEDMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHCFJMEEDMO { static constexpr ::std::uintptr_t rva = 0xE860900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCFJMEEDMO"; using Fn = Fn_OHCFJMEEDMO; };
    ::System::Void OHCFJMEEDMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_OHCFJMEEDMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_OHCFJMEEDMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLIDFBKPBDI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLIDFBKPBDI { static constexpr ::std::uintptr_t rva = 0xE860E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIDFBKPBDI"; using Fn = Fn_CLIDFBKPBDI; };
    ::System::Void CLIDFBKPBDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_CLIDFBKPBDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_CLIDFBKPBDI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFLJFLFFLAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFLJFLFFLAP { static constexpr ::std::uintptr_t rva = 0xE861290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFLJFLFFLAP"; using Fn = Fn_KFLJFLFFLAP; };
    ::System::Void KFLJFLFFLAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_KFLJFLFFLAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_KFLJFLFFLAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAANFKBGCCA = ::System::Boolean (*)(void*, ::System::UInt32*, ::System::String**, const ::MethodInfo*);
    struct Hook_DAANFKBGCCA { static constexpr ::std::uintptr_t rva = 0xE861440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAANFKBGCCA"; using Fn = Fn_DAANFKBGCCA; };
    ::System::Boolean DAANFKBGCCA(::System::UInt32* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_DAANFKBGCCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_DAANFKBGCCA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_onEntityReleased = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_onEntityReleased { static constexpr ::std::uintptr_t rva = 0xE8615D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "onEntityReleased"; using Fn = Fn_onEntityReleased; };
    ::System::Void onEntityReleased(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_onEntityReleased(::Entitas::IEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE861780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HJAGKGDHELE = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_HJAGKGDHELE { static constexpr ::std::uintptr_t rva = 0xE861940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAGKGDHELE"; using Fn = Fn_HJAGKGDHELE; };
    ::System::Void HJAGKGDHELE(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_HJAGKGDHELE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_HJAGKGDHELE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPONPKJEJAO = ::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_NPONPKJEJAO { static constexpr ::std::uintptr_t rva = 0xE861B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPONPKJEJAO"; using Fn = Fn_NPONPKJEJAO; };
    ::System::Void NPONPKJEJAO(::Entitas::IEntity* a1, ::System::Int32 a2, ::Entitas::IComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_NPONPKJEJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMENTITYBEHAVIOUR_NPONPKJEJAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEntityBehaviour) == 0x58, "FiveDimEntityBehaviour size mismatch");
static_assert(offsetof(FiveDimEntityBehaviour, KAKEIDJDNHJ) == 0x38, "FiveDimEntityBehaviour.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(FiveDimEntityBehaviour, EEFMDEHLLFI) == 0x40, "FiveDimEntityBehaviour.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FiveDimEntityBehaviour, DODNHKCLIGO) == 0x48, "FiveDimEntityBehaviour.DODNHKCLIGO offset mismatch");
static_assert(offsetof(FiveDimEntityBehaviour, BIDDMADPNJB) == 0x50, "FiveDimEntityBehaviour.BIDDMADPNJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
