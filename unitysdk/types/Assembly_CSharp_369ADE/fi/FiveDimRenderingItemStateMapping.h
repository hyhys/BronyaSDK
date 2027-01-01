#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONO_FIVEDIMRENDERINGITEMSTATEMAPPING_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6FB20)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimRenderingItemStateMapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79597u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateMapping = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6FB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingItemStateMapping_TypeDefinitionIndex = 79597u;
#pragma pack(push, 1)
class FiveDimRenderingItemStateMapping : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::Mono::FiveDimRenderingItemStateMappingValue*>* StateMapping; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMRENDERINGITEMSTATEMAPPING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMRENDERINGITEMSTATEMAPPING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingItemStateMapping) == 0x20, "FiveDimRenderingItemStateMapping size mismatch");
static_assert(offsetof(FiveDimRenderingItemStateMapping, StateMapping) == 0x18, "FiveDimRenderingItemStateMapping.StateMapping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
