#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RTS_NEWSYNTAXE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E95D40)
#define RTS_NEWSYNTAXE_START_OFFSET UNITYSDK_OFFSET(0x17E95640)
#define RTS_NEWSYNTAXE_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E95650)
#define RTS_NEWSYNTAXE_RESTECOLOR_OFFSET UNITYSDK_OFFSET(0x17E95C50)

namespace offsets {
struct RTS_NewSyntaxe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41875u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cube = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E95D40u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E95640u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E95650u;
    static constexpr ::std::uintptr_t kRva_ResteColor = 0x17E95C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTS_NewSyntaxe_TypeDefinitionIndex = 41875u;
#pragma pack(push, 1)
class RTS_NewSyntaxe : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* cube; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E95D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RTS_NEWSYNTAXE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RTS_NEWSYNTAXE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E95640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RTS_NEWSYNTAXE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RTS_NEWSYNTAXE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E95650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RTS_NEWSYNTAXE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RTS_NEWSYNTAXE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResteColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResteColor { static constexpr ::std::uintptr_t rva = 0x17E95C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResteColor"; using Fn = Fn_ResteColor; };
    ::System::Void ResteColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RTS_NEWSYNTAXE_RESTECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RTS_NEWSYNTAXE_RESTECOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTS_NewSyntaxe) == 0x20, "RTS_NewSyntaxe size mismatch");
static_assert(offsetof(RTS_NewSyntaxe, cube) == 0x18, "RTS_NewSyntaxe.cube offset mismatch");
UNITYSDK_DIAG_POP
