#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF107CC0)
#define RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETMOVING_OFFSET UNITYSDK_OFFSET(0xF107CD0)
#define RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETANIMWIDTH_OFFSET UNITYSDK_OFFSET(0xF107D20)
#define RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETEFFVISIBLE_OFFSET UNITYSDK_OFFSET(0xF107D80)

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83234u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Wall = 0x18u;
    static constexpr ::std::size_t kField_Base = 0x20u;
    static constexpr ::std::size_t kField_MEGKBJCPBAG = 0x28u;
    static constexpr ::std::size_t kField_LLNDBHENPCB = 0x30u;
    static constexpr ::std::size_t kField_NLHPJJAFNLN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF107CC0u;
    static constexpr ::std::uintptr_t kRva_SetMoving = 0xF107CD0u;
    static constexpr ::std::uintptr_t kRva_SetAnimWidth = 0xF107D20u;
    static constexpr ::std::uintptr_t kRva_SetEffVisible = 0xF107D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallObstacle_TypeDefinitionIndex = 83234u;
#pragma pack(push, 1)
class GravityBallObstacle : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* Wall; // 0x18
    ::UnityEngine::GameObject* Base; // 0x20
    ::HBMNNCAGMMO* MEGKBJCPBAG; // 0x28
    ::System::Boolean LLNDBHENPCB; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single NLHPJJAFNLN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF107CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMoving = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMoving { static constexpr ::std::uintptr_t rva = 0xF107CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMoving"; using Fn = Fn_SetMoving; };
    ::System::Void SetMoving(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETMOVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnimWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimWidth { static constexpr ::std::uintptr_t rva = 0xF107D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimWidth"; using Fn = Fn_SetAnimWidth; };
    ::System::Void SetAnimWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETANIMWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETANIMWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEffVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEffVisible { static constexpr ::std::uintptr_t rva = 0xF107D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEffVisible"; using Fn = Fn_SetEffVisible; };
    ::System::Void SetEffVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETEFFVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLOBSTACLE_SETEFFVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallObstacle) == 0x38, "GravityBallObstacle size mismatch");
static_assert(offsetof(GravityBallObstacle, Wall) == 0x18, "GravityBallObstacle.Wall offset mismatch");
static_assert(offsetof(GravityBallObstacle, Base) == 0x20, "GravityBallObstacle.Base offset mismatch");
static_assert(offsetof(GravityBallObstacle, MEGKBJCPBAG) == 0x28, "GravityBallObstacle.MEGKBJCPBAG offset mismatch");
static_assert(offsetof(GravityBallObstacle, LLNDBHENPCB) == 0x30, "GravityBallObstacle.LLNDBHENPCB offset mismatch");
static_assert(offsetof(GravityBallObstacle, NLHPJJAFNLN) == 0x34, "GravityBallObstacle.NLHPJJAFNLN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
