#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CharacterEncoding.h"

#define CRIWARE_CRIATOMEXACBDEBUG_ACBINFOFORMARSHALING_CONVERT_OFFSET UNITYSDK_OFFSET(0x3083E40)

namespace CriWare {
namespace offsets {
struct CriAtomExAcbDebug__AcbInfoForMarshaling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41826u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_namePtr = 0x0u;
    static constexpr ::std::size_t kField_size = 0x8u;
    static constexpr ::std::size_t kField_version = 0xCu;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_language = 0x18u;
    static constexpr ::std::size_t kField_characterEncoding = 0x20u;
    static constexpr ::std::size_t kField_volume = 0x24u;
    static constexpr ::std::size_t kField_numCues = 0x28u;
    static constexpr ::std::uintptr_t kRva_Convert = 0x3083E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcbDebug__AcbInfoForMarshaling_TypeDefinitionIndex = 41826u;
#pragma pack(push, 1)
struct CriAtomExAcbDebug__AcbInfoForMarshaling {
    ::System::IntPtr namePtr; // 0x0
    ::System::UInt32 size; // 0x8
    ::System::UInt32 version; // 0xC
    ::System::String* userData; // 0x10
    ::System::String* language; // 0x18
    ::CriWare::CriAtomEx__CharacterEncoding characterEncoding; // 0x20
    ::System::Single volume; // 0x24
    ::System::Int32 numCues; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Convert = ::System::Void (*)(void*, ::CriWare::CriAtomExAcbDebug__AcbInfo*, const ::MethodInfo*);
    struct Hook_Convert { static constexpr ::std::uintptr_t rva = 0x3083E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Convert"; using Fn = Fn_Convert; };
    ::System::Void Convert(::CriWare::CriAtomExAcbDebug__AcbInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXACBDEBUG_ACBINFOFORMARSHALING_CONVERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAtomExAcbDebug__AcbInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXACBDEBUG_ACBINFOFORMARSHALING_CONVERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcbDebug__AcbInfoForMarshaling) == 0x30, "CriAtomExAcbDebug__AcbInfoForMarshaling size mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, namePtr) == 0x0, "CriAtomExAcbDebug__AcbInfoForMarshaling.namePtr offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, size) == 0x8, "CriAtomExAcbDebug__AcbInfoForMarshaling.size offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, version) == 0xC, "CriAtomExAcbDebug__AcbInfoForMarshaling.version offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, userData) == 0x10, "CriAtomExAcbDebug__AcbInfoForMarshaling.userData offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, language) == 0x18, "CriAtomExAcbDebug__AcbInfoForMarshaling.language offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, characterEncoding) == 0x20, "CriAtomExAcbDebug__AcbInfoForMarshaling.characterEncoding offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, volume) == 0x24, "CriAtomExAcbDebug__AcbInfoForMarshaling.volume offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfoForMarshaling, numCues) == 0x28, "CriAtomExAcbDebug__AcbInfoForMarshaling.numCues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
