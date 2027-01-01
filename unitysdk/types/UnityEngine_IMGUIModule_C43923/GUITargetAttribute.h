#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_GUITARGETATTRIBUTE_GETGUITARGETATTRVALUE_OFFSET UNITYSDK_OFFSET(0x21608F90)

namespace UnityEngine {
namespace offsets {
struct GUITargetAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5203u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_displayMask = 0x10u;
    static constexpr ::std::uintptr_t kRva_GetGUITargetAttrValue = 0x21608F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GUITargetAttribute_TypeDefinitionIndex = 5203u;
#pragma pack(push, 1)
class GUITargetAttribute : public ::System::Attribute {
public:
    ::System::Int32 displayMask; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGUITargetAttrValue = ::System::Int32 (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetGUITargetAttrValue { static constexpr ::std::uintptr_t rva = 0x21608F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGUITargetAttrValue"; using Fn = Fn_GetGUITargetAttrValue; };
    static ::System::Int32 GetGUITargetAttrValue(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GUITARGETATTRIBUTE_GETGUITARGETATTRVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GUITARGETATTRIBUTE_GETGUITARGETATTRVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GUITargetAttribute) == 0x18, "GUITargetAttribute size mismatch");
static_assert(offsetof(GUITargetAttribute, displayMask) == 0x10, "GUITargetAttribute.displayMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
