#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_PRELOADDATA_PRELOADDATADONTSTRIPME_OFFSET UNITYSDK_OFFSET(0x215B74E0)

namespace UnityEngine {
namespace offsets {
struct PreloadData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PreloadDataDontStripMe = 0x215B74E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreloadData_TypeDefinitionIndex = 4389u;
#pragma pack(push, 1)
class PreloadData : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PreloadDataDontStripMe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreloadDataDontStripMe { static constexpr ::std::uintptr_t rva = 0x215B74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreloadDataDontStripMe"; using Fn = Fn_PreloadDataDontStripMe; };
    ::System::Void PreloadDataDontStripMe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PRELOADDATA_PRELOADDATADONTSTRIPME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PRELOADDATA_PRELOADDATADONTSTRIPME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreloadData) == 0x18, "PreloadData size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
