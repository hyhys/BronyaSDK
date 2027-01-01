#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SRDEBUGGER_LAYOUTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE7050)

namespace SRDebugger {
namespace offsets {
struct LayoutAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39551u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreferredWidth = 0x10u;
    static constexpr ::std::size_t kField_PreferredHeight = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE7050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayoutAttribute_TypeDefinitionIndex = 39551u;
#pragma pack(push, 1)
class LayoutAttribute : public ::System::Attribute {
public:
    ::System::Single PreferredWidth; // 0x10
    ::System::Single PreferredHeight; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_LAYOUTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_LAYOUTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayoutAttribute) == 0x18, "LayoutAttribute size mismatch");
static_assert(offsetof(LayoutAttribute, PreferredWidth) == 0x10, "LayoutAttribute.PreferredWidth offset mismatch");
static_assert(offsetof(LayoutAttribute, PreferredHeight) == 0x14, "LayoutAttribute.PreferredHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
