#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVEGACHAAVATARSTARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F868BD0)
#define RPG_GAMECORE_IDLELIVEGACHAAVATARSTARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F868A50)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveGachaAvatarStarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12190u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarStar = 0x10u;
    static constexpr ::std::size_t kField_AvatarPiece = 0x14u;
    static constexpr ::std::size_t kField_StarAddPower = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F868BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F868A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaAvatarStarRow_TypeDefinitionIndex = 12190u;
#pragma pack(push, 1)
class IdleLiveGachaAvatarStarRow : public ::Il2CppObject {
public:
    ::System::UInt32 AvatarStar; // 0x10
    ::System::UInt32 AvatarPiece; // 0x14
    ::RPG::GameCore::FixPoint StarAddPower; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F868BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGACHAAVATARSTARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGACHAAVATARSTARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGachaAvatarStarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F868A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveGachaAvatarStarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGACHAAVATARSTARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGachaAvatarStarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGACHAAVATARSTARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaAvatarStarRow) == 0x20, "IdleLiveGachaAvatarStarRow size mismatch");
static_assert(offsetof(IdleLiveGachaAvatarStarRow, AvatarStar) == 0x10, "IdleLiveGachaAvatarStarRow.AvatarStar offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarStarRow, AvatarPiece) == 0x14, "IdleLiveGachaAvatarStarRow.AvatarPiece offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarStarRow, StarAddPower) == 0x18, "IdleLiveGachaAvatarStarRow.StarAddPower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
