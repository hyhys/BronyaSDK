#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeFrameFace.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF1BC960)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1BC9B0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1BB3E0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_INITPREVIEWCUBE_OFFSET UNITYSDK_OFFSET(0xF1BB420)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF1BB990)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_INITCONDITIONGROUP_OFFSET UNITYSDK_OFFSET(0xF1B66A0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF1BBD20)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_SETCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1BC320)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CHECKBLOCK_OFFSET UNITYSDK_OFFSET(0xF1BC430)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1BC0F0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_GET_MATCHEDANIMFINISH_OFFSET UNITYSDK_OFFSET(0xF1BC940)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_SET_MATCHEDANIMFINISH_OFFSET UNITYSDK_OFFSET(0xF1BC950)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleConditionGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83497u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatchedAnimFinish_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_FrameObj = 0x20u;
    static constexpr ::std::size_t kField_TatumObj = 0x28u;
    static constexpr ::std::size_t kField_FaceGroup = 0x30u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x38u;
    static constexpr ::std::size_t kField_FNHJKBEIKOA = 0x40u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x48u;
    static constexpr ::std::size_t kField_LMNAODMFONI = 0x50u;
    static constexpr ::std::size_t kField_OJNMBKMGEOM = 0x58u;
    static constexpr ::std::size_t kField_PKEGAILBFBL = 0x59u;
    static constexpr ::std::size_t kField_AKKEFNIDMJP = 0x60u;
    static constexpr ::std::uint32_t kStatic_NBPBPHICDAJ = 0x5A570u;
    static constexpr ::std::uint32_t kStatic_GIMDMMDNPHO = 0x5A578u;
    static constexpr ::std::uint32_t kStatic_CHBOPBBJNAK = 0x137A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1BC960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1BC9B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1BB3E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitPreviewCube = 0xF1BB420u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF1BB990u;
    static constexpr ::std::uintptr_t kRva_InitConditionGroup = 0xF1B66A0u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF1BBD20u;
    static constexpr ::std::uintptr_t kRva_SetComplete = 0xF1BC320u;
    static constexpr ::std::uintptr_t kRva_CheckBlock = 0xF1BC430u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF1BC0F0u;
    static constexpr ::std::uintptr_t kRva_get_MatchedAnimFinish = 0xF1BC940u;
    static constexpr ::std::uintptr_t kRva_set_MatchedAnimFinish = 0xF1BC950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleConditionGroup_TypeDefinitionIndex = 83497u;
#pragma pack(push, 1)
class RubikCubePuzzleConditionGroup : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_MatchedAnimFinish_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::UnityEngine::GameObject*>* FrameObj; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* TatumObj; // 0x28
    ::RPG::Client::Prop::RubikCubeFrameFace FaceGroup; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x38
    ::RPG::Client::Prop::RubikCubePuzzleCube* FNHJKBEIKOA; // 0x40
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x48
    ::Il2CppArray<::System::Int32>* LMNAODMFONI; // 0x50
    ::System::Boolean OJNMBKMGEOM; // 0x58
    ::System::Boolean PKEGAILBFBL; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleConditionObject*>* AKKEFNIDMJP; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_NBPBPHICDAJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleConditionGroup_TypeDefinitionIndex, 0x5A570u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GIMDMMDNPHO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleConditionGroup_TypeDefinitionIndex, 0x5A578u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CHBOPBBJNAK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RubikCubePuzzleConditionGroup_TypeDefinitionIndex, 0x137A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1BC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1BC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1BB3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitPreviewCube = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPreviewCube { static constexpr ::std::uintptr_t rva = 0xF1BB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPreviewCube"; using Fn = Fn_InitPreviewCube; };
    ::System::Void InitPreviewCube(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_INITPREVIEWCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_INITPREVIEWCUBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF1BB990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitConditionGroup = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_InitConditionGroup { static constexpr ::std::uintptr_t rva = 0xF1B66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConditionGroup"; using Fn = Fn_InitConditionGroup; };
    ::System::Void InitConditionGroup(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleCube* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_INITCONDITIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_INITCONDITIONGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF1BBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_REFRESHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetComplete { static constexpr ::std::uintptr_t rva = 0xF1BC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComplete"; using Fn = Fn_SetComplete; };
    ::System::Void SetComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_SETCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_SETCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBlock = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckBlock { static constexpr ::std::uintptr_t rva = 0xF1BC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBlock"; using Fn = Fn_CheckBlock; };
    ::System::Boolean CheckBlock(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CHECKBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_CHECKBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF1BC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatchedAnimFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchedAnimFinish { static constexpr ::std::uintptr_t rva = 0xF1BC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchedAnimFinish"; using Fn = Fn_get_MatchedAnimFinish; };
    ::System::Boolean get_MatchedAnimFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_GET_MATCHEDANIMFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_GET_MATCHEDANIMFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchedAnimFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MatchedAnimFinish { static constexpr ::std::uintptr_t rva = 0xF1BC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchedAnimFinish"; using Fn = Fn_set_MatchedAnimFinish; };
    ::System::Void set_MatchedAnimFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_SET_MATCHEDANIMFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECONDITIONGROUP_SET_MATCHEDANIMFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleConditionGroup) == 0x68, "RubikCubePuzzleConditionGroup size mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, m_MatchedAnimFinish_k_u_BackingField) == 0x18, "RubikCubePuzzleConditionGroup.m_MatchedAnimFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, FrameObj) == 0x20, "RubikCubePuzzleConditionGroup.FrameObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, TatumObj) == 0x28, "RubikCubePuzzleConditionGroup.TatumObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, FaceGroup) == 0x30, "RubikCubePuzzleConditionGroup.FaceGroup offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, CFKHNPGEAJA) == 0x38, "RubikCubePuzzleConditionGroup.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, FNHJKBEIKOA) == 0x40, "RubikCubePuzzleConditionGroup.FNHJKBEIKOA offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, APPGGMLEPLN) == 0x48, "RubikCubePuzzleConditionGroup.APPGGMLEPLN offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, LMNAODMFONI) == 0x50, "RubikCubePuzzleConditionGroup.LMNAODMFONI offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, OJNMBKMGEOM) == 0x58, "RubikCubePuzzleConditionGroup.OJNMBKMGEOM offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, PKEGAILBFBL) == 0x59, "RubikCubePuzzleConditionGroup.PKEGAILBFBL offset mismatch");
static_assert(offsetof(RubikCubePuzzleConditionGroup, AKKEFNIDMJP) == 0x60, "RubikCubePuzzleConditionGroup.AKKEFNIDMJP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
