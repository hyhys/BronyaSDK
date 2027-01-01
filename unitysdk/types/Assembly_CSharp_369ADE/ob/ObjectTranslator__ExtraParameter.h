#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATOR_EXTRAPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x16B15AD0)

namespace XLua {
namespace offsets {
struct ObjectTranslator__ExtraParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52197u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_IsEnum = 0x18u;
    static constexpr ::std::size_t kField_EnumValue = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16B15AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__ExtraParameter_TypeDefinitionIndex = 52197u;
#pragma pack(push, 1)
class ObjectTranslator__ExtraParameter : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
    ::System::Boolean IsEnum; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 EnumValue; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16B15AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_EXTRAPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_EXTRAPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__ExtraParameter) == 0x20, "ObjectTranslator__ExtraParameter size mismatch");
static_assert(offsetof(ObjectTranslator__ExtraParameter, type) == 0x10, "ObjectTranslator__ExtraParameter.type offset mismatch");
static_assert(offsetof(ObjectTranslator__ExtraParameter, IsEnum) == 0x18, "ObjectTranslator__ExtraParameter.IsEnum offset mismatch");
static_assert(offsetof(ObjectTranslator__ExtraParameter, EnumValue) == 0x1C, "ObjectTranslator__ExtraParameter.EnumValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
