#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CD3C0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1CCB70)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_INITPREVIEWCUBE_OFFSET UNITYSDK_OFFSET(0xF1CCBB0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_INITFRAME_OFFSET UNITYSDK_OFFSET(0xF1CCBF0)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_REFRESHSTATUS_OFFSET UNITYSDK_OFFSET(0xF1CCC70)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_CHECKBLOCK_OFFSET UNITYSDK_OFFSET(0xF1CD050)
#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_GET_ISCOMPLETE_OFFSET UNITYSDK_OFFSET(0xF1CCFA0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83514u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FrameNormal = 0x18u;
    static constexpr ::std::size_t kField_FrameComplete = 0x20u;
    static constexpr ::std::size_t kField_FrameThirdStatusNormal = 0x28u;
    static constexpr ::std::size_t kField_FrameThirdStatusComplete = 0x30u;
    static constexpr ::std::size_t kField_FrameObj = 0x38u;
    static constexpr ::std::size_t kField_FNHJKBEIKOA = 0x40u;
    static constexpr ::std::size_t kField_JCDNGCBFABM = 0x48u;
    static constexpr ::std::size_t kField_NPNPIGKIMNN = 0x50u;
    static constexpr ::std::size_t kField_LMNAODMFONI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CD3C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1CCB70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitPreviewCube = 0xF1CCBB0u;
    static constexpr ::std::uintptr_t kRva_InitFrame = 0xF1CCBF0u;
    static constexpr ::std::uintptr_t kRva_RefreshStatus = 0xF1CCC70u;
    static constexpr ::std::uintptr_t kRva_CheckBlock = 0xF1CD050u;
    static constexpr ::std::uintptr_t kRva_get_IsComplete = 0xF1CCFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleFrame_TypeDefinitionIndex = 83514u;
#pragma pack(push, 1)
class RubikCubePuzzleFrame : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* FrameNormal; // 0x18
    ::UnityEngine::Material* FrameComplete; // 0x20
    ::UnityEngine::Material* FrameThirdStatusNormal; // 0x28
    ::UnityEngine::Material* FrameThirdStatusComplete; // 0x30
    ::Il2CppList<::UnityEngine::GameObject*>* FrameObj; // 0x38
    ::RPG::Client::Prop::RubikCubePuzzleCube* FNHJKBEIKOA; // 0x40
    ::RPG::Client::Prop::RubikCubePuzzleFrameData* JCDNGCBFABM; // 0x48
    ::Il2CppArray<::UnityEngine::GameObject*>* NPNPIGKIMNN; // 0x50
    ::Il2CppArray<::System::Int32>* LMNAODMFONI; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1CCB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitPreviewCube = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitPreviewCube { static constexpr ::std::uintptr_t rva = 0xF1CCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPreviewCube"; using Fn = Fn_InitPreviewCube; };
    ::System::Void InitPreviewCube(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_INITPREVIEWCUBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_INITPREVIEWCUBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitFrame = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleFrameData*, const ::MethodInfo*);
    struct Hook_InitFrame { static constexpr ::std::uintptr_t rva = 0xF1CCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitFrame"; using Fn = Fn_InitFrame; };
    ::System::Void InitFrame(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::RubikCubePuzzleFrameData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_INITFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::RubikCubePuzzleFrameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_INITFRAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatus { static constexpr ::std::uintptr_t rva = 0xF1CCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatus"; using Fn = Fn_RefreshStatus; };
    ::System::Void RefreshStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_REFRESHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_REFRESHSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBlock = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckBlock { static constexpr ::std::uintptr_t rva = 0xF1CD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBlock"; using Fn = Fn_CheckBlock; };
    ::System::Boolean CheckBlock(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_CHECKBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_CHECKBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComplete { static constexpr ::std::uintptr_t rva = 0xF1CCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComplete"; using Fn = Fn_get_IsComplete; };
    ::System::Boolean get_IsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_GET_ISCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAME_GET_ISCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleFrame) == 0x60, "RubikCubePuzzleFrame size mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, FrameNormal) == 0x18, "RubikCubePuzzleFrame.FrameNormal offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, FrameComplete) == 0x20, "RubikCubePuzzleFrame.FrameComplete offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, FrameThirdStatusNormal) == 0x28, "RubikCubePuzzleFrame.FrameThirdStatusNormal offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, FrameThirdStatusComplete) == 0x30, "RubikCubePuzzleFrame.FrameThirdStatusComplete offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, FrameObj) == 0x38, "RubikCubePuzzleFrame.FrameObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, FNHJKBEIKOA) == 0x40, "RubikCubePuzzleFrame.FNHJKBEIKOA offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, JCDNGCBFABM) == 0x48, "RubikCubePuzzleFrame.JCDNGCBFABM offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, NPNPIGKIMNN) == 0x50, "RubikCubePuzzleFrame.NPNPIGKIMNN offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrame, LMNAODMFONI) == 0x58, "RubikCubePuzzleFrame.LMNAODMFONI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
