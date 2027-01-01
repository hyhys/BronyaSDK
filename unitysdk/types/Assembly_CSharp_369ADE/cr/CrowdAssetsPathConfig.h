#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE7EDB0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xDE7EA50)
#define RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_KDJANOAPAFO_OFFSET UNITYSDK_OFFSET(0xDE7ECB0)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdAssetsPathConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77070u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrowdVariantPath = 0x18u;
    static constexpr ::std::size_t kField_m_CrowdVariantPathDicts = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE7EDB0u;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xDE7EA50u;
    static constexpr ::std::uintptr_t kRva_KDJANOAPAFO = 0xDE7ECB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdAssetsPathConfig_TypeDefinitionIndex = 77070u;
#pragma pack(push, 1)
class CrowdAssetsPathConfig : public ::UnityEngine::ScriptableObject {
public:
    using CrowdVariantPathDict = ::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig__CrowdVariantPathDict;
    ::Il2CppList<::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig__CrowdVariantPathDict>* CrowdVariantPath; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::Client::CrowdAnimator::CrowdAssetsPathConfig__CrowdVariantPathDict>* m_CrowdVariantPathDicts; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE7EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xDE7EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDJANOAPAFO = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDJANOAPAFO { static constexpr ::std::uintptr_t rva = 0xDE7ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDJANOAPAFO"; using Fn = Fn_KDJANOAPAFO; };
    ::System::String* KDJANOAPAFO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_KDJANOAPAFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDASSETSPATHCONFIG_KDJANOAPAFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdAssetsPathConfig) == 0x28, "CrowdAssetsPathConfig size mismatch");
static_assert(offsetof(CrowdAssetsPathConfig, CrowdVariantPath) == 0x18, "CrowdAssetsPathConfig.CrowdVariantPath offset mismatch");
static_assert(offsetof(CrowdAssetsPathConfig, m_CrowdVariantPathDicts) == 0x20, "CrowdAssetsPathConfig.m_CrowdVariantPathDicts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
