#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SR_T3834_FORMAT_OFFSET UNITYSDK_OFFSET(0x21014280)

namespace offsets {
struct SR_T3834_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Format = 0x21014280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T3834_TypeDefinitionIndex = 3834u;
#pragma pack(push, 1)
class SR_T3834 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x21014280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T3834_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T3834_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T3834) == 0x10, "SR_T3834 size mismatch");
UNITYSDK_DIAG_POP
