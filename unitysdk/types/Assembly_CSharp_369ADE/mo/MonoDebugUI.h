#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MONODEBUGUI_CTOR_OFFSET UNITYSDK_OFFSET(0xCAABD20)
#define MONODEBUGUI_GET_FPSTEXT_OFFSET UNITYSDK_OFFSET(0xCAAB920)
#define MONODEBUGUI_START_OFFSET UNITYSDK_OFFSET(0xCAAB960)
#define MONODEBUGUI_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAABB70)

namespace offsets {
struct MonoDebugUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49454u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNBKPFHOHAM = 0x18u;
    static constexpr ::std::size_t kField_DNOEKKJJDEJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAABD20u;
    static constexpr ::std::uintptr_t kRva_get_FpsText = 0xCAAB920u;
    static constexpr ::std::uintptr_t kRva_Start = 0xCAAB960u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAABB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDebugUI_TypeDefinitionIndex = 49454u;
#pragma pack(push, 1)
class MonoDebugUI : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* HNBKPFHOHAM; // 0x18
    ::Il2CppArray<::System::String*>* DNOEKKJJDEJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAABD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODEBUGUI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODEBUGUI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FpsText = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FpsText { static constexpr ::std::uintptr_t rva = 0xCAAB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FpsText"; using Fn = Fn_get_FpsText; };
    ::UnityEngine::UI::Text* get_FpsText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODEBUGUI_GET_FPSTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODEBUGUI_GET_FPSTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xCAAB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODEBUGUI_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODEBUGUI_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAABB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONODEBUGUI_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONODEBUGUI_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDebugUI) == 0x28, "MonoDebugUI size mismatch");
static_assert(offsetof(MonoDebugUI, HNBKPFHOHAM) == 0x18, "MonoDebugUI.HNBKPFHOHAM offset mismatch");
static_assert(offsetof(MonoDebugUI, DNOEKKJJDEJ) == 0x20, "MonoDebugUI.DNOEKKJJDEJ offset mismatch");
UNITYSDK_DIAG_POP
