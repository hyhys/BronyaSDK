#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MINIMAPINSPECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEB08C50)
#define RPG_CLIENT_MINIMAPINSPECTOR_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0xEB08C30)
#define RPG_CLIENT_MINIMAPINSPECTOR_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0xEB08C40)

namespace RPG::Client {
namespace offsets {
struct MinimapInspector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71658u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DrawGizmos = 0x18u;
    static constexpr ::std::size_t kField_Data = 0x20u;
    static constexpr ::std::size_t kField_m_Handle_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB08C50u;
    static constexpr ::std::uintptr_t kRva_get_Handle = 0xEB08C30u;
    static constexpr ::std::uintptr_t kRva_set_Handle = 0xEB08C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimapInspector_TypeDefinitionIndex = 71658u;
#pragma pack(push, 1)
class MinimapInspector : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean DrawGizmos; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::LevelMinimapVolume* Data; // 0x20
    ::MADBGHENHAF* m_Handle_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB08C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPINSPECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPINSPECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handle = ::MADBGHENHAF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handle { static constexpr ::std::uintptr_t rva = 0xEB08C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handle"; using Fn = Fn_get_Handle; };
    ::MADBGHENHAF* get_Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPINSPECTOR_GET_HANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MADBGHENHAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPINSPECTOR_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handle = ::System::Void (*)(void*, ::MADBGHENHAF*, const ::MethodInfo*);
    struct Hook_set_Handle { static constexpr ::std::uintptr_t rva = 0xEB08C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handle"; using Fn = Fn_set_Handle; };
    ::System::Void set_Handle(::MADBGHENHAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPINSPECTOR_SET_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MADBGHENHAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPINSPECTOR_SET_HANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimapInspector) == 0x30, "MinimapInspector size mismatch");
static_assert(offsetof(MinimapInspector, DrawGizmos) == 0x18, "MinimapInspector.DrawGizmos offset mismatch");
static_assert(offsetof(MinimapInspector, Data) == 0x20, "MinimapInspector.Data offset mismatch");
static_assert(offsetof(MinimapInspector, m_Handle_k_u_BackingField) == 0x28, "MinimapInspector.m_Handle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
