#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GAMEMODEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B1F50)
#define RPG_GAMECORE_GAMEMODEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7B1E00)

namespace RPG::GameCore {
namespace offsets {
struct GameModeGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GamemodeList = 0x10u;
    static constexpr ::std::size_t kField_GameModeGroupID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B1F50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7B1E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameModeGroupRow_TypeDefinitionIndex = 13324u;
#pragma pack(push, 1)
class GameModeGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::GameModeType>* GamemodeList; // 0x10
    ::System::UInt32 GameModeGroupID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEMODEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEMODEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameModeGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7B1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameModeGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEMODEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameModeGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEMODEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameModeGroupRow) == 0x20, "GameModeGroupRow size mismatch");
static_assert(offsetof(GameModeGroupRow, GamemodeList) == 0x10, "GameModeGroupRow.GamemodeList offset mismatch");
static_assert(offsetof(GameModeGroupRow, GameModeGroupID) == 0x18, "GameModeGroupRow.GameModeGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
