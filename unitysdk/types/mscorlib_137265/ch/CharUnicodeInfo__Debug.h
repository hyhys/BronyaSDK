#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_CHARUNICODEINFO_DEBUG_ASSERT_OFFSET UNITYSDK_OFFSET(0x1E1D7AA0)

namespace System::Globalization {
namespace offsets {
struct CharUnicodeInfo__Debug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 733u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Assert = 0x1E1D7AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharUnicodeInfo__Debug_TypeDefinitionIndex = 733u;
#pragma pack(push, 1)
class CharUnicodeInfo__Debug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Assert = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_Assert { static constexpr ::std::uintptr_t rva = 0x1E1D7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Assert"; using Fn = Fn_Assert; };
    static ::System::Void Assert(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CHARUNICODEINFO_DEBUG_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CHARUNICODEINFO_DEBUG_ASSERT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharUnicodeInfo__Debug) == 0x10, "CharUnicodeInfo__Debug size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
