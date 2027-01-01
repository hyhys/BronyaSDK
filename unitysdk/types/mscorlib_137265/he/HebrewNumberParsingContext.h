#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/he/HebrewNumber__HS.h"

#define SYSTEM_GLOBALIZATION_HEBREWNUMBERPARSINGCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBCD40)

namespace System::Globalization {
namespace offsets {
struct HebrewNumberParsingContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 753u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x0u;
    static constexpr ::std::size_t kField_result = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBCD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HebrewNumberParsingContext_TypeDefinitionIndex = 753u;
#pragma pack(push, 1)
struct HebrewNumberParsingContext {
    ::System::Globalization::HebrewNumber__HS state; // 0x0
    ::System::Int32 result; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_HEBREWNUMBERPARSINGCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_HEBREWNUMBERPARSINGCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HebrewNumberParsingContext) == 0x8, "HebrewNumberParsingContext size mismatch");
static_assert(offsetof(HebrewNumberParsingContext, state) == 0x0, "HebrewNumberParsingContext.state offset mismatch");
static_assert(offsetof(HebrewNumberParsingContext, result) == 0x4, "HebrewNumberParsingContext.result offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
