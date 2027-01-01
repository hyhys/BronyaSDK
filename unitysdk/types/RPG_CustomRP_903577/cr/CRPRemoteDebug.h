#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPREMOTEDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC15500)
#define RPG_CUSTOMRP_CRPREMOTEDEBUG_ADDDEBUGSERVER_OFFSET UNITYSDK_OFFSET(0x1EC154F0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPRemoteDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39328u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC15500u;
    static constexpr ::std::uintptr_t kRva_AddDebugServer = 0x1EC154F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRemoteDebug_TypeDefinitionIndex = 39328u;
#pragma pack(push, 1)
class CRPRemoteDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC15500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPREMOTEDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPREMOTEDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDebugServer = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddDebugServer { static constexpr ::std::uintptr_t rva = 0x1EC154F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDebugServer"; using Fn = Fn_AddDebugServer; };
    static ::System::Void AddDebugServer(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPREMOTEDEBUG_ADDDEBUGSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPREMOTEDEBUG_ADDDEBUGSERVER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRemoteDebug) == 0x10, "CRPRemoteDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
