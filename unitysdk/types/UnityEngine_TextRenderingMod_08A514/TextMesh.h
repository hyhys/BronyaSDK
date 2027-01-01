#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"

#define UNITYENGINE_TEXTMESH_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x216503F0)

namespace UnityEngine {
namespace offsets {
struct TextMesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5068u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_set_text = 0x216503F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextMesh_TypeDefinitionIndex = 5068u;
#pragma pack(push, 1)
class TextMesh : public ::UnityEngine::Component {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x216503F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTMESH_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTMESH_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextMesh) == 0x18, "TextMesh size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
