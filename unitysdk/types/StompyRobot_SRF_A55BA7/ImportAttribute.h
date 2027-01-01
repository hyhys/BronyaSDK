#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRF_IMPORTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F1CCF0)
#define SRF_IMPORTATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20F1CD00)

namespace SRF {
namespace offsets {
struct ImportAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37049u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Service = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F1CCF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20F1CD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImportAttribute_TypeDefinitionIndex = 37049u;
#pragma pack(push, 1)
class ImportAttribute : public ::System::Attribute {
public:
    ::System::Type* Service; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F1CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_IMPORTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_IMPORTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20F1CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_IMPORTATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_IMPORTATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImportAttribute) == 0x18, "ImportAttribute size mismatch");
static_assert(offsetof(ImportAttribute, Service) == 0x10, "ImportAttribute.Service offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
