#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pr/PropertyAttribute.h"

#define UNITYENGINE_TEXTAREAATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215DA050)
#define UNITYENGINE_TEXTAREAATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215DA060)

namespace UnityEngine {
namespace offsets {
struct TextAreaAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4244u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxLines = 0x10u;
    static constexpr ::std::size_t kField_minLines = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DA050u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215DA060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextAreaAttribute_TypeDefinitionIndex = 4244u;
#pragma pack(push, 1)
class TextAreaAttribute : public ::UnityEngine::PropertyAttribute {
public:
    ::System::Int32 maxLines; // 0x10
    ::System::Int32 minLines; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTAREAATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTAREAATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215DA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTAREAATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTAREAATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextAreaAttribute) == 0x18, "TextAreaAttribute size mismatch");
static_assert(offsetof(TextAreaAttribute, maxLines) == 0x10, "TextAreaAttribute.maxLines offset mismatch");
static_assert(offsetof(TextAreaAttribute, minLines) == 0x14, "TextAreaAttribute.minLines offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
