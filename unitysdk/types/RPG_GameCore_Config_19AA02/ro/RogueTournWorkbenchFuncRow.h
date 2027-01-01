#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueWorkbenchFuncType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNWORKBENCHFUNCROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFCC70)
#define RPG_GAMECORE_ROGUETOURNWORKBENCHFUNCROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAFC980)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournWorkbenchFuncRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15494u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisableFuncDesc = 0x10u;
    static constexpr ::std::size_t kField_FuncName = 0x20u;
    static constexpr ::std::size_t kField_FuncDesc = 0x30u;
    static constexpr ::std::size_t kField_FuncType = 0x40u;
    static constexpr ::std::size_t kField_FuncID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFCC70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAFC980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournWorkbenchFuncRow_TypeDefinitionIndex = 15494u;
#pragma pack(push, 1)
class RogueTournWorkbenchFuncRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID DisableFuncDesc; // 0x10
    ::RPG::Client::TextID FuncName; // 0x20
    ::RPG::Client::TextID FuncDesc; // 0x30
    ::RPG::GameCore::RogueWorkbenchFuncType FuncType; // 0x40
    ::System::UInt32 FuncID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNWORKBENCHFUNCROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNWORKBENCHFUNCROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournWorkbenchFuncRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAFC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournWorkbenchFuncRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNWORKBENCHFUNCROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournWorkbenchFuncRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNWORKBENCHFUNCROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournWorkbenchFuncRow) == 0x48, "RogueTournWorkbenchFuncRow size mismatch");
static_assert(offsetof(RogueTournWorkbenchFuncRow, DisableFuncDesc) == 0x10, "RogueTournWorkbenchFuncRow.DisableFuncDesc offset mismatch");
static_assert(offsetof(RogueTournWorkbenchFuncRow, FuncName) == 0x20, "RogueTournWorkbenchFuncRow.FuncName offset mismatch");
static_assert(offsetof(RogueTournWorkbenchFuncRow, FuncDesc) == 0x30, "RogueTournWorkbenchFuncRow.FuncDesc offset mismatch");
static_assert(offsetof(RogueTournWorkbenchFuncRow, FuncType) == 0x40, "RogueTournWorkbenchFuncRow.FuncType offset mismatch");
static_assert(offsetof(RogueTournWorkbenchFuncRow, FuncID) == 0x44, "RogueTournWorkbenchFuncRow.FuncID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
