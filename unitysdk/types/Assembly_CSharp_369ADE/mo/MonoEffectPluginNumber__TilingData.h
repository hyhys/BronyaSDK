#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOEFFECTPLUGINNUMBER_TILINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC09340)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginNumber__TilingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73261u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tiling = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC09340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginNumber__TilingData_TypeDefinitionIndex = 73261u;
#pragma pack(push, 1)
class MonoEffectPluginNumber__TilingData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 Tiling; // 0x10
    ::UnityEngine::Vector2 Offset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC09340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINNUMBER_TILINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINNUMBER_TILINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginNumber__TilingData) == 0x20, "MonoEffectPluginNumber__TilingData size mismatch");
static_assert(offsetof(MonoEffectPluginNumber__TilingData, Tiling) == 0x10, "MonoEffectPluginNumber__TilingData.Tiling offset mismatch");
static_assert(offsetof(MonoEffectPluginNumber__TilingData, Offset) == 0x18, "MonoEffectPluginNumber__TilingData.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
