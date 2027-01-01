#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueWorkbenchFuncType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICWORKBENCHFUNCROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC90D0)
#define RPG_GAMECORE_ROGUEMAGICWORKBENCHFUNCROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC8E20)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicWorkbenchFuncRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15396u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FuncIcon = 0x10u;
    static constexpr ::std::size_t kField_FuncName = 0x18u;
    static constexpr ::std::size_t kField_FuncID = 0x28u;
    static constexpr ::std::size_t kField_FuncType = 0x2Cu;
    static constexpr ::std::size_t kField_FuncDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC90D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC8E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicWorkbenchFuncRow_TypeDefinitionIndex = 15396u;
#pragma pack(push, 1)
class RogueMagicWorkbenchFuncRow : public ::Il2CppObject {
public:
    ::System::String* FuncIcon; // 0x10
    ::RPG::Client::TextID FuncName; // 0x18
    ::System::UInt32 FuncID; // 0x28
    ::RPG::GameCore::RogueWorkbenchFuncType FuncType; // 0x2C
    ::RPG::Client::TextID FuncDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICWORKBENCHFUNCROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICWORKBENCHFUNCROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicWorkbenchFuncRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicWorkbenchFuncRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICWORKBENCHFUNCROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicWorkbenchFuncRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICWORKBENCHFUNCROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicWorkbenchFuncRow) == 0x40, "RogueMagicWorkbenchFuncRow size mismatch");
static_assert(offsetof(RogueMagicWorkbenchFuncRow, FuncIcon) == 0x10, "RogueMagicWorkbenchFuncRow.FuncIcon offset mismatch");
static_assert(offsetof(RogueMagicWorkbenchFuncRow, FuncName) == 0x18, "RogueMagicWorkbenchFuncRow.FuncName offset mismatch");
static_assert(offsetof(RogueMagicWorkbenchFuncRow, FuncID) == 0x28, "RogueMagicWorkbenchFuncRow.FuncID offset mismatch");
static_assert(offsetof(RogueMagicWorkbenchFuncRow, FuncType) == 0x2C, "RogueMagicWorkbenchFuncRow.FuncType offset mismatch");
static_assert(offsetof(RogueMagicWorkbenchFuncRow, FuncDesc) == 0x30, "RogueMagicWorkbenchFuncRow.FuncDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
