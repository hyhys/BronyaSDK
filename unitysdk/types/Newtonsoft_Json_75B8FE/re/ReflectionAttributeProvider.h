#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_SERIALIZATION_REFLECTIONATTRIBUTEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E39B5B0)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct ReflectionAttributeProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9830u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__attributeProvider = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E39B5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionAttributeProvider_TypeDefinitionIndex = 9830u;
#pragma pack(push, 1)
class ReflectionAttributeProvider : public ::Il2CppObject {
public:
    ::Il2CppObject* _attributeProvider; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E39B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_REFLECTIONATTRIBUTEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_REFLECTIONATTRIBUTEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionAttributeProvider) == 0x18, "ReflectionAttributeProvider size mismatch");
static_assert(offsetof(ReflectionAttributeProvider, _attributeProvider) == 0x10, "ReflectionAttributeProvider._attributeProvider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
