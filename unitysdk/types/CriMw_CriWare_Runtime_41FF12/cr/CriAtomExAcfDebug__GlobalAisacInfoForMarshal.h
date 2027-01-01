#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACFDEBUG_GLOBALAISACINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x30868A0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__GlobalAisacInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41821u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namePtr = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::size_t kField_numGraphs = 0xAu;
    static constexpr ::std::size_t kField_type = 0xCu;
    static constexpr ::std::size_t kField_randomRange = 0x10u;
    static constexpr ::std::size_t kField_controlId = 0x14u;
    static constexpr ::std::size_t kField_dummy = 0x16u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x30868A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__GlobalAisacInfoForMarshaling_TypeDefinitionIndex = 41821u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__GlobalAisacInfoForMarshaling {
    ::System::IntPtr namePtr; // 0x0
    ::System::UInt16 index; // 0x8
    ::System::UInt16 numGraphs; // 0xA
    ::System::UInt32 type; // 0xC
    ::System::Single randomRange; // 0x10
    ::System::UInt16 controlId; // 0x14
    ::System::UInt16 dummy; // 0x16
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x30868A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcfDebug__GlobalAisacInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_GLOBALAISACINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__GlobalAisacInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_GLOBALAISACINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling) == 0x18, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, namePtr) == 0x0, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.namePtr offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, index) == 0x8, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.index offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, numGraphs) == 0xA, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.numGraphs offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, type) == 0xC, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.type offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, randomRange) == 0x10, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.randomRange offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, controlId) == 0x14, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.controlId offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__GlobalAisacInfoForMarshaling, dummy) == 0x16, "CriAtomExAcfDebug__GlobalAisacInfoForMarshaling.dummy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
