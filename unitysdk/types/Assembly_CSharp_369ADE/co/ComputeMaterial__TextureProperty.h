#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_TEXTUREPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xF631D30)

namespace RPG::Client::TAUtils {
namespace offsets {
struct ComputeMaterial__TextureProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76967u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_kernelNames = 0x18u;
    static constexpr ::std::size_t kField_kernelIndices = 0x20u;
    static constexpr ::std::size_t kField_value = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF631D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeMaterial__TextureProperty_TypeDefinitionIndex = 76967u;
#pragma pack(push, 1)
class ComputeMaterial__TextureProperty : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppArray<::System::String*>* kernelNames; // 0x18
    ::Il2CppArray<::System::Int32>* kernelIndices; // 0x20
    ::UnityEngine::Texture* value; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF631D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_TEXTUREPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_TEXTUREPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeMaterial__TextureProperty) == 0x30, "ComputeMaterial__TextureProperty size mismatch");
static_assert(offsetof(ComputeMaterial__TextureProperty, name) == 0x10, "ComputeMaterial__TextureProperty.name offset mismatch");
static_assert(offsetof(ComputeMaterial__TextureProperty, kernelNames) == 0x18, "ComputeMaterial__TextureProperty.kernelNames offset mismatch");
static_assert(offsetof(ComputeMaterial__TextureProperty, kernelIndices) == 0x20, "ComputeMaterial__TextureProperty.kernelIndices offset mismatch");
static_assert(offsetof(ComputeMaterial__TextureProperty, value) == 0x28, "ComputeMaterial__TextureProperty.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
