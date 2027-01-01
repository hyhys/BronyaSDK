#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITINFO_MESSAGEPACKFORMATTERATTR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB4B300)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7341u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Arguments = 0x35B00u;
    static constexpr ::std::uint32_t kStatic_FormatterType = 0x35B08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB4B300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr_TypeDefinitionIndex = 7341u;
#pragma pack(push, 1)
class DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_Arguments() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr_TypeDefinitionIndex, 0x35B00u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet_FormatterType() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr_TypeDefinitionIndex, 0x35B08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB4B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITINFO_MESSAGEPACKFORMATTERATTR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICOBJECTTYPEBUILDER_EMITINFO_MESSAGEPACKFORMATTERATTR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr) == 0x10, "DynamicObjectTypeBuilder__EmitInfo__MessagePackFormatterAttr size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
