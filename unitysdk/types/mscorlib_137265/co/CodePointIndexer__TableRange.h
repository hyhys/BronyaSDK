#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TABLERANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB1210)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct CodePointIndexer__TableRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Start = 0x0u;
    static constexpr ::std::size_t kField_End = 0x4u;
    static constexpr ::std::size_t kField_Count = 0x8u;
    static constexpr ::std::size_t kField_IndexStart = 0xCu;
    static constexpr ::std::size_t kField_IndexEnd = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB1210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodePointIndexer__TableRange_TypeDefinitionIndex = 30u;
#pragma pack(push, 1)
struct CodePointIndexer__TableRange {
    ::System::Int32 Start; // 0x0
    ::System::Int32 End; // 0x4
    ::System::Int32 Count; // 0x8
    ::System::Int32 IndexStart; // 0xC
    ::System::Int32 IndexEnd; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TABLERANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TABLERANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodePointIndexer__TableRange) == 0x14, "CodePointIndexer__TableRange size mismatch");
static_assert(offsetof(CodePointIndexer__TableRange, Start) == 0x0, "CodePointIndexer__TableRange.Start offset mismatch");
static_assert(offsetof(CodePointIndexer__TableRange, End) == 0x4, "CodePointIndexer__TableRange.End offset mismatch");
static_assert(offsetof(CodePointIndexer__TableRange, Count) == 0x8, "CodePointIndexer__TableRange.Count offset mismatch");
static_assert(offsetof(CodePointIndexer__TableRange, IndexStart) == 0xC, "CodePointIndexer__TableRange.IndexStart offset mismatch");
static_assert(offsetof(CodePointIndexer__TableRange, IndexEnd) == 0x10, "CodePointIndexer__TableRange.IndexEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
