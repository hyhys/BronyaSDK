#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BUNCHITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD51B9C0)
#define BUNCHITEMCONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xD51B7B0)

namespace offsets {
struct BunchItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49197u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLODPath = 0x18u;
    static constexpr ::std::size_t kField_BunchLodTemplateName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD51B9C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD51B7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BunchItemConfig_TypeDefinitionIndex = 49197u;
#pragma pack(push, 1)
class BunchItemConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* HLODPath; // 0x18
    ::System::String* BunchLodTemplateName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD51B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BUNCHITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BUNCHITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD51B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BUNCHITEMCONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BUNCHITEMCONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BunchItemConfig) == 0x28, "BunchItemConfig size mismatch");
static_assert(offsetof(BunchItemConfig, HLODPath) == 0x18, "BunchItemConfig.HLODPath offset mismatch");
static_assert(offsetof(BunchItemConfig, BunchLodTemplateName) == 0x20, "BunchItemConfig.BunchLodTemplateName offset mismatch");
UNITYSDK_DIAG_POP
