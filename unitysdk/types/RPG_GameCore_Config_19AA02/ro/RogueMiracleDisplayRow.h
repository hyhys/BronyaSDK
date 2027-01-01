#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMIRACLEDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FACC7C0)
#define RPG_GAMECORE_ROGUEMIRACLEDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FACC0B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueMiracleDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15221u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MiracleIconPath = 0x10u;
    static constexpr ::std::size_t kField_MiracleFigureIconPath = 0x18u;
    static constexpr ::std::size_t kField_MiracleBGDesc = 0x20u;
    static constexpr ::std::size_t kField_MiracleName = 0x30u;
    static constexpr ::std::size_t kField_MiracleDisplayID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FACC7C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FACC0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleDisplayRow_TypeDefinitionIndex = 15221u;
#pragma pack(push, 1)
class RogueMiracleDisplayRow : public ::Il2CppObject {
public:
    ::System::String* MiracleIconPath; // 0x10
    ::System::String* MiracleFigureIconPath; // 0x18
    ::RPG::Client::TextID MiracleBGDesc; // 0x20
    ::RPG::Client::TextID MiracleName; // 0x30
    ::System::UInt32 MiracleDisplayID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FACC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMIRACLEDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMIRACLEDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMiracleDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FACC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMiracleDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMIRACLEDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMiracleDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMIRACLEDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleDisplayRow) == 0x48, "RogueMiracleDisplayRow size mismatch");
static_assert(offsetof(RogueMiracleDisplayRow, MiracleIconPath) == 0x10, "RogueMiracleDisplayRow.MiracleIconPath offset mismatch");
static_assert(offsetof(RogueMiracleDisplayRow, MiracleFigureIconPath) == 0x18, "RogueMiracleDisplayRow.MiracleFigureIconPath offset mismatch");
static_assert(offsetof(RogueMiracleDisplayRow, MiracleBGDesc) == 0x20, "RogueMiracleDisplayRow.MiracleBGDesc offset mismatch");
static_assert(offsetof(RogueMiracleDisplayRow, MiracleName) == 0x30, "RogueMiracleDisplayRow.MiracleName offset mismatch");
static_assert(offsetof(RogueMiracleDisplayRow, MiracleDisplayID) == 0x40, "RogueMiracleDisplayRow.MiracleDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
