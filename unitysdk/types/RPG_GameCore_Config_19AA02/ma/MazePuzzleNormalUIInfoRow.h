#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEPUZZLENORMALUIINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F931F30)
#define RPG_GAMECORE_MAZEPUZZLENORMALUIINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F931870)

namespace RPG::GameCore {
namespace offsets {
struct MazePuzzleNormalUIInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14558u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Title = 0x10u;
    static constexpr ::std::size_t kField_Desc01 = 0x18u;
    static constexpr ::std::size_t kField_Desc03 = 0x20u;
    static constexpr ::std::size_t kField_Desc02 = 0x28u;
    static constexpr ::std::size_t kField_NormalModeID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F931F30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F931870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazePuzzleNormalUIInfoRow_TypeDefinitionIndex = 14558u;
#pragma pack(push, 1)
class MazePuzzleNormalUIInfoRow : public ::Il2CppObject {
public:
    ::System::String* Title; // 0x10
    ::System::String* Desc01; // 0x18
    ::System::String* Desc03; // 0x20
    ::System::String* Desc02; // 0x28
    ::System::UInt32 NormalModeID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F931F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLENORMALUIINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLENORMALUIINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleNormalUIInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F931870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazePuzzleNormalUIInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEPUZZLENORMALUIINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazePuzzleNormalUIInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEPUZZLENORMALUIINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazePuzzleNormalUIInfoRow) == 0x38, "MazePuzzleNormalUIInfoRow size mismatch");
static_assert(offsetof(MazePuzzleNormalUIInfoRow, Title) == 0x10, "MazePuzzleNormalUIInfoRow.Title offset mismatch");
static_assert(offsetof(MazePuzzleNormalUIInfoRow, Desc01) == 0x18, "MazePuzzleNormalUIInfoRow.Desc01 offset mismatch");
static_assert(offsetof(MazePuzzleNormalUIInfoRow, Desc03) == 0x20, "MazePuzzleNormalUIInfoRow.Desc03 offset mismatch");
static_assert(offsetof(MazePuzzleNormalUIInfoRow, Desc02) == 0x28, "MazePuzzleNormalUIInfoRow.Desc02 offset mismatch");
static_assert(offsetof(MazePuzzleNormalUIInfoRow, NormalModeID) == 0x30, "MazePuzzleNormalUIInfoRow.NormalModeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
