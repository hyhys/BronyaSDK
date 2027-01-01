#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/AnchorIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8338B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_GETANCHORATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE83C510)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_SETEFFECTVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83C990)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_SETBODYVISIBLE_OFFSET UNITYSDK_OFFSET(0xE83CB30)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_PLAYUPGRADEEFFECT_OFFSET UNITYSDK_OFFSET(0xE83CDD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_STOPUPGRADEEFFECT_OFFSET UNITYSDK_OFFSET(0xE83CF70)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_KEFADPFGJIE_OFFSET UNITYSDK_OFFSET(0xE83C5F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_MIFMKHEJGAL_OFFSET UNITYSDK_OFFSET(0xE83CFD0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_APPENDGLOWRENDERERS_OFFSET UNITYSDK_OFFSET(0xE83D340)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_ILKKPACDEFI_OFFSET UNITYSDK_OFFSET(0xE83D430)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_MCGIABCNPLO_OFFSET UNITYSDK_OFFSET(0xE83D480)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertDeviceView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81664u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPOLCBJBBBC = 0x58u;
    static constexpr ::std::size_t kField_BANAOJKNANF = 0x60u;
    static constexpr ::std::size_t kField_DeviceID = 0x64u;
    static constexpr ::std::size_t kField_m_UpgradeEffect = 0x68u;
    static constexpr ::std::size_t kField_m_GlowRenderers = 0x70u;
    static constexpr ::std::size_t kField_m_OrganizeByDishID = 0x78u;
    static constexpr ::std::size_t kField_m_DishGroups = 0x80u;
    static constexpr ::std::size_t kField_m_Anchors = 0x88u;
    static constexpr ::std::size_t kField_CGGGPPBMFID = 0x90u;
    static constexpr ::std::size_t kField_HOBFKNLEOOM = 0x98u;
    static constexpr ::std::size_t kField_INCLGFBADLA = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8338B0u;
    static constexpr ::std::uintptr_t kRva_GetAnchorAttachPoint = 0xE83C510u;
    static constexpr ::std::uintptr_t kRva_SetEffectVisible = 0xE83C990u;
    static constexpr ::std::uintptr_t kRva_SetBodyVisible = 0xE83CB30u;
    static constexpr ::std::uintptr_t kRva_PlayUpgradeEffect = 0xE83CDD0u;
    static constexpr ::std::uintptr_t kRva_StopUpgradeEffect = 0xE83CF70u;
    static constexpr ::std::uintptr_t kRva_KEFADPFGJIE = 0xE83C5F0u;
    static constexpr ::std::uintptr_t kRva_MIFMKHEJGAL = 0xE83CFD0u;
    static constexpr ::std::uintptr_t kRva_AppendGlowRenderers = 0xE83D340u;
    static constexpr ::std::uintptr_t kRva_ILKKPACDEFI = 0xE83D430u;
    static constexpr ::std::uintptr_t kRva_MCGIABCNPLO = 0xE83D480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDeviceView_TypeDefinitionIndex = 81664u;
#pragma pack(push, 1)
class ComicDessertDeviceView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertView {
public:
    ::Il2CppList<::UnityEngine::Renderer*>* PPOLCBJBBBC; // 0x58
    ::System::Boolean BANAOJKNANF; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 DeviceID; // 0x64
    ::UnityEngine::GameObject* m_UpgradeEffect; // 0x68
    ::Il2CppList<::UnityEngine::Renderer*>* m_GlowRenderers; // 0x70
    ::System::Boolean m_OrganizeByDishID; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::DishAnchorGroup>* m_DishGroups; // 0x80
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::AnchorBinding>* m_Anchors; // 0x88
    ::Il2CppDictionary<::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::UnityEngine::Transform*>* CGGGPPBMFID; // 0x90
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier>* HOBFKNLEOOM; // 0x98
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier>* INCLGFBADLA; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8338B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnchorAttachPoint = ::UnityEngine::Transform* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*);
    struct Hook_GetAnchorAttachPoint { static constexpr ::std::uintptr_t rva = 0xE83C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorAttachPoint"; using Fn = Fn_GetAnchorAttachPoint; };
    ::UnityEngine::Transform* GetAnchorAttachPoint(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_GETANCHORATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_GETANCHORATTACHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEffectVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEffectVisible { static constexpr ::std::uintptr_t rva = 0xE83C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffectVisible"; using Fn = Fn_SetEffectVisible; };
    ::System::Void SetEffectVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_SETEFFECTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_SETEFFECTVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBodyVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBodyVisible { static constexpr ::std::uintptr_t rva = 0xE83CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBodyVisible"; using Fn = Fn_SetBodyVisible; };
    ::System::Void SetBodyVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_SETBODYVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_SETBODYVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayUpgradeEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayUpgradeEffect { static constexpr ::std::uintptr_t rva = 0xE83CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayUpgradeEffect"; using Fn = Fn_PlayUpgradeEffect; };
    ::System::Void PlayUpgradeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_PLAYUPGRADEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_PLAYUPGRADEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopUpgradeEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopUpgradeEffect { static constexpr ::std::uintptr_t rva = 0xE83CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUpgradeEffect"; using Fn = Fn_StopUpgradeEffect; };
    ::System::Void StopUpgradeEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_STOPUPGRADEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_STOPUPGRADEEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEFADPFGJIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEFADPFGJIE { static constexpr ::std::uintptr_t rva = 0xE83C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEFADPFGJIE"; using Fn = Fn_KEFADPFGJIE; };
    ::System::Void KEFADPFGJIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_KEFADPFGJIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_KEFADPFGJIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFMKHEJGAL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_MIFMKHEJGAL { static constexpr ::std::uintptr_t rva = 0xE83CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFMKHEJGAL"; using Fn = Fn_MIFMKHEJGAL; };
    ::System::Void MIFMKHEJGAL(::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_MIFMKHEJGAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::AnchorIdentifier, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_MIFMKHEJGAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendGlowRenderers = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Renderer*>*, const ::MethodInfo*);
    struct Hook_AppendGlowRenderers { static constexpr ::std::uintptr_t rva = 0xE83D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendGlowRenderers"; using Fn = Fn_AppendGlowRenderers; };
    ::System::Void AppendGlowRenderers(::Il2CppList<::UnityEngine::Renderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_APPENDGLOWRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Renderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_APPENDGLOWRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILKKPACDEFI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ILKKPACDEFI { static constexpr ::std::uintptr_t rva = 0xE83D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKKPACDEFI"; using Fn = Fn_ILKKPACDEFI; };
    ::Il2CppObject* ILKKPACDEFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_ILKKPACDEFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_ILKKPACDEFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCGIABCNPLO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MCGIABCNPLO { static constexpr ::std::uintptr_t rva = 0xE83D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGIABCNPLO"; using Fn = Fn_MCGIABCNPLO; };
    ::Il2CppObject* MCGIABCNPLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_MCGIABCNPLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTDEVICEVIEW_MCGIABCNPLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDeviceView) == 0xA8, "ComicDessertDeviceView size mismatch");
static_assert(offsetof(ComicDessertDeviceView, PPOLCBJBBBC) == 0x58, "ComicDessertDeviceView.PPOLCBJBBBC offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, BANAOJKNANF) == 0x60, "ComicDessertDeviceView.BANAOJKNANF offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, DeviceID) == 0x64, "ComicDessertDeviceView.DeviceID offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, m_UpgradeEffect) == 0x68, "ComicDessertDeviceView.m_UpgradeEffect offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, m_GlowRenderers) == 0x70, "ComicDessertDeviceView.m_GlowRenderers offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, m_OrganizeByDishID) == 0x78, "ComicDessertDeviceView.m_OrganizeByDishID offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, m_DishGroups) == 0x80, "ComicDessertDeviceView.m_DishGroups offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, m_Anchors) == 0x88, "ComicDessertDeviceView.m_Anchors offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, CGGGPPBMFID) == 0x90, "ComicDessertDeviceView.CGGGPPBMFID offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, HOBFKNLEOOM) == 0x98, "ComicDessertDeviceView.HOBFKNLEOOM offset mismatch");
static_assert(offsetof(ComicDessertDeviceView, INCLGFBADLA) == 0xA0, "ComicDessertDeviceView.INCLGFBADLA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
