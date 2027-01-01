#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

#define SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2119CBD0)

namespace System::ComponentModel {
namespace offsets {
struct ReferenceConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2620u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_none = 0x3F380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2119CBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferenceConverter_TypeDefinitionIndex = 2620u;
#pragma pack(push, 1)
class ReferenceConverter : public ::System::ComponentModel::TypeConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_none() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ReferenceConverter_TypeDefinitionIndex, 0x3F380u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2119CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_REFERENCECONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferenceConverter) == 0x10, "ReferenceConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
