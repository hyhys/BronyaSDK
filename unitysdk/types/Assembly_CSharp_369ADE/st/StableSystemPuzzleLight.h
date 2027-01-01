#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D43C0)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_INITLIGHT_OFFSET UNITYSDK_OFFSET(0xF1D4180)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_SETSELECTEDNUMBER_OFFSET UNITYSDK_OFFSET(0xF1D42B0)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzleLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83549u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D43C0u;
    static constexpr ::std::uintptr_t kRva_InitLight = 0xF1D4180u;
    static constexpr ::std::uintptr_t kRva_SetSelectedNumber = 0xF1D42B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzleLight_TypeDefinitionIndex = 83549u;
#pragma pack(push, 1)
class StableSystemPuzzleLight : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitLight = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitLight { static constexpr ::std::uintptr_t rva = 0xF1D4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitLight"; using Fn = Fn_InitLight; };
    ::System::Void InitLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_INITLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_INITLIGHT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectedNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSelectedNumber { static constexpr ::std::uintptr_t rva = 0xF1D42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedNumber"; using Fn = Fn_SetSelectedNumber; };
    ::System::Void SetSelectedNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_SETSELECTEDNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLELIGHT_SETSELECTEDNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzleLight) == 0x20, "StableSystemPuzzleLight size mismatch");
static_assert(offsetof(StableSystemPuzzleLight, APPGGMLEPLN) == 0x18, "StableSystemPuzzleLight.APPGGMLEPLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
