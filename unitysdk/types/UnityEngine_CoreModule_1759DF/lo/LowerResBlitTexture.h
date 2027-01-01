#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_LOWERRESBLITTEXTURE_LOWERRESBLITTEXTUREDONTSTRIPME_OFFSET UNITYSDK_OFFSET(0x2159EE40)

namespace UnityEngine {
namespace offsets {
struct LowerResBlitTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LowerResBlitTextureDontStripMe = 0x2159EE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LowerResBlitTexture_TypeDefinitionIndex = 4388u;
#pragma pack(push, 1)
class LowerResBlitTexture : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LowerResBlitTextureDontStripMe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LowerResBlitTextureDontStripMe { static constexpr ::std::uintptr_t rva = 0x2159EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LowerResBlitTextureDontStripMe"; using Fn = Fn_LowerResBlitTextureDontStripMe; };
    ::System::Void LowerResBlitTextureDontStripMe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_LOWERRESBLITTEXTURE_LOWERRESBLITTEXTUREDONTSTRIPME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_LOWERRESBLITTEXTURE_LOWERRESBLITTEXTUREDONTSTRIPME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LowerResBlitTexture) == 0x18, "LowerResBlitTexture size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
