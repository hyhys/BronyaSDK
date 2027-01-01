#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_VIRTUALCURSORRECTCLAMPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF907090)
#define RPG_CLIENT_VIRTUALCURSORRECTCLAMPER_CLAMP_OFFSET UNITYSDK_OFFSET(0xF90D800)

namespace RPG::Client {
namespace offsets {
struct VirtualCursorRectClamper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76590u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bounds = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF907090u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0xF90D800u;
    static constexpr int kSlot_Clamp = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursorRectClamper_TypeDefinitionIndex = 76590u;
#pragma pack(push, 1)
class VirtualCursorRectClamper : public ::Il2CppObject {
public:
    ::UnityEngine::Rect m_Bounds; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF907090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRECTCLAMPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRECTCLAMPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clamp = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0xF90D800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    ::UnityEngine::Vector2 Clamp(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORRECTCLAMPER_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORRECTCLAMPER_CLAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_Clamp(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursorRectClamper) == 0x20, "VirtualCursorRectClamper size mismatch");
static_assert(offsetof(VirtualCursorRectClamper, m_Bounds) == 0x10, "VirtualCursorRectClamper.m_Bounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
