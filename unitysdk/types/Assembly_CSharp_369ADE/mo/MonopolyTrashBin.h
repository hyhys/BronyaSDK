#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoUI3DGameView.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyTrashBin__TrashBinState.h"

#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CAFA0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7CAFB0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CLICK_OFFSET UNITYSDK_OFFSET(0xF7CA680)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_ONAKHMPMKIE_OFFSET UNITYSDK_OFFSET(0xF7CA8E0)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_GHIFMGPKFPF_OFFSET UNITYSDK_OFFSET(0xF7CAB90)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_PLAYFINALANIM_OFFSET UNITYSDK_OFFSET(0xF7CAD30)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_START_OFFSET UNITYSDK_OFFSET(0xF7CAF10)
#define RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_PDAENODHFCM_OFFSET UNITYSDK_OFFSET(0xF7CACD0)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct MonopolyTrashBin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79387u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKKAAOGBDNL = 0x30u;
    static constexpr ::std::size_t kField_JBMOIEJNEFD = 0x34u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x38u;
    static constexpr ::std::size_t kField_IHHNMMBAAGN = 0x3Cu;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x40u;
    static constexpr ::std::size_t kField_AnimController = 0x48u;
    static constexpr ::std::size_t kField_RPGAnimEvent = 0x50u;
    static constexpr ::std::uint32_t kStatic_LBDNACFMIJB = 0xD9A0u;
    static constexpr ::std::uint32_t kStatic_MKBNALHKDHF = 0xD9A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CAFA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7CAFB0u;
    static constexpr ::std::uintptr_t kRva_Click = 0xF7CA680u;
    static constexpr int kSlot_Click = 20;
    static constexpr ::std::uintptr_t kRva_ONAKHMPMKIE = 0xF7CA8E0u;
    static constexpr ::std::uintptr_t kRva_GHIFMGPKFPF = 0xF7CAB90u;
    static constexpr ::std::uintptr_t kRva_PlayFinalAnim = 0xF7CAD30u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF7CAF10u;
    static constexpr ::std::uintptr_t kRva_PDAENODHFCM = 0xF7CACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyTrashBin_TypeDefinitionIndex = 79387u;
#pragma pack(push, 1)
class MonopolyTrashBin : public ::RPG::Client::UI3DGame::MonoUI3DGameView {
public:
    using TrashBinState = ::RPG::Client::UI3DGame::MonopolyTrashBin__TrashBinState;
    ::System::UInt32 AKKAAOGBDNL; // 0x30
    ::System::UInt32 JBMOIEJNEFD; // 0x34
    ::System::UInt32 HKAHFHHICEN; // 0x38
    ::System::UInt32 IHHNMMBAAGN; // 0x3C
    ::RPG::Client::UI3DGame::MonopolyTrashBin__TrashBinState DLNIGFGLPLJ; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Animator* AnimController; // 0x48
    ::RPG::Client::RPGAnimationEvent* RPGAnimEvent; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LBDNACFMIJB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyTrashBin_TypeDefinitionIndex, 0xD9A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MKBNALHKDHF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyTrashBin_TypeDefinitionIndex, 0xD9A4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7CAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Click = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Click { static constexpr ::std::uintptr_t rva = 0xF7CA680u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Click"; using Fn = Fn_Click; };
    ::System::Void Click(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_CLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Click() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ONAKHMPMKIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONAKHMPMKIE { static constexpr ::std::uintptr_t rva = 0xF7CA8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONAKHMPMKIE"; using Fn = Fn_ONAKHMPMKIE; };
    ::System::Void ONAKHMPMKIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_ONAKHMPMKIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_ONAKHMPMKIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHIFMGPKFPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHIFMGPKFPF { static constexpr ::std::uintptr_t rva = 0xF7CAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIFMGPKFPF"; using Fn = Fn_GHIFMGPKFPF; };
    ::System::Void GHIFMGPKFPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_GHIFMGPKFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_GHIFMGPKFPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFinalAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayFinalAnim { static constexpr ::std::uintptr_t rva = 0xF7CAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFinalAnim"; using Fn = Fn_PlayFinalAnim; };
    ::System::Void PlayFinalAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_PLAYFINALANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_PLAYFINALANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF7CAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAENODHFCM = ::RPG::GameCore::MonopolyClickContentConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_PDAENODHFCM { static constexpr ::std::uintptr_t rva = 0xF7CACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAENODHFCM"; using Fn = Fn_PDAENODHFCM; };
    ::RPG::GameCore::MonopolyClickContentConfigRow* PDAENODHFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_PDAENODHFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyClickContentConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_MONOPOLYTRASHBIN_PDAENODHFCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyTrashBin) == 0x58, "MonopolyTrashBin size mismatch");
static_assert(offsetof(MonopolyTrashBin, AKKAAOGBDNL) == 0x30, "MonopolyTrashBin.AKKAAOGBDNL offset mismatch");
static_assert(offsetof(MonopolyTrashBin, JBMOIEJNEFD) == 0x34, "MonopolyTrashBin.JBMOIEJNEFD offset mismatch");
static_assert(offsetof(MonopolyTrashBin, HKAHFHHICEN) == 0x38, "MonopolyTrashBin.HKAHFHHICEN offset mismatch");
static_assert(offsetof(MonopolyTrashBin, IHHNMMBAAGN) == 0x3C, "MonopolyTrashBin.IHHNMMBAAGN offset mismatch");
static_assert(offsetof(MonopolyTrashBin, DLNIGFGLPLJ) == 0x40, "MonopolyTrashBin.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(MonopolyTrashBin, AnimController) == 0x48, "MonopolyTrashBin.AnimController offset mismatch");
static_assert(offsetof(MonopolyTrashBin, RPGAnimEvent) == 0x50, "MonopolyTrashBin.RPGAnimEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
