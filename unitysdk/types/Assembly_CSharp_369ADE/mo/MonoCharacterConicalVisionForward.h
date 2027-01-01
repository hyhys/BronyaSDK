#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_CTOR_OFFSET UNITYSDK_OFFSET(0xEB79D30)
#define RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_GET_FORWARD_OFFSET UNITYSDK_OFFSET(0xEB79860)
#define RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEB79920)
#define RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB799E0)

namespace RPG::Client {
namespace offsets {
struct MonoCharacterConicalVisionForward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71684u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useRootForward = 0x18u;
    static constexpr ::std::size_t kField_root = 0x20u;
    static constexpr ::std::size_t kField_rotationOffset = 0x28u;
    static constexpr ::std::size_t kField_positionOffset = 0x34u;
    static constexpr ::std::size_t kField_KLLOLFBAPHG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB79D30u;
    static constexpr ::std::uintptr_t kRva_get_Forward = 0xEB79860u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEB79920u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB799E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCharacterConicalVisionForward_TypeDefinitionIndex = 71684u;
#pragma pack(push, 1)
class MonoCharacterConicalVisionForward : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean useRootForward; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::Transform* root; // 0x20
    ::UnityEngine::Vector3 rotationOffset; // 0x28
    ::UnityEngine::Vector3 positionOffset; // 0x34
    ::UnityEngine::Vector3 KLLOLFBAPHG; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB79D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Forward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Forward { static constexpr ::std::uintptr_t rva = 0xEB79860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Forward"; using Fn = Fn_get_Forward; };
    ::UnityEngine::Vector3 get_Forward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_GET_FORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_GET_FORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEB79920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCHARACTERCONICALVISIONFORWARD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCharacterConicalVisionForward) == 0x50, "MonoCharacterConicalVisionForward size mismatch");
static_assert(offsetof(MonoCharacterConicalVisionForward, useRootForward) == 0x18, "MonoCharacterConicalVisionForward.useRootForward offset mismatch");
static_assert(offsetof(MonoCharacterConicalVisionForward, root) == 0x20, "MonoCharacterConicalVisionForward.root offset mismatch");
static_assert(offsetof(MonoCharacterConicalVisionForward, rotationOffset) == 0x28, "MonoCharacterConicalVisionForward.rotationOffset offset mismatch");
static_assert(offsetof(MonoCharacterConicalVisionForward, positionOffset) == 0x34, "MonoCharacterConicalVisionForward.positionOffset offset mismatch");
static_assert(offsetof(MonoCharacterConicalVisionForward, KLLOLFBAPHG) == 0x40, "MonoCharacterConicalVisionForward.KLLOLFBAPHG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
