#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget_HP.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_CTOR_OFFSET UNITYSDK_OFFSET(0xF92FFD0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9301E0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_INIT_OFFSET UNITYSDK_OFFSET(0xF92EF90)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SETUPCOINMATERIAL_OFFSET UNITYSDK_OFFSET(0xF92F130)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SETUPMIRACLEMATERIAL_OFFSET UNITYSDK_OFFSET(0xF92F4F0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_ONLOSSHP_OFFSET UNITYSDK_OFFSET(0xF92FBD0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SHOWSCORE_OFFSET UNITYSDK_OFFSET(0xF92FCB0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF92FF50)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_GET_ROGUEINDEX_OFFSET UNITYSDK_OFFSET(0xF92FFB0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SET_ROGUEINDEX_OFFSET UNITYSDK_OFFSET(0xF92FFC0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_RogueHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71887u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0xF8u;
    static constexpr ::std::size_t kField_m_RogueIndex_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_ECPMAMBLIAB = 0x108u;
    static constexpr ::std::size_t kField_IDGFNFGGDOL = 0x110u;
    static constexpr ::std::size_t kField_JNJOOPAOBFO = 0x118u;
    static constexpr ::std::uint32_t kStatic_EOJEBLGCBDA = 0x113B0u;
    static constexpr ::std::uint32_t kStatic_KLMHDIPLGDD = 0x113B4u;
    static constexpr ::std::uint32_t kStatic_BONBEACEIKA = 0x113B8u;
    static constexpr ::std::uint32_t kStatic_HPDCIGKGHFN = 0x113BCu;
    static constexpr ::std::uint32_t kStatic_NJGMMIOOJBM = 0x113C0u;
    static constexpr ::std::uint32_t kStatic_DDAHGMIOJNK = 0x113C4u;
    static constexpr ::std::uint32_t kStatic_NKDMCLKKLCN = 0x113C8u;
    static constexpr ::std::uint32_t kStatic_CHCEPCADKGI = 0x113CCu;
    static constexpr ::std::uint32_t kStatic_JLDBBEKLJAN = 0x113D0u;
    static constexpr ::std::uint32_t kStatic_GFJFOCKBIOH = 0x113D4u;
    static constexpr ::std::uint32_t kStatic_HPCILKKLFEE = 0x113D8u;
    static constexpr ::std::uint32_t kStatic_COHANNMEAAN = 0x113DCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92FFD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9301E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF92EF90u;
    static constexpr int kSlot_Init = 6;
    static constexpr ::std::uintptr_t kRva_SetupCoinMaterial = 0xF92F130u;
    static constexpr ::std::uintptr_t kRva_SetupMiracleMaterial = 0xF92F4F0u;
    static constexpr ::std::uintptr_t kRva_OnLossHP = 0xF92FBD0u;
    static constexpr int kSlot_OnLossHP = 31;
    static constexpr ::std::uintptr_t kRva_ShowScore = 0xF92FCB0u;
    static constexpr int kSlot_ShowScore = 13;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF92FF50u;
    static constexpr ::std::uintptr_t kRva_get_RogueIndex = 0xF92FFB0u;
    static constexpr ::std::uintptr_t kRva_set_RogueIndex = 0xF92FFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex = 71887u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_RogueHP : public ::RPG::Client::WolfBroGunPlayTarget_HP {
public:
    using HHFABLMIEKL = ::RPG::Client::WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL;
    ::UnityEngine::Renderer* Renderer; // 0xF8
    ::System::Int32 m_RogueIndex_k_u_BackingField; // 0x100
    ::std::uint8_t _pad_0x104[0x4];
    ::UnityEngine::Texture* ECPMAMBLIAB; // 0x108
    ::UnityEngine::MaterialPropertyBlock* IDGFNFGGDOL; // 0x110
    ::Il2CppDictionary<::RPG::GameCore::RogueMiracleCategory, ::RPG::Client::WolfBroGunPlayTarget_RogueHP__HHFABLMIEKL>* JNJOOPAOBFO; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EOJEBLGCBDA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KLMHDIPLGDD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BONBEACEIKA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HPDCIGKGHFN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NJGMMIOOJBM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DDAHGMIOJNK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NKDMCLKKLCN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CHCEPCADKGI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JLDBBEKLJAN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GFJFOCKBIOH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HPCILKKLFEE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_COHANNMEAAN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(WolfBroGunPlayTarget_RogueHP_TypeDefinitionIndex, 0x113DCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9301E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF92EF90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget_Group*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget_Group* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_SetupCoinMaterial = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupCoinMaterial { static constexpr ::std::uintptr_t rva = 0xF92F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCoinMaterial"; using Fn = Fn_SetupCoinMaterial; };
    ::System::Void SetupCoinMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SETUPCOINMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SETUPCOINMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupMiracleMaterial = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetupMiracleMaterial { static constexpr ::std::uintptr_t rva = 0xF92F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupMiracleMaterial"; using Fn = Fn_SetupMiracleMaterial; };
    ::System::Void SetupMiracleMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SETUPMIRACLEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SETUPMIRACLEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLossHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLossHP { static constexpr ::std::uintptr_t rva = 0xF92FBD0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "OnLossHP"; using Fn = Fn_OnLossHP; };
    ::System::Void OnLossHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_ONLOSSHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_ONLOSSHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLossHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_ShowScore = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ShowScore { static constexpr ::std::uintptr_t rva = 0xF92FCB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ShowScore"; using Fn = Fn_ShowScore; };
    ::System::Void ShowScore(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SHOWSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SHOWSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowScore(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF92FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueIndex { static constexpr ::std::uintptr_t rva = 0xF92FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueIndex"; using Fn = Fn_get_RogueIndex; };
    ::System::Int32 get_RogueIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_GET_ROGUEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_GET_ROGUEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RogueIndex { static constexpr ::std::uintptr_t rva = 0xF92FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueIndex"; using Fn = Fn_set_RogueIndex; };
    ::System::Void set_RogueIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SET_ROGUEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEHP_SET_ROGUEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_RogueHP) == 0x120, "WolfBroGunPlayTarget_RogueHP size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP, Renderer) == 0xF8, "WolfBroGunPlayTarget_RogueHP.Renderer offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP, m_RogueIndex_k_u_BackingField) == 0x100, "WolfBroGunPlayTarget_RogueHP.m_RogueIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP, ECPMAMBLIAB) == 0x108, "WolfBroGunPlayTarget_RogueHP.ECPMAMBLIAB offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP, IDGFNFGGDOL) == 0x110, "WolfBroGunPlayTarget_RogueHP.IDGFNFGGDOL offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueHP, JNJOOPAOBFO) == 0x118, "WolfBroGunPlayTarget_RogueHP.JNJOOPAOBFO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
