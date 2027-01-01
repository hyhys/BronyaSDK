#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BOUNDSCOPYTOOLMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xDB51E00)

namespace RPG::Client {
namespace offsets {
struct BoundsCopyToolMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74227u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boxCenter = 0x30u;
    static constexpr ::std::size_t kField_boxSize = 0x3Cu;
    static constexpr ::std::size_t kField_keepPrefabInstance = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB51E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundsCopyToolMonoPlugin_TypeDefinitionIndex = 74227u;
#pragma pack(push, 1)
class BoundsCopyToolMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector3 boxCenter; // 0x30
    ::UnityEngine::Vector3 boxSize; // 0x3C
    ::System::Boolean keepPrefabInstance; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB51E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOUNDSCOPYTOOLMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOUNDSCOPYTOOLMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundsCopyToolMonoPlugin) == 0x50, "BoundsCopyToolMonoPlugin size mismatch");
static_assert(offsetof(BoundsCopyToolMonoPlugin, boxCenter) == 0x30, "BoundsCopyToolMonoPlugin.boxCenter offset mismatch");
static_assert(offsetof(BoundsCopyToolMonoPlugin, boxSize) == 0x3C, "BoundsCopyToolMonoPlugin.boxSize offset mismatch");
static_assert(offsetof(BoundsCopyToolMonoPlugin, keepPrefabInstance) == 0x48, "BoundsCopyToolMonoPlugin.keepPrefabInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
