#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_GAMECORE_BOXINGBREAKBUFFSELECTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5380F0)
#define RPG_GAMECORE_BOXINGBREAKBUFFSELECTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F537AA0)

namespace RPG::GameCore {
namespace offsets {
struct BoxingBreakBuffSelectConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13358u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffectIDList = 0x10u;
    static constexpr ::std::size_t kField_BoxingClubNatureType = 0x18u;
    static constexpr ::std::size_t kField_BoxingClubBuffID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5380F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F537AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingBreakBuffSelectConfigRow_TypeDefinitionIndex = 13358u;
#pragma pack(push, 1)
class BoxingBreakBuffSelectConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraEffectIDList; // 0x10
    ::RPG::GameCore::AttackDamageType BoxingClubNatureType; // 0x18
    ::System::UInt32 BoxingClubBuffID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5380F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGBREAKBUFFSELECTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGBREAKBUFFSELECTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingBreakBuffSelectConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F537AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingBreakBuffSelectConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGBREAKBUFFSELECTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingBreakBuffSelectConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGBREAKBUFFSELECTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingBreakBuffSelectConfigRow) == 0x20, "BoxingBreakBuffSelectConfigRow size mismatch");
static_assert(offsetof(BoxingBreakBuffSelectConfigRow, ExtraEffectIDList) == 0x10, "BoxingBreakBuffSelectConfigRow.ExtraEffectIDList offset mismatch");
static_assert(offsetof(BoxingBreakBuffSelectConfigRow, BoxingClubNatureType) == 0x18, "BoxingBreakBuffSelectConfigRow.BoxingClubNatureType offset mismatch");
static_assert(offsetof(BoxingBreakBuffSelectConfigRow, BoxingClubBuffID) == 0x1C, "BoxingBreakBuffSelectConfigRow.BoxingClubBuffID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
