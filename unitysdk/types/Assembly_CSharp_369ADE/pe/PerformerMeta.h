#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Timeline_197ECC/CustomGroupTrackDataBase.h"

#define RPGTOOLS_TIMELINE_PERFORMERMETA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDC5C40)

namespace RPGTools::Timeline {
namespace offsets {
struct PerformerMeta_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50357u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_performerPrefabPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDC5C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformerMeta_TypeDefinitionIndex = 50357u;
#pragma pack(push, 1)
class PerformerMeta : public ::UnityEngine::Timeline::CustomGroupTrackDataBase {
public:
    ::System::String* performerPrefabPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDC5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_PERFORMERMETA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_PERFORMERMETA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformerMeta) == 0x20, "PerformerMeta size mismatch");
static_assert(offsetof(PerformerMeta, performerPrefabPath) == 0x18, "PerformerMeta.performerPrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
