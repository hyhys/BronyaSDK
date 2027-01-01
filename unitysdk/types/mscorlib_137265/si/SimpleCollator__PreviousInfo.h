#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_PREVIOUSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB1260)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct SimpleCollator__PreviousInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Code = 0x0u;
    static constexpr ::std::size_t kField_SortKey = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB1260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleCollator__PreviousInfo_TypeDefinitionIndex = 41u;
#pragma pack(push, 1)
struct SimpleCollator__PreviousInfo {
    ::System::Int32 Code; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Byte* SortKey; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_PREVIOUSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SIMPLECOLLATOR_PREVIOUSINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleCollator__PreviousInfo) == 0x10, "SimpleCollator__PreviousInfo size mismatch");
static_assert(offsetof(SimpleCollator__PreviousInfo, Code) == 0x0, "SimpleCollator__PreviousInfo.Code offset mismatch");
static_assert(offsetof(SimpleCollator__PreviousInfo, SortKey) == 0x8, "SimpleCollator__PreviousInfo.SortKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
