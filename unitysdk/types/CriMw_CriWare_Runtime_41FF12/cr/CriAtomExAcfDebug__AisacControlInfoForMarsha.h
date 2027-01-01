#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACFDEBUG_AISACCONTROLINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x3086060)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__AisacControlInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namePtr = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x3086060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__AisacControlInfoForMarshaling_TypeDefinitionIndex = 41820u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__AisacControlInfoForMarshaling {
    ::System::IntPtr namePtr; // 0x0
    ::System::UInt32 id; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__AisacControlInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x3086060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcfDebug__AisacControlInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_AISACCONTROLINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__AisacControlInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_AISACCONTROLINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__AisacControlInfoForMarshaling) == 0x10, "CriAtomExAcfDebug__AisacControlInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__AisacControlInfoForMarshaling, namePtr) == 0x0, "CriAtomExAcfDebug__AisacControlInfoForMarshaling.namePtr offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__AisacControlInfoForMarshaling, id) == 0x8, "CriAtomExAcfDebug__AisacControlInfoForMarshaling.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
