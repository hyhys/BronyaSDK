#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xF2851C0)
#define RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF284F40)
#define RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_INIT_OFFSET UNITYSDK_OFFSET(0xF285170)
#define RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_DAGPJJDFMBM_OFFSET UNITYSDK_OFFSET(0xF2850C0)
#define RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_MBKJPIBKGGM_OFFSET UNITYSDK_OFFSET(0xF285110)

namespace RPG::Client {
namespace offsets {
struct RegionConnectionDebugMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64759u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2851C0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF284F40u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF285170u;
    static constexpr ::std::uintptr_t kRva_DAGPJJDFMBM = 0xF2850C0u;
    static constexpr ::std::uintptr_t kRva_MBKJPIBKGGM = 0xF285110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionConnectionDebugMono_TypeDefinitionIndex = 64759u;
#pragma pack(push, 1)
class RegionConnectionDebugMono : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::StageRegionConnection* OFKGLJOAMLD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2851C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF284F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::StageRegionConnection*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF285170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::StageRegionConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageRegionConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAGPJJDFMBM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DAGPJJDFMBM { static constexpr ::std::uintptr_t rva = 0xF2850C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAGPJJDFMBM"; using Fn = Fn_DAGPJJDFMBM; };
    ::System::Single DAGPJJDFMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_DAGPJJDFMBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_DAGPJJDFMBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBKJPIBKGGM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MBKJPIBKGGM { static constexpr ::std::uintptr_t rva = 0xF285110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBKJPIBKGGM"; using Fn = Fn_MBKJPIBKGGM; };
    ::System::Single MBKJPIBKGGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_MBKJPIBKGGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGIONCONNECTIONDEBUGMONO_MBKJPIBKGGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionConnectionDebugMono) == 0x20, "RegionConnectionDebugMono size mismatch");
static_assert(offsetof(RegionConnectionDebugMono, OFKGLJOAMLD) == 0x18, "RegionConnectionDebugMono.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
