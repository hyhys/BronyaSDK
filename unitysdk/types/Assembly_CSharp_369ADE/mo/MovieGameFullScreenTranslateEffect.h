#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MovieGameFullScreenTranslateEffect__FadeStat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A6BD0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_INITIALIZEVIEW_OFFSET UNITYSDK_OFFSET(0xE8A6160)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_ONFEVERTIME_OFFSET UNITYSDK_OFFSET(0xE8A6530)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_ONFEVERTIMEREMOVED_OFFSET UNITYSDK_OFFSET(0xE8A65C0)
#define RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE8A6640)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameFullScreenTranslateEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80184u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x18u;
    static constexpr ::std::size_t kField_MoveBoard = 0x20u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x28u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x30u;
    static constexpr ::std::size_t kField_JBGFIMKKNFP = 0x38u;
    static constexpr ::std::size_t kField_OKFMABJGOPI = 0x3Cu;
    static constexpr ::std::size_t kField_ILGDMEDGFBF = 0x40u;
    static constexpr ::std::size_t kField_FMHADELJKLI = 0x4Cu;
    static constexpr ::std::size_t kField_ALPBOLCJGPP = 0x58u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A6BD0u;
    static constexpr ::std::uintptr_t kRva_InitializeView = 0xE8A6160u;
    static constexpr ::std::uintptr_t kRva_OnFeverTime = 0xE8A6530u;
    static constexpr int kSlot_OnFeverTime = 4;
    static constexpr ::std::uintptr_t kRva_OnFeverTimeRemoved = 0xE8A65C0u;
    static constexpr int kSlot_OnFeverTimeRemoved = 5;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE8A6640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameFullScreenTranslateEffect_TypeDefinitionIndex = 80184u;
#pragma pack(push, 1)
class MovieGameFullScreenTranslateEffect : public ::UnityEngine::MonoBehaviour {
public:
    using FadeState = ::RPG::Client::LittleGame::MovieGameFullScreenTranslateEffect__FadeState;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LittleGame::MovieGameFullScreenTranslateEffect__u_u_c_u_DisplayClass1_0;
    ::System::Single Width; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* MoveBoard; // 0x20
    ::FDPALAEIHPB* FKINCGODJEP; // 0x28
    ::OAFCCICMILM* PDENFEFCAGN; // 0x30
    ::RPG::Client::LittleGame::MovieGameFullScreenTranslateEffect__FadeState JBGFIMKKNFP; // 0x38
    ::System::Single OKFMABJGOPI; // 0x3C
    ::UnityEngine::Vector3 ILGDMEDGFBF; // 0x40
    ::UnityEngine::Vector3 FMHADELJKLI; // 0x4C
    ::UnityEngine::Vector3 ALPBOLCJGPP; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeView = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook_InitializeView { static constexpr ::std::uintptr_t rva = 0xE8A6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeView"; using Fn = Fn_InitializeView; };
    ::System::Void InitializeView(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_INITIALIZEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_INITIALIZEVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnFeverTime = ::System::Void (*)(void*, ::NFPPGOFECMH*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFeverTime { static constexpr ::std::uintptr_t rva = 0xE8A6530u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnFeverTime"; using Fn = Fn_OnFeverTime; };
    ::System::Void OnFeverTime(::NFPPGOFECMH* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_ONFEVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFPPGOFECMH*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_ONFEVERTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFeverTime(::NFPPGOFECMH* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_OnFeverTimeRemoved = ::System::Void (*)(void*, ::NFPPGOFECMH*, const ::MethodInfo*);
    struct Hook_OnFeverTimeRemoved { static constexpr ::std::uintptr_t rva = 0xE8A65C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnFeverTimeRemoved"; using Fn = Fn_OnFeverTimeRemoved; };
    ::System::Void OnFeverTimeRemoved(::NFPPGOFECMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_ONFEVERTIMEREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFPPGOFECMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_ONFEVERTIMEREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFeverTimeRemoved(::NFPPGOFECMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE8A6640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMEFULLSCREENTRANSLATEEFFECT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameFullScreenTranslateEffect) == 0x70, "MovieGameFullScreenTranslateEffect size mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, Width) == 0x18, "MovieGameFullScreenTranslateEffect.Width offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, MoveBoard) == 0x20, "MovieGameFullScreenTranslateEffect.MoveBoard offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, FKINCGODJEP) == 0x28, "MovieGameFullScreenTranslateEffect.FKINCGODJEP offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, PDENFEFCAGN) == 0x30, "MovieGameFullScreenTranslateEffect.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, JBGFIMKKNFP) == 0x38, "MovieGameFullScreenTranslateEffect.JBGFIMKKNFP offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, OKFMABJGOPI) == 0x3C, "MovieGameFullScreenTranslateEffect.OKFMABJGOPI offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, ILGDMEDGFBF) == 0x40, "MovieGameFullScreenTranslateEffect.ILGDMEDGFBF offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, FMHADELJKLI) == 0x4C, "MovieGameFullScreenTranslateEffect.FMHADELJKLI offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, ALPBOLCJGPP) == 0x58, "MovieGameFullScreenTranslateEffect.ALPBOLCJGPP offset mismatch");
static_assert(offsetof(MovieGameFullScreenTranslateEffect, MOECGMPCECP) == 0x68, "MovieGameFullScreenTranslateEffect.MOECGMPCECP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
