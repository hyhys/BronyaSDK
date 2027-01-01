#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUI3DGameView.h"

#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C39B0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7C39C0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_START_OFFSET UNITYSDK_OFFSET(0xF7C3400)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CLICK_OFFSET UNITYSDK_OFFSET(0xF7C34B0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xF7C37D0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_PLAYFINALANIM_OFFSET UNITYSDK_OFFSET(0xF7C3910)
#define RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xF7C3770)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonopolyBillboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79383u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimController = 0x30u;
    static constexpr ::std::size_t kField_RPGAnimEvent = 0x38u;
    static constexpr ::std::size_t kField_AKKAAOGBDNL = 0x40u;
    static constexpr ::std::size_t kField_JBMOIEJNEFD = 0x44u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x48u;
    static constexpr ::std::size_t kField_IHHNMMBAAGN = 0x4Cu;
    static constexpr ::std::size_t kField_BPPKFLKGMIN = 0x50u;
    static constexpr ::std::uint32_t kStatic_MEPFOEEGBEA = 0xD830u;
    static constexpr ::std::uint32_t kStatic_FACBDJMIOCH = 0xD834u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C39B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7C39C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7C3400u;
    static constexpr ::std::uintptr_t kRva_Click = 0xF7C34B0u;
    static constexpr int kSlot_Click = 20;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xF7C37D0u;
    static constexpr ::std::uintptr_t kRva_PlayFinalAnim = 0xF7C3910u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xF7C3770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyBillboard_TypeDefinitionIndex = 79383u;
#pragma pack(push, 1)
class MonopolyBillboard : public ::RPG::Client::UI3DGame::MonoUI3DGameView {
public:
    ::UnityEngine::Animator* AnimController; // 0x30
    ::RPG::Client::RPGAnimationEvent* RPGAnimEvent; // 0x38
    ::System::UInt32 AKKAAOGBDNL; // 0x40
    ::System::UInt32 JBMOIEJNEFD; // 0x44
    ::System::UInt32 HKAHFHHICEN; // 0x48
    ::System::UInt32 IHHNMMBAAGN; // 0x4C
    ::System::Boolean BPPKFLKGMIN; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_MEPFOEEGBEA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyBillboard_TypeDefinitionIndex, 0xD830u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FACBDJMIOCH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyBillboard_TypeDefinitionIndex, 0xD834u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7C39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7C3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Click { static constexpr ::std::uintptr_t rva = 0xF7C34B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Click"; using Fn = Fn_Click; };
    ::System::Void Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Click() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xF7C37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFinalAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFinalAnim { static constexpr ::std::uintptr_t rva = 0xF7C3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFinalAnim"; using Fn = Fn_PlayFinalAnim; };
    ::System::Void PlayFinalAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_PLAYFINALANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_PLAYFINALANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::MonopolyClickContentConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xF7C3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::MonopolyClickContentConfigRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyClickContentConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYBILLBOARD_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyBillboard) == 0x58, "MonopolyBillboard size mismatch");
static_assert(offsetof(MonopolyBillboard, AnimController) == 0x30, "MonopolyBillboard.AnimController offset mismatch");
static_assert(offsetof(MonopolyBillboard, RPGAnimEvent) == 0x38, "MonopolyBillboard.RPGAnimEvent offset mismatch");
static_assert(offsetof(MonopolyBillboard, AKKAAOGBDNL) == 0x40, "MonopolyBillboard.AKKAAOGBDNL offset mismatch");
static_assert(offsetof(MonopolyBillboard, JBMOIEJNEFD) == 0x44, "MonopolyBillboard.JBMOIEJNEFD offset mismatch");
static_assert(offsetof(MonopolyBillboard, HKAHFHHICEN) == 0x48, "MonopolyBillboard.HKAHFHHICEN offset mismatch");
static_assert(offsetof(MonopolyBillboard, IHHNMMBAAGN) == 0x4C, "MonopolyBillboard.IHHNMMBAAGN offset mismatch");
static_assert(offsetof(MonopolyBillboard, BPPKFLKGMIN) == 0x50, "MonopolyBillboard.BPPKFLKGMIN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
