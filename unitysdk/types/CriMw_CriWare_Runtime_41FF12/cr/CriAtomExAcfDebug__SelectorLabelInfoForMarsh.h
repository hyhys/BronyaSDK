#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACFDEBUG_SELECTORLABELINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x3086950)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__SelectorLabelInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_selectorNamePtr = 0x0u;
    static constexpr ::std::size_t kField_labelNamePtr = 0x8u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x3086950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__SelectorLabelInfoForMarshaling_TypeDefinitionIndex = 41823u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__SelectorLabelInfoForMarshaling {
    ::System::IntPtr selectorNamePtr; // 0x0
    ::System::IntPtr labelNamePtr; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x3086950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcfDebug__SelectorLabelInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_SELECTORLABELINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__SelectorLabelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_SELECTORLABELINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__SelectorLabelInfoForMarshaling) == 0x10, "CriAtomExAcfDebug__SelectorLabelInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorLabelInfoForMarshaling, selectorNamePtr) == 0x0, "CriAtomExAcfDebug__SelectorLabelInfoForMarshaling.selectorNamePtr offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorLabelInfoForMarshaling, labelNamePtr) == 0x8, "CriAtomExAcfDebug__SelectorLabelInfoForMarshaling.labelNamePtr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
