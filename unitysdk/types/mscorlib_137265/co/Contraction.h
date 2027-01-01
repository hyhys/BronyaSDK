#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_CONTRACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01D280)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct Contraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SortKey = 0x10u;
    static constexpr ::std::size_t kField_Replacement = 0x18u;
    static constexpr ::std::size_t kField_Source = 0x20u;
    static constexpr ::std::size_t kField_Index = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01D280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Contraction_TypeDefinitionIndex = 32u;
#pragma pack(push, 1)
class Contraction : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* SortKey; // 0x10
    ::System::String* Replacement; // 0x18
    ::Il2CppArray<::System::Char>* Source; // 0x20
    ::System::Int32 Index; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::Char>* a2, ::System::String* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CONTRACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Char>*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CONTRACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Contraction) == 0x30, "Contraction size mismatch");
static_assert(offsetof(Contraction, SortKey) == 0x10, "Contraction.SortKey offset mismatch");
static_assert(offsetof(Contraction, Replacement) == 0x18, "Contraction.Replacement offset mismatch");
static_assert(offsetof(Contraction, Source) == 0x20, "Contraction.Source offset mismatch");
static_assert(offsetof(Contraction, Index) == 0x28, "Contraction.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
