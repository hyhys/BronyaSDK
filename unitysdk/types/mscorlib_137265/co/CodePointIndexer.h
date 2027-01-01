#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01CFE0)
#define MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TOINDEX_OFFSET UNITYSDK_OFFSET(0x1E01D210)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct CodePointIndexer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ranges = 0x10u;
    static constexpr ::std::size_t kField_defaultCP = 0x18u;
    static constexpr ::std::size_t kField_TotalCount = 0x1Cu;
    static constexpr ::std::size_t kField_defaultIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01CFE0u;
    static constexpr ::std::uintptr_t kRva_ToIndex = 0x1E01D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodePointIndexer_TypeDefinitionIndex = 29u;
#pragma pack(push, 1)
class CodePointIndexer : public ::Il2CppObject {
public:
    using TableRange = ::Mono::Globalization::Unicode::CodePointIndexer__TableRange;
    ::Il2CppArray<::Mono::Globalization::Unicode::CodePointIndexer__TableRange>* ranges; // 0x10
    ::System::Int32 defaultCP; // 0x18
    ::System::Int32 TotalCount; // 0x1C
    ::System::Int32 defaultIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Int32>* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ToIndex { static constexpr ::std::uintptr_t rva = 0x1E01D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToIndex"; using Fn = Fn_ToIndex; };
    ::System::Int32 ToIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TOINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CODEPOINTINDEXER_TOINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodePointIndexer) == 0x28, "CodePointIndexer size mismatch");
static_assert(offsetof(CodePointIndexer, ranges) == 0x10, "CodePointIndexer.ranges offset mismatch");
static_assert(offsetof(CodePointIndexer, defaultCP) == 0x18, "CodePointIndexer.defaultCP offset mismatch");
static_assert(offsetof(CodePointIndexer, TotalCount) == 0x1C, "CodePointIndexer.TotalCount offset mismatch");
static_assert(offsetof(CodePointIndexer, defaultIndex) == 0x20, "CodePointIndexer.defaultIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
