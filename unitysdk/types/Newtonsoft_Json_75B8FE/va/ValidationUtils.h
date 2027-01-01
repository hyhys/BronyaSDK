#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_VALIDATIONUTILS_ARGUMENTNOTNULL_OFFSET UNITYSDK_OFFSET(0x1E3DABB0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct ValidationUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ArgumentNotNull = 0x1E3DABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValidationUtils_TypeDefinitionIndex = 9823u;
#pragma pack(push, 1)
class ValidationUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ArgumentNotNull = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ArgumentNotNull { static constexpr ::std::uintptr_t rva = 0x1E3DABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArgumentNotNull"; using Fn = Fn_ArgumentNotNull; };
    static ::System::Void ArgumentNotNull(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_VALIDATIONUTILS_ARGUMENTNOTNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_VALIDATIONUTILS_ARGUMENTNOTNULL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValidationUtils) == 0x10, "ValidationUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
