#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACFDEBUG_SELECTORINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x3086900)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__SelectorInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41822u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namePtr = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_numLabels = 0xAu;
    static constexpr ::std::size_t kField_globalLabelIndex = 0xCu;
    static constexpr ::std::uintptr_t kRva_Convert = 0x3086900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__SelectorInfoForMarshaling_TypeDefinitionIndex = 41822u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__SelectorInfoForMarshaling {
    ::System::IntPtr namePtr; // 0x0
    ::System::UInt16 index; // 0x8
    ::System::UInt16 numLabels; // 0xA
    ::System::UInt16 globalLabelIndex; // 0xC
    ::std::uint8_t _tail_pad_0xE[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__SelectorInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x3086900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcfDebug__SelectorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_SELECTORINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__SelectorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_SELECTORINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__SelectorInfoForMarshaling) == 0x10, "CriAtomExAcfDebug__SelectorInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfoForMarshaling, namePtr) == 0x0, "CriAtomExAcfDebug__SelectorInfoForMarshaling.namePtr offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfoForMarshaling, index) == 0x8, "CriAtomExAcfDebug__SelectorInfoForMarshaling.index offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfoForMarshaling, numLabels) == 0xA, "CriAtomExAcfDebug__SelectorInfoForMarshaling.numLabels offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__SelectorInfoForMarshaling, globalLabelIndex) == 0xC, "CriAtomExAcfDebug__SelectorInfoForMarshaling.globalLabelIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
