#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUEPROPERTYREADER_CTOR_OFFSET UNITYSDK_OFFSET(0x2166B520)

namespace UnityEngine::UIElements::StyleSheets {
namespace offsets {
struct StyleValuePropertyReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2166B520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StyleValuePropertyReader_TypeDefinitionIndex = 6032u;
#pragma pack(push, 1)
class StyleValuePropertyReader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2166B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUEPROPERTYREADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLEVALUEPROPERTYREADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StyleValuePropertyReader) == 0x10, "StyleValuePropertyReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements::StyleSheets
