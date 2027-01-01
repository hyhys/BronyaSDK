#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_ASSETFILENAMEEXTENSIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x216438A0)

namespace UnityEngine {
namespace offsets {
struct AssetFileNameExtensionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3712u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__preferredExtension_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__otherExtensions_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216438A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetFileNameExtensionAttribute_TypeDefinitionIndex = 3712u;
#pragma pack(push, 1)
class AssetFileNameExtensionAttribute : public ::System::Attribute {
public:
    ::System::String* _preferredExtension_k_u_BackingField; // 0x10
    ::Il2CppObject* _otherExtensions_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216438A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASSETFILENAMEEXTENSIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASSETFILENAMEEXTENSIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetFileNameExtensionAttribute) == 0x20, "AssetFileNameExtensionAttribute size mismatch");
static_assert(offsetof(AssetFileNameExtensionAttribute, _preferredExtension_k_u_BackingField) == 0x10, "AssetFileNameExtensionAttribute._preferredExtension_k_u_BackingField offset mismatch");
static_assert(offsetof(AssetFileNameExtensionAttribute, _otherExtensions_k_u_BackingField) == 0x18, "AssetFileNameExtensionAttribute._otherExtensions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
