#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_COLLIDERSHADERPROPERTYCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3C5D0)
#define RPG_CLIENT_COLLIDERSHADERPROPERTYCONNECTION_GET_TARGETSHADERPROPERTYTRANSITION_OFFSET UNITYSDK_OFFSET(0xDE3C520)

namespace RPG::Client {
namespace offsets {
struct ColliderShaderPropertyConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRootGO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3C5D0u;
    static constexpr ::std::uintptr_t kRva_get_TargetShaderPropertyTransition = 0xDE3C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColliderShaderPropertyConnection_TypeDefinitionIndex = 72013u;
#pragma pack(push, 1)
class ColliderShaderPropertyConnection : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* TargetRootGO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERSHADERPROPERTYCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERSHADERPROPERTYCONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetShaderPropertyTransition = ::RPG::Client::BaseShaderPropertyTransition* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetShaderPropertyTransition { static constexpr ::std::uintptr_t rva = 0xDE3C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetShaderPropertyTransition"; using Fn = Fn_get_TargetShaderPropertyTransition; };
    ::RPG::Client::BaseShaderPropertyTransition* get_TargetShaderPropertyTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLIDERSHADERPROPERTYCONNECTION_GET_TARGETSHADERPROPERTYTRANSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseShaderPropertyTransition* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLIDERSHADERPROPERTYCONNECTION_GET_TARGETSHADERPROPERTYTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColliderShaderPropertyConnection) == 0x20, "ColliderShaderPropertyConnection size mismatch");
static_assert(offsetof(ColliderShaderPropertyConnection, TargetRootGO) == 0x18, "ColliderShaderPropertyConnection.TargetRootGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
