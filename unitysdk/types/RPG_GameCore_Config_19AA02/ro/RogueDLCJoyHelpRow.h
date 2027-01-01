#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCJOYHELPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB2730)
#define RPG_GAMECORE_ROGUEDLCJOYHELPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB25B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCJoyHelpRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15275u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayShortDesc = 0x10u;
    static constexpr ::std::size_t kField_AeonDimensionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB2730u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB25B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCJoyHelpRow_TypeDefinitionIndex = 15275u;
#pragma pack(push, 1)
class RogueDLCJoyHelpRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID PlayShortDesc; // 0x10
    ::System::UInt32 AeonDimensionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCJOYHELPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCJOYHELPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCJoyHelpRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCJoyHelpRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCJOYHELPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCJoyHelpRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCJOYHELPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCJoyHelpRow) == 0x28, "RogueDLCJoyHelpRow size mismatch");
static_assert(offsetof(RogueDLCJoyHelpRow, PlayShortDesc) == 0x10, "RogueDLCJoyHelpRow.PlayShortDesc offset mismatch");
static_assert(offsetof(RogueDLCJoyHelpRow, AeonDimensionID) == 0x20, "RogueDLCJoyHelpRow.AeonDimensionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
