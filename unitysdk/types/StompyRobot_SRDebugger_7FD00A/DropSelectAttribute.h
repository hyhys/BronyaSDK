#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRDEBUGGER_DROPSELECTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE18C0)

namespace SRDebugger {
namespace offsets {
struct DropSelectAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39545u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectorName = 0x10u;
    static constexpr ::std::size_t kField_SelectorEvent = 0x18u;
    static constexpr ::std::size_t kField_TextWidth = 0x20u;
    static constexpr ::std::size_t kField_AutoScroll = 0x24u;
    static constexpr ::std::size_t kField_RefreshCategoryOnSelectorChanged = 0x25u;
    static constexpr ::std::size_t kField_TextHeight = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE18C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DropSelectAttribute_TypeDefinitionIndex = 39545u;
#pragma pack(push, 1)
class DropSelectAttribute : public ::System::Attribute {
public:
    ::System::String* SelectorName; // 0x10
    ::System::String* SelectorEvent; // 0x18
    ::System::Single TextWidth; // 0x20
    ::System::Boolean AutoScroll; // 0x24
    ::System::Boolean RefreshCategoryOnSelectorChanged; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Single TextHeight; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::String* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_DROPSELECTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_DROPSELECTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DropSelectAttribute) == 0x30, "DropSelectAttribute size mismatch");
static_assert(offsetof(DropSelectAttribute, SelectorName) == 0x10, "DropSelectAttribute.SelectorName offset mismatch");
static_assert(offsetof(DropSelectAttribute, SelectorEvent) == 0x18, "DropSelectAttribute.SelectorEvent offset mismatch");
static_assert(offsetof(DropSelectAttribute, TextWidth) == 0x20, "DropSelectAttribute.TextWidth offset mismatch");
static_assert(offsetof(DropSelectAttribute, AutoScroll) == 0x24, "DropSelectAttribute.AutoScroll offset mismatch");
static_assert(offsetof(DropSelectAttribute, RefreshCategoryOnSelectorChanged) == 0x25, "DropSelectAttribute.RefreshCategoryOnSelectorChanged offset mismatch");
static_assert(offsetof(DropSelectAttribute, TextHeight) == 0x28, "DropSelectAttribute.TextHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
