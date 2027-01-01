#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CuePos3dInfo.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__CueType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__GameVariableInfo.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__PanType.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomEx__SilentMode.h"

#define CRIWARE_CRIATOMEX_CUEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x3083900)

namespace CriWare {
namespace offsets {
struct CriAtomEx__CueInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41607u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_type = 0x4u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_length = 0x18u;
    static constexpr ::std::size_t kField_categories = 0x20u;
    static constexpr ::std::size_t kField_numLimits = 0x28u;
    static constexpr ::std::size_t kField_numBlocks = 0x2Au;
    static constexpr ::std::size_t kField_numTracks = 0x2Cu;
    static constexpr ::std::size_t kField_numRelatedWaveForms = 0x2Eu;
    static constexpr ::std::size_t kField_priority = 0x30u;
    static constexpr ::std::size_t kField_headerVisibility = 0x31u;
    static constexpr ::std::size_t kField_ignore_player_parameter = 0x32u;
    static constexpr ::std::size_t kField_probability = 0x33u;
    static constexpr ::std::size_t kField_panType = 0x34u;
    static constexpr ::std::size_t kField_pos3dInfo = 0x38u;
    static constexpr ::std::size_t kField_gameVariableInfo = 0x80u;
    static constexpr ::std::size_t kField_volume = 0x90u;
    static constexpr ::std::size_t kField_silentMode = 0x94u;
    static constexpr ::std::size_t kField_pitch = 0x98u;
    static constexpr ::std::size_t kField_selectorIndex = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3083900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__CueInfo_TypeDefinitionIndex = 41607u;
#pragma pack(push, 1)
struct CriAtomEx__CueInfo {
    ::System::Int32 id; // 0x0
    ::CriWare::CriAtomEx__CueType type; // 0x4
    ::System::String* name; // 0x8
    ::System::String* userData; // 0x10
    ::System::Int64 length; // 0x18
    ::Il2CppArray<::System::UInt16>* categories; // 0x20
    ::System::Int16 numLimits; // 0x28
    ::System::UInt16 numBlocks; // 0x2A
    ::System::UInt16 numTracks; // 0x2C
    ::System::UInt16 numRelatedWaveForms; // 0x2E
    ::System::Byte priority; // 0x30
    ::System::Byte headerVisibility; // 0x31
    ::System::Byte ignore_player_parameter; // 0x32
    ::System::Byte probability; // 0x33
    ::CriWare::CriAtomEx__PanType panType; // 0x34
    ::CriWare::CriAtomEx__CuePos3dInfo pos3dInfo; // 0x38
    ::CriWare::CriAtomEx__GameVariableInfo gameVariableInfo; // 0x80
    ::System::Single volume; // 0x90
    ::CriWare::CriAtomEx__SilentMode silentMode; // 0x94
    ::System::Single pitch; // 0x98
    ::System::UInt16 selectorIndex; // 0x9C
    ::std::uint8_t _tail_pad_0x9E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3083900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEX_CUEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEX_CUEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__CueInfo) == 0xA0, "CriAtomEx__CueInfo size mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, id) == 0x0, "CriAtomEx__CueInfo.id offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, type) == 0x4, "CriAtomEx__CueInfo.type offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, name) == 0x8, "CriAtomEx__CueInfo.name offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, userData) == 0x10, "CriAtomEx__CueInfo.userData offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, length) == 0x18, "CriAtomEx__CueInfo.length offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, categories) == 0x20, "CriAtomEx__CueInfo.categories offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, numLimits) == 0x28, "CriAtomEx__CueInfo.numLimits offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, numBlocks) == 0x2A, "CriAtomEx__CueInfo.numBlocks offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, numTracks) == 0x2C, "CriAtomEx__CueInfo.numTracks offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, numRelatedWaveForms) == 0x2E, "CriAtomEx__CueInfo.numRelatedWaveForms offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, priority) == 0x30, "CriAtomEx__CueInfo.priority offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, headerVisibility) == 0x31, "CriAtomEx__CueInfo.headerVisibility offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, ignore_player_parameter) == 0x32, "CriAtomEx__CueInfo.ignore_player_parameter offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, probability) == 0x33, "CriAtomEx__CueInfo.probability offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, panType) == 0x34, "CriAtomEx__CueInfo.panType offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, pos3dInfo) == 0x38, "CriAtomEx__CueInfo.pos3dInfo offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, gameVariableInfo) == 0x80, "CriAtomEx__CueInfo.gameVariableInfo offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, volume) == 0x90, "CriAtomEx__CueInfo.volume offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, silentMode) == 0x94, "CriAtomEx__CueInfo.silentMode offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, pitch) == 0x98, "CriAtomEx__CueInfo.pitch offset mismatch");
static_assert(offsetof(CriAtomEx__CueInfo, selectorIndex) == 0x9C, "CriAtomEx__CueInfo.selectorIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
