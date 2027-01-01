#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_CTOR_OFFSET UNITYSDK_OFFSET(0xFA86090)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_GET_ID_OFFSET UNITYSDK_OFFSET(0xFA86020)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_GET_CONFIGPATH_OFFSET UNITYSDK_OFFSET(0xFA86030)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA86040)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_SETUPCONFIG_OFFSET UNITYSDK_OFFSET(0xFA860A0)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA86170)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_SETUPCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xFA86200)
#define RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RESETCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xFA862D0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterOutfitComponent__OutfitPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Instance = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA86090u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xFA86020u;
    static constexpr ::std::uintptr_t kRva_get_ConfigPath = 0xFA86030u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA86040u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetupConfig = 0xFA860A0u;
    static constexpr ::std::uintptr_t kRva_ResetConfig = 0xFA86170u;
    static constexpr ::std::uintptr_t kRva_SetupConfig_2 = 0xFA86200u;
    static constexpr ::std::uintptr_t kRva_ResetConfig_2 = 0xFA862D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterOutfitComponent__OutfitPart_TypeDefinitionIndex = 59565u;
#pragma pack(push, 1)
class CharacterOutfitComponent__OutfitPart : public ::Il2CppObject {
public:
    ::System::String* m_ConfigPath_k_u_BackingField; // 0x10
    ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance* Instance; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA86090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::RPG::GameCore::CharacterOutfitComponent__CharacterOutfitInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xFA86020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigPath { static constexpr ::std::uintptr_t rva = 0xFA86030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigPath"; using Fn = Fn_get_ConfigPath; };
    ::System::String* get_ConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_GET_CONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_GET_CONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA86040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetupConfig = ::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_SetupConfig { static constexpr ::std::uintptr_t rva = 0xFA860A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupConfig"; using Fn = Fn_SetupConfig; };
    ::System::Void SetupConfig(::RPG::Client::CharacterArtModelConfig* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_SETUPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_SETUPCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetConfig = ::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_ResetConfig { static constexpr ::std::uintptr_t rva = 0xFA86170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetConfig"; using Fn = Fn_ResetConfig; };
    ::System::Void ResetConfig(::RPG::Client::CharacterArtModelConfig* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RESETCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupConfig_2 = ::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::Client::TAUtils::RendererSlots*, const ::MethodInfo*);
    struct Hook_SetupConfig_2 { static constexpr ::std::uintptr_t rva = 0xFA86200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupConfig"; using Fn = Fn_SetupConfig_2; };
    ::System::Void SetupConfig_2(::RPG::Client::CharacterArtModelConfig* a1, ::RPG::Client::TAUtils::RendererSlots* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_SETUPCONFIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::Client::TAUtils::RendererSlots*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_SETUPCONFIG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetConfig_2 = ::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::Client::TAUtils::RendererSlots*, const ::MethodInfo*);
    struct Hook_ResetConfig_2 { static constexpr ::std::uintptr_t rva = 0xFA862D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetConfig"; using Fn = Fn_ResetConfig_2; };
    ::System::Void ResetConfig_2(::RPG::Client::CharacterArtModelConfig* a1, ::RPG::Client::TAUtils::RendererSlots* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RESETCONFIG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CharacterArtModelConfig*, ::RPG::Client::TAUtils::RendererSlots*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTEROUTFITCOMPONENT_OUTFITPART_RESETCONFIG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterOutfitComponent__OutfitPart) == 0x28, "CharacterOutfitComponent__OutfitPart size mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart, m_ConfigPath_k_u_BackingField) == 0x10, "CharacterOutfitComponent__OutfitPart.m_ConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart, Instance) == 0x18, "CharacterOutfitComponent__OutfitPart.Instance offset mismatch");
static_assert(offsetof(CharacterOutfitComponent__OutfitPart, m_ID_k_u_BackingField) == 0x20, "CharacterOutfitComponent__OutfitPart.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
