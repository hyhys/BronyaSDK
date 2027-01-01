#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"

#define RPG_GAMECORE_BOXINGCLUBNATURECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53BCD0)
#define RPG_GAMECORE_BOXINGCLUBNATURECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F53B600)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubNatureConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13364u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NatureIconBackGround = 0x10u;
    static constexpr ::std::size_t kField_BoxingBuffBackground = 0x18u;
    static constexpr ::std::size_t kField_BoxingBuffIcon = 0x20u;
    static constexpr ::std::size_t kField_BoxingBuffIconBackground = 0x28u;
    static constexpr ::std::size_t kField_BoxingClubNatureType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53BCD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F53B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubNatureConfigRow_TypeDefinitionIndex = 13364u;
#pragma pack(push, 1)
class BoxingClubNatureConfigRow : public ::Il2CppObject {
public:
    ::System::String* NatureIconBackGround; // 0x10
    ::System::String* BoxingBuffBackground; // 0x18
    ::System::String* BoxingBuffIcon; // 0x20
    ::System::String* BoxingBuffIconBackground; // 0x28
    ::RPG::GameCore::AttackDamageType BoxingClubNatureType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBNATURECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBNATURECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubNatureConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F53B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubNatureConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBNATURECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubNatureConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBNATURECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubNatureConfigRow) == 0x38, "BoxingClubNatureConfigRow size mismatch");
static_assert(offsetof(BoxingClubNatureConfigRow, NatureIconBackGround) == 0x10, "BoxingClubNatureConfigRow.NatureIconBackGround offset mismatch");
static_assert(offsetof(BoxingClubNatureConfigRow, BoxingBuffBackground) == 0x18, "BoxingClubNatureConfigRow.BoxingBuffBackground offset mismatch");
static_assert(offsetof(BoxingClubNatureConfigRow, BoxingBuffIcon) == 0x20, "BoxingClubNatureConfigRow.BoxingBuffIcon offset mismatch");
static_assert(offsetof(BoxingClubNatureConfigRow, BoxingBuffIconBackground) == 0x28, "BoxingClubNatureConfigRow.BoxingBuffIconBackground offset mismatch");
static_assert(offsetof(BoxingClubNatureConfigRow, BoxingClubNatureType) == 0x30, "BoxingClubNatureConfigRow.BoxingClubNatureType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
