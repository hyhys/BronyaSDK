#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLESPECIALUIINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9337A0)
#define RPG_GAMECORE_MAZEPUZZLESPECIALUIINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F933040)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleSpecialUIInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14560u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc02 = 0x10u;
    static constexpr ::std::size_t kField_Desc03 = 0x18u;
    static constexpr ::std::size_t kField_Desc01 = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_PuzzleType = 0x30u;
    static constexpr ::std::size_t kField_IsUImode = 0x34u;
    static constexpr ::std::size_t kField_SpecialModeID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9337A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F933040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleSpecialUIInfoRow_TypeDefinitionIndex = 14560u;
#pragma pack(push, 1)
class MazePuzzleSpecialUIInfoRow : public ::Il2CppObject {
public:
    ::System::String* Desc02; // 0x10
    ::System::String* Desc03; // 0x18
    ::System::String* Desc01; // 0x20
    ::System::String* Title; // 0x28
    ::System::UInt32 PuzzleType; // 0x30
    ::System::Boolean IsUImode; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 SpecialModeID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLESPECIALUIINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLESPECIALUIINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleSpecialUIInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F933040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleSpecialUIInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLESPECIALUIINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleSpecialUIInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLESPECIALUIINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleSpecialUIInfoRow) == 0x40, "MazePuzzleSpecialUIInfoRow size mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, Desc02) == 0x10, "MazePuzzleSpecialUIInfoRow.Desc02 offset mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, Desc03) == 0x18, "MazePuzzleSpecialUIInfoRow.Desc03 offset mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, Desc01) == 0x20, "MazePuzzleSpecialUIInfoRow.Desc01 offset mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, Title) == 0x28, "MazePuzzleSpecialUIInfoRow.Title offset mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, PuzzleType) == 0x30, "MazePuzzleSpecialUIInfoRow.PuzzleType offset mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, IsUImode) == 0x34, "MazePuzzleSpecialUIInfoRow.IsUImode offset mismatch");
static_assert(offsetof(MazePuzzleSpecialUIInfoRow, SpecialModeID) == 0x38, "MazePuzzleSpecialUIInfoRow.SpecialModeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
