#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF11BBF0)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xF11B4E0)
#define RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_ADJUST_OFFSET UNITYSDK_OFFSET(0xF11B830)

namespace RPG::Client::Prop {
namespace offsets {
struct IsometricViewPuzzleEditorHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83283u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Camera = 0x18u;
    static constexpr ::std::size_t kField_Side1 = 0x20u;
    static constexpr ::std::size_t kField_Side2 = 0x28u;
    static constexpr ::std::size_t kField_DiffHeight = 0x30u;
    static constexpr ::std::size_t kField_OrthSize = 0x34u;
    static constexpr ::std::size_t kField_PCFEFNLILMC = 0x38u;
    static constexpr ::std::size_t kField_AFOHLKJKDMK = 0x44u;
    static constexpr ::std::size_t kField_DDAPPHOOGFD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF11BBF0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xF11B4E0u;
    static constexpr ::std::uintptr_t kRva_Adjust = 0xF11B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IsometricViewPuzzleEditorHelper_TypeDefinitionIndex = 83283u;
#pragma pack(push, 1)
class IsometricViewPuzzleEditorHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* Camera; // 0x18
    ::UnityEngine::GameObject* Side1; // 0x20
    ::UnityEngine::GameObject* Side2; // 0x28
    ::System::Single DiffHeight; // 0x30
    ::System::Single OrthSize; // 0x34
    ::UnityEngine::Vector3 PCFEFNLILMC; // 0x38
    ::UnityEngine::Vector3 AFOHLKJKDMK; // 0x44
    ::System::Boolean DDAPPHOOGFD; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF11BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xF11B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Adjust = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Adjust { static constexpr ::std::uintptr_t rva = 0xF11B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Adjust"; using Fn = Fn_Adjust; };
    ::System::Void Adjust(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_ADJUST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ISOMETRICVIEWPUZZLEEDITORHELPER_ADJUST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IsometricViewPuzzleEditorHelper) == 0x58, "IsometricViewPuzzleEditorHelper size mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, Camera) == 0x18, "IsometricViewPuzzleEditorHelper.Camera offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, Side1) == 0x20, "IsometricViewPuzzleEditorHelper.Side1 offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, Side2) == 0x28, "IsometricViewPuzzleEditorHelper.Side2 offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, DiffHeight) == 0x30, "IsometricViewPuzzleEditorHelper.DiffHeight offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, OrthSize) == 0x34, "IsometricViewPuzzleEditorHelper.OrthSize offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, PCFEFNLILMC) == 0x38, "IsometricViewPuzzleEditorHelper.PCFEFNLILMC offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, AFOHLKJKDMK) == 0x44, "IsometricViewPuzzleEditorHelper.AFOHLKJKDMK offset mismatch");
static_assert(offsetof(IsometricViewPuzzleEditorHelper, DDAPPHOOGFD) == 0x50, "IsometricViewPuzzleEditorHelper.DDAPPHOOGFD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
