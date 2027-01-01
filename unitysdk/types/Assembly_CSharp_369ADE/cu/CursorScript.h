#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CursorMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CURSORSCRIPT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE8C9B0)
#define RPG_CLIENT_CURSORSCRIPT_START_OFFSET UNITYSDK_OFFSET(0xDE8BBD0)
#define RPG_CLIENT_CURSORSCRIPT_UPDATE_OFFSET UNITYSDK_OFFSET(0xDE8BE30)

namespace RPG::Client {
namespace offsets {
struct CursorScript_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76575u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cursorMode = 0x18u;
    static constexpr ::std::size_t kField_cursorPosition = 0x1Cu;
    static constexpr ::std::size_t kField_cursorSpeed = 0x28u;
    static constexpr ::std::size_t kField_myRecTransform = 0x30u;
    static constexpr ::std::size_t kField_canvasParent = 0x38u;
    static constexpr ::std::size_t kField_virtualCursorSupport = 0x40u;
    static constexpr ::std::size_t kField_OEAGIKMGOPF = 0x48u;
    static constexpr ::std::size_t kField_AAAKAGFLLJJ = 0x50u;
    static constexpr ::std::size_t kField_MGOCAFLEMNE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE8C9B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xDE8BBD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDE8BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CursorScript_TypeDefinitionIndex = 76575u;
#pragma pack(push, 1)
class CursorScript : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::CursorMode cursorMode; // 0x18
    ::UnityEngine::Vector3 cursorPosition; // 0x1C
    ::System::Single cursorSpeed; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::RectTransform* myRecTransform; // 0x30
    ::UnityEngine::RectTransform* canvasParent; // 0x38
    ::System::Boolean virtualCursorSupport; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::EventSystems::VirtualCursorInputModule* OEAGIKMGOPF; // 0x48
    ::UnityEngine::UI::Image* AAAKAGFLLJJ; // 0x50
    ::UnityEngine::Vector2 MGOCAFLEMNE; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE8C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURSORSCRIPT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURSORSCRIPT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xDE8BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURSORSCRIPT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURSORSCRIPT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDE8BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURSORSCRIPT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURSORSCRIPT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CursorScript) == 0x60, "CursorScript size mismatch");
static_assert(offsetof(CursorScript, cursorMode) == 0x18, "CursorScript.cursorMode offset mismatch");
static_assert(offsetof(CursorScript, cursorPosition) == 0x1C, "CursorScript.cursorPosition offset mismatch");
static_assert(offsetof(CursorScript, cursorSpeed) == 0x28, "CursorScript.cursorSpeed offset mismatch");
static_assert(offsetof(CursorScript, myRecTransform) == 0x30, "CursorScript.myRecTransform offset mismatch");
static_assert(offsetof(CursorScript, canvasParent) == 0x38, "CursorScript.canvasParent offset mismatch");
static_assert(offsetof(CursorScript, virtualCursorSupport) == 0x40, "CursorScript.virtualCursorSupport offset mismatch");
static_assert(offsetof(CursorScript, OEAGIKMGOPF) == 0x48, "CursorScript.OEAGIKMGOPF offset mismatch");
static_assert(offsetof(CursorScript, AAAKAGFLLJJ) == 0x50, "CursorScript.AAAKAGFLLJJ offset mismatch");
static_assert(offsetof(CursorScript, MGOCAFLEMNE) == 0x58, "CursorScript.MGOCAFLEMNE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
