#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceMonoView.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F3990)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0xE7F30E0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_GET_CELLVIEW_OFFSET UNITYSDK_OFFSET(0xE7F3140)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_SET_CELLVIEW_OFFSET UNITYSDK_OFFSET(0xE7F3150)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_PLAYAPPEARANIMATION_OFFSET UNITYSDK_OFFSET(0xE7F3160)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_PLAYDISAPPEARANIMATION_OFFSET UNITYSDK_OFFSET(0xE7F3290)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_LOADCELLVIEW_OFFSET UNITYSDK_OFFSET(0xE7F3580)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE7F37E0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_RELEASECELLVIEW_OFFSET UNITYSDK_OFFSET(0xE7F3840)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCellWrapperMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82468u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellRoot = 0x40u;
    static constexpr ::std::size_t kField_SurfaceRoot = 0x48u;
    static constexpr ::std::size_t kField_m_CellView_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_GLBFFOGHMGL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F3990u;
    static constexpr ::std::uintptr_t kRva_get_Animation = 0xE7F30E0u;
    static constexpr ::std::uintptr_t kRva_get_CellView = 0xE7F3140u;
    static constexpr ::std::uintptr_t kRva_set_CellView = 0xE7F3150u;
    static constexpr ::std::uintptr_t kRva_PlayAppearAnimation = 0xE7F3160u;
    static constexpr ::std::uintptr_t kRva_PlayDisappearAnimation = 0xE7F3290u;
    static constexpr ::std::uintptr_t kRva_LoadCellView = 0xE7F3580u;
    static constexpr ::std::uintptr_t kRva_Release = 0xE7F37E0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_ReleaseCellView = 0xE7F3840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCellWrapperMonoView_TypeDefinitionIndex = 82468u;
#pragma pack(push, 1)
class CakeRaceCellWrapperMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView {
public:
    ::UnityEngine::Transform* CellRoot; // 0x40
    ::UnityEngine::Transform* SurfaceRoot; // 0x48
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView* m_CellView_k_u_BackingField; // 0x50
    ::System::Boolean GLBFFOGHMGL; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Animation = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Animation { static constexpr ::std::uintptr_t rva = 0xE7F30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Animation"; using Fn = Fn_get_Animation; };
    ::UnityEngine::Animation* get_Animation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_GET_ANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_GET_ANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellView = ::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellView { static constexpr ::std::uintptr_t rva = 0xE7F3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellView"; using Fn = Fn_get_CellView; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView* get_CellView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_GET_CELLVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_GET_CELLVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellView = ::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView*, const ::MethodInfo*);
    struct Hook_set_CellView { static constexpr ::std::uintptr_t rva = 0xE7F3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellView"; using Fn = Fn_set_CellView; };
    ::System::Void set_CellView(::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_SET_CELLVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::CakeRace::CakeRaceCellMonoView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_SET_CELLVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAppearAnimation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayAppearAnimation { static constexpr ::std::uintptr_t rva = 0xE7F3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAppearAnimation"; using Fn = Fn_PlayAppearAnimation; };
    ::System::Void PlayAppearAnimation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_PLAYAPPEARANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_PLAYAPPEARANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayDisappearAnimation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayDisappearAnimation { static constexpr ::std::uintptr_t rva = 0xE7F3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDisappearAnimation"; using Fn = Fn_PlayDisappearAnimation; };
    ::System::Void PlayDisappearAnimation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_PLAYDISAPPEARANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_PLAYDISAPPEARANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadCellView = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadCellView { static constexpr ::std::uintptr_t rva = 0xE7F3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCellView"; using Fn = Fn_LoadCellView; };
    ::System::Void LoadCellView(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_LOADCELLVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_LOADCELLVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE7F37E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ReleaseCellView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseCellView { static constexpr ::std::uintptr_t rva = 0xE7F3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCellView"; using Fn = Fn_ReleaseCellView; };
    ::System::Void ReleaseCellView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_RELEASECELLVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECELLWRAPPERMONOVIEW_RELEASECELLVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCellWrapperMonoView) == 0x60, "CakeRaceCellWrapperMonoView size mismatch");
static_assert(offsetof(CakeRaceCellWrapperMonoView, CellRoot) == 0x40, "CakeRaceCellWrapperMonoView.CellRoot offset mismatch");
static_assert(offsetof(CakeRaceCellWrapperMonoView, SurfaceRoot) == 0x48, "CakeRaceCellWrapperMonoView.SurfaceRoot offset mismatch");
static_assert(offsetof(CakeRaceCellWrapperMonoView, m_CellView_k_u_BackingField) == 0x50, "CakeRaceCellWrapperMonoView.m_CellView_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceCellWrapperMonoView, GLBFFOGHMGL) == 0x58, "CakeRaceCellWrapperMonoView.GLBFFOGHMGL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
