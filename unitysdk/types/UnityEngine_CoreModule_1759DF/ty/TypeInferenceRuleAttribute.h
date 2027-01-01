#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x215E8C80)
#define UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215E8D50)
#define UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x215E8D60)

namespace UnityEngineInternal {
namespace offsets {
struct TypeInferenceRuleAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3920u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rule = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E8C80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215E8D50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x215E8D60u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeInferenceRuleAttribute_TypeDefinitionIndex = 3920u;
#pragma pack(push, 1)
class TypeInferenceRuleAttribute : public ::System::Attribute {
public:
    ::System::String* _rule; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngineInternal::TypeInferenceRules, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngineInternal::TypeInferenceRules a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngineInternal::TypeInferenceRules, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215E8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x215E8D60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_TYPEINFERENCERULEATTRIBUTE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeInferenceRuleAttribute) == 0x18, "TypeInferenceRuleAttribute size mismatch");
static_assert(offsetof(TypeInferenceRuleAttribute, _rule) == 0x10, "TypeInferenceRuleAttribute._rule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngineInternal
