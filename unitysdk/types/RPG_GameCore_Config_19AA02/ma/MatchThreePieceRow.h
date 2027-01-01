#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATCHTHREEPIECEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91E520)
#define RPG_GAMECORE_MATCHTHREEPIECEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91DEA0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreePieceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12333u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SquareBombPath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_RowBombPath = 0x20u;
    static constexpr ::std::size_t kField_PieceID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91E520u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91DEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePieceRow_TypeDefinitionIndex = 12333u;
#pragma pack(push, 1)
class MatchThreePieceRow : public ::Il2CppObject {
public:
    ::System::String* SquareBombPath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* RowBombPath; // 0x20
    ::System::UInt32 PieceID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEPIECEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEPIECEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreePieceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreePieceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEPIECEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreePieceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEPIECEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePieceRow) == 0x30, "MatchThreePieceRow size mismatch");
static_assert(offsetof(MatchThreePieceRow, SquareBombPath) == 0x10, "MatchThreePieceRow.SquareBombPath offset mismatch");
static_assert(offsetof(MatchThreePieceRow, ImagePath) == 0x18, "MatchThreePieceRow.ImagePath offset mismatch");
static_assert(offsetof(MatchThreePieceRow, RowBombPath) == 0x20, "MatchThreePieceRow.RowBombPath offset mismatch");
static_assert(offsetof(MatchThreePieceRow, PieceID) == 0x28, "MatchThreePieceRow.PieceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
