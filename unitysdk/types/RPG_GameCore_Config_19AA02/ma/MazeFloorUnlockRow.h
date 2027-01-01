#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAZEFLOORUNLOCKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92C5B0)
#define RPG_GAMECORE_MAZEFLOORUNLOCKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92C480)

namespace RPG::GameCore {
namespace offsets {
struct MazeFloorUnlockRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14587u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditionExpression = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92C5B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92C480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeFloorUnlockRow_TypeDefinitionIndex = 14587u;
#pragma pack(push, 1)
class MazeFloorUnlockRow : public ::Il2CppObject {
public:
    ::System::String* UnlockConditionExpression; // 0x10
    ::System::UInt32 FloorID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFLOORUNLOCKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFLOORUNLOCKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFloorUnlockRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeFloorUnlockRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFLOORUNLOCKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFloorUnlockRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFLOORUNLOCKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeFloorUnlockRow) == 0x20, "MazeFloorUnlockRow size mismatch");
static_assert(offsetof(MazeFloorUnlockRow, UnlockConditionExpression) == 0x10, "MazeFloorUnlockRow.UnlockConditionExpression offset mismatch");
static_assert(offsetof(MazeFloorUnlockRow, FloorID) == 0x18, "MazeFloorUnlockRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
