#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANETFESFLOATINGBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xEF9DE30)
#define RPG_CLIENT_PLANETFESFLOATINGBUFF_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEF9DBB0)
#define RPG_CLIENT_PLANETFESFLOATINGBUFF_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEF9DBF0)
#define RPG_CLIENT_PLANETFESFLOATINGBUFF_ONCREATE_OFFSET UNITYSDK_OFFSET(0xEF9DC30)
#define RPG_CLIENT_PLANETFESFLOATINGBUFF_SETNUMBER_OFFSET UNITYSDK_OFFSET(0xEF9DCA0)
#define RPG_CLIENT_PLANETFESFLOATINGBUFF_PLAY_OFFSET UNITYSDK_OFFSET(0xEF9DD40)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69611u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF9DE30u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEF9DBB0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEF9DBF0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xEF9DC30u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_SetNumber = 0xEF9DCA0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEF9DD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingBuff_TypeDefinitionIndex = 69611u;
#pragma pack(push, 1)
class PlanetFesFloatingBuff : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF9DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEF9DBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGBUFF_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGBUFF_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEF9DBF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGBUFF_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGBUFF_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xEF9DC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGBUFF_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGBUFF_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetNumber = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_SetNumber { static constexpr ::std::uintptr_t rva = 0xEF9DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumber"; using Fn = Fn_SetNumber; };
    ::System::Void SetNumber(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGBUFF_SETNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGBUFF_SETNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEF9DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGBUFF_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGBUFF_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingBuff) == 0x20, "PlanetFesFloatingBuff size mismatch");
static_assert(offsetof(PlanetFesFloatingBuff, GEPFFDDHPAI) == 0x18, "PlanetFesFloatingBuff.GEPFFDDHPAI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
