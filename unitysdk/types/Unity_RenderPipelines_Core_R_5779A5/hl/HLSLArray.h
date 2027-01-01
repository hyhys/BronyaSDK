#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_RENDERING_HLSLARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x2146B870)

namespace UnityEngine::Rendering {
namespace offsets {
struct HLSLArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elementType = 0x10u;
    static constexpr ::std::size_t kField_arraySize = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLSLArray_TypeDefinitionIndex = 37262u;
#pragma pack(push, 1)
class HLSLArray : public ::System::Attribute {
public:
    ::System::Type* elementType; // 0x10
    ::System::Int32 arraySize; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_HLSLARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_HLSLARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLSLArray) == 0x20, "HLSLArray size mismatch");
static_assert(offsetof(HLSLArray, elementType) == 0x10, "HLSLArray.elementType offset mismatch");
static_assert(offsetof(HLSLArray, arraySize) == 0x18, "HLSLArray.arraySize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
