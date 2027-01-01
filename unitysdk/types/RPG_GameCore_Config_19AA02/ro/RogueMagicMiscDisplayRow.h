#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEMAGICMISCDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAC5880)
#define RPG_GAMECORE_ROGUEMAGICMISCDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAC5700)

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicMiscDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15398u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayID = 0x10u;
    static constexpr ::std::size_t kField_DisplayContent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAC5880u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAC5700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMagicMiscDisplayRow_TypeDefinitionIndex = 15398u;
#pragma pack(push, 1)
class RogueMagicMiscDisplayRow : public ::Il2CppObject {
public:
    ::System::UInt32 DisplayID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID DisplayContent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAC5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICMISCDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICMISCDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicMiscDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAC5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueMagicMiscDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEMAGICMISCDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueMagicMiscDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEMAGICMISCDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMagicMiscDisplayRow) == 0x28, "RogueMagicMiscDisplayRow size mismatch");
static_assert(offsetof(RogueMagicMiscDisplayRow, DisplayID) == 0x10, "RogueMagicMiscDisplayRow.DisplayID offset mismatch");
static_assert(offsetof(RogueMagicMiscDisplayRow, DisplayContent) == 0x18, "RogueMagicMiscDisplayRow.DisplayContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
