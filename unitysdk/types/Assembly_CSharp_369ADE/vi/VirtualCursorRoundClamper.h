#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_VIRTUALCURSORROUNDCLAMPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF90D8A0)
#define RPG_CLIENT_VIRTUALCURSORROUNDCLAMPER_CLAMP_OFFSET UNITYSDK_OFFSET(0xF90D8B0)

namespace RPG::Client {
namespace offsets {
struct VirtualCursorRoundClamper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Radius = 0x10u;
    static constexpr ::std::size_t kField_m_Center = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF90D8A0u;
    static constexpr ::std::uintptr_t kRva_Clamp = 0xF90D8B0u;
    static constexpr int kSlot_Clamp = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCursorRoundClamper_TypeDefinitionIndex = 76591u;
#pragma pack(push, 1)
class VirtualCursorRoundClamper : public ::Il2CppObject {
public:
    ::System::Single m_Radius; // 0x10
    ::UnityEngine::Vector2 m_Center; // 0x14
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF90D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORROUNDCLAMPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORROUNDCLAMPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clamp = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Clamp { static constexpr ::std::uintptr_t rva = 0xF90D8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clamp"; using Fn = Fn_Clamp; };
    ::UnityEngine::Vector2 Clamp(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCURSORROUNDCLAMPER_CLAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCURSORROUNDCLAMPER_CLAMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_Clamp(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCursorRoundClamper) == 0x20, "VirtualCursorRoundClamper size mismatch");
static_assert(offsetof(VirtualCursorRoundClamper, m_Radius) == 0x10, "VirtualCursorRoundClamper.m_Radius offset mismatch");
static_assert(offsetof(VirtualCursorRoundClamper, m_Center) == 0x14, "VirtualCursorRoundClamper.m_Center offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
