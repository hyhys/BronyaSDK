#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF7C1D40)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7C1D50)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_LEAVE_OFFSET UNITYSDK_OFFSET(0xF7C1570)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_DITHER_OFFSET UNITYSDK_OFFSET(0xF7C19C0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF7C1AC0)
#define RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xF7C1BC0)

namespace RPG::Client::UI3DGame {
namespace offsets {
struct ChimeraBattleNPCView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79345u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animator = 0x18u;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x20u;
    static constexpr ::std::size_t kField_TurnAnimName = 0x28u;
    static constexpr ::std::uint32_t kStatic_KEBGEGKNBHP = 0xD7F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7C1D40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7C1D50u;
    static constexpr ::std::uintptr_t kRva_Leave = 0xF7C1570u;
    static constexpr ::std::uintptr_t kRva_Dither = 0xF7C19C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF7C1AC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF7C1BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleNPCView_TypeDefinitionIndex = 79345u;
#pragma pack(push, 1)
class ChimeraBattleNPCView : public ::UnityEngine::MonoBehaviour {
public:
    using EBAFJPCINHG = ::RPG::Client::UI3DGame::ChimeraBattleNPCView__EBAFJPCINHG;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::UI3DGame::ChimeraBattleNPCView__u_u_c_u_DisplayClass0_0;
    ::UnityEngine::Animator* Animator; // 0x18
    ::RPG::Client::UI3DGame::ChimeraBattleNPCView__EBAFJPCINHG* MBOEDFCNCJF; // 0x20
    ::System::String* TurnAnimName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KEBGEGKNBHP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattleNPCView_TypeDefinitionIndex, 0xD7F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7C1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7C1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Leave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0xF7C1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Void Leave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_LEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_LEAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dither = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dither { static constexpr ::std::uintptr_t rva = 0xF7C19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dither"; using Fn = Fn_Dither; };
    ::System::Void Dither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_DITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_DITHER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF7C1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF7C1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DGAME_CHIMERABATTLENPCVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleNPCView) == 0x30, "ChimeraBattleNPCView size mismatch");
static_assert(offsetof(ChimeraBattleNPCView, Animator) == 0x18, "ChimeraBattleNPCView.Animator offset mismatch");
static_assert(offsetof(ChimeraBattleNPCView, MBOEDFCNCJF) == 0x20, "ChimeraBattleNPCView.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(ChimeraBattleNPCView, TurnAnimName) == 0x28, "ChimeraBattleNPCView.TurnAnimName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::UI3DGame
