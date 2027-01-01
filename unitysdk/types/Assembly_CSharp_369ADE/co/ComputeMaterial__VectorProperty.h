#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_VECTORPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xF631D40)

namespace RPG::Client::TAUtils {
namespace offsets {
struct ComputeMaterial__VectorProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76966u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF631D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeMaterial__VectorProperty_TypeDefinitionIndex = 76966u;
#pragma pack(push, 1)
class ComputeMaterial__VectorProperty : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::UnityEngine::Vector4 value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF631D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_VECTORPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_VECTORPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeMaterial__VectorProperty) == 0x28, "ComputeMaterial__VectorProperty size mismatch");
static_assert(offsetof(ComputeMaterial__VectorProperty, name) == 0x10, "ComputeMaterial__VectorProperty.name offset mismatch");
static_assert(offsetof(ComputeMaterial__VectorProperty, value) == 0x18, "ComputeMaterial__VectorProperty.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
