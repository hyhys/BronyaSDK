#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MovedFromAttributeData.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215D2B10)
#define UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215D2B70)

namespace UnityEngine::Scripting::APIUpdating {
namespace offsets {
struct MovedFromAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4507u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D2B10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215D2B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovedFromAttribute_TypeDefinitionIndex = 4507u;
#pragma pack(push, 1)
class MovedFromAttribute : public ::System::Attribute {
public:
    ::UnityEngine::Scripting::APIUpdating::MovedFromAttributeData data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215D2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCRIPTING_APIUPDATING_MOVEDFROMATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovedFromAttribute) == 0x30, "MovedFromAttribute size mismatch");
static_assert(offsetof(MovedFromAttribute, data) == 0x10, "MovedFromAttribute.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Scripting::APIUpdating
