#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ATTACHPOINTMAPPINGOVERRIDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F6420)
#define RPG_CLIENT_ATTACHPOINTMAPPINGOVERRIDE_LOGICUPDATE_OFFSET UNITYSDK_OFFSET(0xD8F6170)

namespace RPG::Client {
namespace offsets {
struct AttachPointMappingOverride_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71511u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachPointOverrides = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F6420u;
    static constexpr ::std::uintptr_t kRva_LogicUpdate = 0xD8F6170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachPointMappingOverride_TypeDefinitionIndex = 71511u;
#pragma pack(push, 1)
class AttachPointMappingOverride : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::AttachPointOverride*>* AttachPointOverrides; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPINGOVERRIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPINGOVERRIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogicUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LogicUpdate { static constexpr ::std::uintptr_t rva = 0xD8F6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicUpdate"; using Fn = Fn_LogicUpdate; };
    ::System::Void LogicUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ATTACHPOINTMAPPINGOVERRIDE_LOGICUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ATTACHPOINTMAPPINGOVERRIDE_LOGICUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachPointMappingOverride) == 0x20, "AttachPointMappingOverride size mismatch");
static_assert(offsetof(AttachPointMappingOverride, AttachPointOverrides) == 0x18, "AttachPointMappingOverride.AttachPointOverrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
