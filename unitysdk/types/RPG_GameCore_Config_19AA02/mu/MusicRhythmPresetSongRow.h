#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSICRHYTHMPRESETSONGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F992650)
#define RPG_GAMECORE_MUSICRHYTHMPRESETSONGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F992410)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmPresetSongRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14798u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PresetGridConfig = 0x10u;
    static constexpr ::std::size_t kField_PresetDesc = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_PresetName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F992650u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F992410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmPresetSongRow_TypeDefinitionIndex = 14798u;
#pragma pack(push, 1)
class MusicRhythmPresetSongRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PresetGridConfig; // 0x10
    ::RPG::Client::TextID PresetDesc; // 0x18
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID PresetName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F992650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMPRESETSONGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMPRESETSONGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmPresetSongRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F992410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmPresetSongRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMPRESETSONGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmPresetSongRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMPRESETSONGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmPresetSongRow) == 0x40, "MusicRhythmPresetSongRow size mismatch");
static_assert(offsetof(MusicRhythmPresetSongRow, PresetGridConfig) == 0x10, "MusicRhythmPresetSongRow.PresetGridConfig offset mismatch");
static_assert(offsetof(MusicRhythmPresetSongRow, PresetDesc) == 0x18, "MusicRhythmPresetSongRow.PresetDesc offset mismatch");
static_assert(offsetof(MusicRhythmPresetSongRow, ID) == 0x28, "MusicRhythmPresetSongRow.ID offset mismatch");
static_assert(offsetof(MusicRhythmPresetSongRow, PresetName) == 0x30, "MusicRhythmPresetSongRow.PresetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
