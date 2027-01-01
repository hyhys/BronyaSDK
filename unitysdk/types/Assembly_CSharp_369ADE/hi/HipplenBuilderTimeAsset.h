#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HIPPLENBUILDERTIMEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x178DA190)

namespace offsets {
struct HipplenBuilderTimeAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49109u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeConfigs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTimeAsset_TypeDefinitionIndex = 49109u;
#pragma pack(push, 1)
class HipplenBuilderTimeAsset : public ::UnityEngine::ScriptableObject {
public:
    using TimeConfig = ::HipplenBuilderTimeAsset__TimeConfig;
    ::Il2CppList<::HipplenBuilderTimeAsset__TimeConfig*>* timeConfigs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTIMEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTIMEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTimeAsset) == 0x20, "HipplenBuilderTimeAsset size mismatch");
static_assert(offsetof(HipplenBuilderTimeAsset, timeConfigs) == 0x18, "HipplenBuilderTimeAsset.timeConfigs offset mismatch");
UNITYSDK_DIAG_POP
