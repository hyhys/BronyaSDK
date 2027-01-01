#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_WORLDPOSITIONSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF937F80)
#define RPG_CLIENT_WORLDPOSITIONSOURCE_SUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xF937CE0)
#define RPG_CLIENT_WORLDPOSITIONSOURCE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF937ED0)

namespace RPG::Client {
namespace offsets {
struct WorldPositionSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNJDLAOFEBJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF937F80u;
    static constexpr ::std::uintptr_t kRva_Subscribe = 0xF937CE0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF937ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldPositionSource_TypeDefinitionIndex = 76014u;
#pragma pack(push, 1)
class WorldPositionSource : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::WorldPositionSource__u_u_c_u_DisplayClass1_0;
    ::Il2CppObject* NNJDLAOFEBJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF937F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDPOSITIONSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDPOSITIONSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Subscribe = ::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Subscribe { static constexpr ::std::uintptr_t rva = 0xF937CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subscribe"; using Fn = Fn_Subscribe; };
    ::System::IDisposable* Subscribe(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDPOSITIONSOURCE_SUBSCRIBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDPOSITIONSOURCE_SUBSCRIBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF937ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WORLDPOSITIONSOURCE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WORLDPOSITIONSOURCE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldPositionSource) == 0x20, "WorldPositionSource size mismatch");
static_assert(offsetof(WorldPositionSource, NNJDLAOFEBJ) == 0x18, "WorldPositionSource.NNJDLAOFEBJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
