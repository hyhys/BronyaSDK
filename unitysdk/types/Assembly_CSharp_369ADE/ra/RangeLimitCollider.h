#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCENMJEPKMP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_RANGELIMITCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF26FAB0)
#define RPG_CLIENT_RANGELIMITCOLLIDER_INIT_OFFSET UNITYSDK_OFFSET(0xF26F690)
#define RPG_CLIENT_RANGELIMITCOLLIDER_SETUPRANGELIMITCOLLIDER_OFFSET UNITYSDK_OFFSET(0xF26F7F0)

namespace RPG::Client {
namespace offsets {
struct RangeLimitCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72059u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEMMLNBHMHA = 0x18u;
    static constexpr ::std::size_t kField_MHINJGKOAOO = 0x20u;
    static constexpr ::std::size_t kField_OBHOKMBIBAH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26FAB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF26F690u;
    static constexpr ::std::uintptr_t kRva_SetupRangeLimitCollider = 0xF26F7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RangeLimitCollider_TypeDefinitionIndex = 72059u;
#pragma pack(push, 1)
class RangeLimitCollider : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* MEMMLNBHMHA; // 0x18
    ::UnityEngine::MeshCollider* MHINJGKOAOO; // 0x20
    ::RPG::Client::ConeCollider* OBHOKMBIBAH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANGELIMITCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANGELIMITCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF26F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANGELIMITCOLLIDER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANGELIMITCOLLIDER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupRangeLimitCollider = ::System::Void (*)(void*, ::System::Boolean, ::BCENMJEPKMP, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetupRangeLimitCollider { static constexpr ::std::uintptr_t rva = 0xF26F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupRangeLimitCollider"; using Fn = Fn_SetupRangeLimitCollider; };
    ::System::Void SetupRangeLimitCollider(::System::Boolean a1, ::BCENMJEPKMP a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANGELIMITCOLLIDER_SETUPRANGELIMITCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::BCENMJEPKMP, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANGELIMITCOLLIDER_SETUPRANGELIMITCOLLIDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RangeLimitCollider) == 0x30, "RangeLimitCollider size mismatch");
static_assert(offsetof(RangeLimitCollider, MEMMLNBHMHA) == 0x18, "RangeLimitCollider.MEMMLNBHMHA offset mismatch");
static_assert(offsetof(RangeLimitCollider, MHINJGKOAOO) == 0x20, "RangeLimitCollider.MHINJGKOAOO offset mismatch");
static_assert(offsetof(RangeLimitCollider, OBHOKMBIBAH) == 0x28, "RangeLimitCollider.OBHOKMBIBAH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
