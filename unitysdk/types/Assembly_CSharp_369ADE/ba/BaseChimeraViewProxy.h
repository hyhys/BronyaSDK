#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASECHIMERAVIEWPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xD9E54F0)
#define RPG_CLIENT_BASECHIMERAVIEWPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD9E53B0)

namespace RPG::Client {
namespace offsets {
struct BaseChimeraViewProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71803u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameObject = 0x10u;
    static constexpr ::std::size_t kField_EffectUniqueIDs = 0x18u;
    static constexpr ::std::size_t kField_Atk = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_HP = 0x28u;
    static constexpr ::std::size_t kField_IsChimera = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9E54F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD9E53B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseChimeraViewProxy_TypeDefinitionIndex = 71803u;
#pragma pack(push, 1)
class BaseChimeraViewProxy : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* GameObject; // 0x10
    ::Il2CppList<::System::UInt32>* EffectUniqueIDs; // 0x18
    ::System::Int32 Atk; // 0x20
    ::System::UInt32 ID; // 0x24
    ::System::Int32 HP; // 0x28
    ::System::Boolean IsChimera; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9E54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECHIMERAVIEWPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECHIMERAVIEWPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD9E53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASECHIMERAVIEWPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASECHIMERAVIEWPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseChimeraViewProxy) == 0x30, "BaseChimeraViewProxy size mismatch");
static_assert(offsetof(BaseChimeraViewProxy, GameObject) == 0x10, "BaseChimeraViewProxy.GameObject offset mismatch");
static_assert(offsetof(BaseChimeraViewProxy, EffectUniqueIDs) == 0x18, "BaseChimeraViewProxy.EffectUniqueIDs offset mismatch");
static_assert(offsetof(BaseChimeraViewProxy, Atk) == 0x20, "BaseChimeraViewProxy.Atk offset mismatch");
static_assert(offsetof(BaseChimeraViewProxy, ID) == 0x24, "BaseChimeraViewProxy.ID offset mismatch");
static_assert(offsetof(BaseChimeraViewProxy, HP) == 0x28, "BaseChimeraViewProxy.HP offset mismatch");
static_assert(offsetof(BaseChimeraViewProxy, IsChimera) == 0x2C, "BaseChimeraViewProxy.IsChimera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
