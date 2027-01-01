#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_TIMELINE_CUSTOMGROUPTRACKDATABASE_CTOR_OFFSET UNITYSDK_OFFSET(0x21532080)

namespace UnityEngine::Timeline {
namespace offsets {
struct CustomGroupTrackDataBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40427u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21532080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomGroupTrackDataBase_TypeDefinitionIndex = 40427u;
#pragma pack(push, 1)
class CustomGroupTrackDataBase : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21532080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_CUSTOMGROUPTRACKDATABASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_CUSTOMGROUPTRACKDATABASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomGroupTrackDataBase) == 0x18, "CustomGroupTrackDataBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
