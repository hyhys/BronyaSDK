#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCMARKTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB6E20)
#define RPG_GAMECORE_ROGUEDLCMARKTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB6760)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCMarkTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15309u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MarkTypeChessBoardIcon = 0x10u;
    static constexpr ::std::size_t kField_MarkTypeNameID = 0x18u;
    static constexpr ::std::size_t kField_BlockIntroID = 0x28u;
    static constexpr ::std::size_t kField_MarkTypeID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB6E20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB6760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCMarkTypeRow_TypeDefinitionIndex = 15309u;
#pragma pack(push, 1)
class RogueDLCMarkTypeRow : public ::Il2CppObject {
public:
    ::System::String* MarkTypeChessBoardIcon; // 0x10
    ::RPG::Client::TextID MarkTypeNameID; // 0x18
    ::System::UInt32 BlockIntroID; // 0x28
    ::System::UInt32 MarkTypeID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCMARKTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCMARKTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCMarkTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCMarkTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCMARKTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCMarkTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCMARKTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCMarkTypeRow) == 0x30, "RogueDLCMarkTypeRow size mismatch");
static_assert(offsetof(RogueDLCMarkTypeRow, MarkTypeChessBoardIcon) == 0x10, "RogueDLCMarkTypeRow.MarkTypeChessBoardIcon offset mismatch");
static_assert(offsetof(RogueDLCMarkTypeRow, MarkTypeNameID) == 0x18, "RogueDLCMarkTypeRow.MarkTypeNameID offset mismatch");
static_assert(offsetof(RogueDLCMarkTypeRow, BlockIntroID) == 0x28, "RogueDLCMarkTypeRow.BlockIntroID offset mismatch");
static_assert(offsetof(RogueDLCMarkTypeRow, MarkTypeID) == 0x2C, "RogueDLCMarkTypeRow.MarkTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
