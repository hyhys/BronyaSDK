#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiscreteBar__DisplayMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DISCRETEBAR_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD16C0)
#define RPG_CLIENT_DISCRETEBAR_GET_CURRATE_OFFSET UNITYSDK_OFFSET(0xDFD1360)
#define RPG_CLIENT_DISCRETEBAR_SET_CURRATE_OFFSET UNITYSDK_OFFSET(0xDFD13B0)
#define RPG_CLIENT_DISCRETEBAR_REFRESH_OFFSET UNITYSDK_OFFSET(0xDFD1430)

namespace RPG::Client {
namespace offsets {
struct DiscreteBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75816u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayMode = 0x18u;
    static constexpr ::std::size_t kField_BarNodes = 0x20u;
    static constexpr ::std::size_t kField_m_CurRate = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD16C0u;
    static constexpr ::std::uintptr_t kRva_get_CurRate = 0xDFD1360u;
    static constexpr ::std::uintptr_t kRva_set_CurRate = 0xDFD13B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDFD1430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscreteBar_TypeDefinitionIndex = 75816u;
#pragma pack(push, 1)
class DiscreteBar : public ::UnityEngine::MonoBehaviour {
public:
    using DisplayMode = ::RPG::Client::DiscreteBar__DisplayMode;
    ::RPG::Client::DiscreteBar__DisplayMode displayMode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* BarNodes; // 0x20
    ::System::Single m_CurRate; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISCRETEBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISCRETEBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRate { static constexpr ::std::uintptr_t rva = 0xDFD1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRate"; using Fn = Fn_get_CurRate; };
    ::System::Single get_CurRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISCRETEBAR_GET_CURRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISCRETEBAR_GET_CURRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurRate { static constexpr ::std::uintptr_t rva = 0xDFD13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRate"; using Fn = Fn_set_CurRate; };
    ::System::Void set_CurRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISCRETEBAR_SET_CURRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISCRETEBAR_SET_CURRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDFD1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DISCRETEBAR_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DISCRETEBAR_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscreteBar) == 0x30, "DiscreteBar size mismatch");
static_assert(offsetof(DiscreteBar, displayMode) == 0x18, "DiscreteBar.displayMode offset mismatch");
static_assert(offsetof(DiscreteBar, BarNodes) == 0x20, "DiscreteBar.BarNodes offset mismatch");
static_assert(offsetof(DiscreteBar, m_CurRate) == 0x28, "DiscreteBar.m_CurRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
