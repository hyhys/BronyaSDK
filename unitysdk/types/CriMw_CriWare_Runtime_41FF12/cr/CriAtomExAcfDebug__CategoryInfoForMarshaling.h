#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMEXACFDEBUG_CATEGORYINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x30860A0)

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__CategoryInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41818u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupNo = 0x0u;
    static constexpr ::std::size_t kField_id = 0x4u;
    static constexpr ::std::size_t kField_namePtr = 0x8u;
    static constexpr ::std::size_t kField_numCueLimits = 0x10u;
    static constexpr ::std::size_t kField_volume = 0x14u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x30860A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__CategoryInfoForMarshaling_TypeDefinitionIndex = 41818u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__CategoryInfoForMarshaling {
    ::System::UInt32 groupNo; // 0x0
    ::System::UInt32 id; // 0x4
    ::System::IntPtr namePtr; // 0x8
    ::System::UInt32 numCueLimits; // 0x10
    ::System::Single volume; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x30860A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcfDebug__CategoryInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACFDEBUG_CATEGORYINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcfDebug__CategoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACFDEBUG_CATEGORYINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__CategoryInfoForMarshaling) == 0x18, "CriAtomExAcfDebug__CategoryInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfoForMarshaling, groupNo) == 0x0, "CriAtomExAcfDebug__CategoryInfoForMarshaling.groupNo offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfoForMarshaling, id) == 0x4, "CriAtomExAcfDebug__CategoryInfoForMarshaling.id offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfoForMarshaling, namePtr) == 0x8, "CriAtomExAcfDebug__CategoryInfoForMarshaling.namePtr offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfoForMarshaling, numCueLimits) == 0x10, "CriAtomExAcfDebug__CategoryInfoForMarshaling.numCueLimits offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfoForMarshaling, volume) == 0x14, "CriAtomExAcfDebug__CategoryInfoForMarshaling.volume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
