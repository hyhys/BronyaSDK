#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AttributeOwner.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_StorageType.h"

#define HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F4810)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_OutputAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42061u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__name = 0x10u;
    static constexpr ::std::size_t kField__class = 0x18u;
    static constexpr ::std::size_t kField__type = 0x1Cu;
    static constexpr ::std::size_t kField__count = 0x20u;
    static constexpr ::std::size_t kField__tupleSize = 0x24u;
    static constexpr ::std::size_t kField__intValues = 0x28u;
    static constexpr ::std::size_t kField__floatValues = 0x30u;
    static constexpr ::std::size_t kField__stringValues = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F4810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_OutputAttribute_TypeDefinitionIndex = 42061u;
#pragma pack(push, 1)
class HEU_OutputAttribute : public ::Il2CppObject {
public:
    ::System::String* _name; // 0x10
    ::HoudiniEngineUnity::HAPI_AttributeOwner _class; // 0x18
    ::HoudiniEngineUnity::HAPI_StorageType _type; // 0x1C
    ::System::Int32 _count; // 0x20
    ::System::Int32 _tupleSize; // 0x24
    ::Il2CppArray<::System::Int32>* _intValues; // 0x28
    ::Il2CppArray<::System::Single>* _floatValues; // 0x30
    ::Il2CppArray<::System::String*>* _stringValues; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_OutputAttribute) == 0x40, "HEU_OutputAttribute size mismatch");
static_assert(offsetof(HEU_OutputAttribute, _name) == 0x10, "HEU_OutputAttribute._name offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _class) == 0x18, "HEU_OutputAttribute._class offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _type) == 0x1C, "HEU_OutputAttribute._type offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _count) == 0x20, "HEU_OutputAttribute._count offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _tupleSize) == 0x24, "HEU_OutputAttribute._tupleSize offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _intValues) == 0x28, "HEU_OutputAttribute._intValues offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _floatValues) == 0x30, "HEU_OutputAttribute._floatValues offset mismatch");
static_assert(offsetof(HEU_OutputAttribute, _stringValues) == 0x38, "HEU_OutputAttribute._stringValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
