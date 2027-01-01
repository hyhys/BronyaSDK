#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CharacterEncoding.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcbDebug__AcbInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41825u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_size = 0x8u;
    static constexpr ::std::size_t kField_version = 0xCu;
    static constexpr ::std::size_t kField_characterEncoding = 0x10u;
    static constexpr ::std::size_t kField_volume = 0x14u;
    static constexpr ::std::size_t kField_numCues = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcbDebug__AcbInfo_TypeDefinitionIndex = 41825u;
#pragma pack(push, 1)
struct CriAtomExAcbDebug__AcbInfo {
    ::System::String* name; // 0x0
    ::System::UInt32 size; // 0x8
    ::System::UInt32 version; // 0xC
    ::CriWare::CriAtomEx__CharacterEncoding characterEncoding; // 0x10
    ::System::Single volume; // 0x14
    ::System::Int32 numCues; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcbDebug__AcbInfo) == 0x20, "CriAtomExAcbDebug__AcbInfo size mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfo, name) == 0x0, "CriAtomExAcbDebug__AcbInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfo, size) == 0x8, "CriAtomExAcbDebug__AcbInfo.size offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfo, version) == 0xC, "CriAtomExAcbDebug__AcbInfo.version offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfo, characterEncoding) == 0x10, "CriAtomExAcbDebug__AcbInfo.characterEncoding offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfo, volume) == 0x14, "CriAtomExAcbDebug__AcbInfo.volume offset mismatch");
static_assert(offsetof(CriAtomExAcbDebug__AcbInfo, numCues) == 0x18, "CriAtomExAcbDebug__AcbInfo.numCues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
