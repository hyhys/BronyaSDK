#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUETOURNAVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEABD0)
#define RPG_GAMECORE_ROGUETOURNAVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEAAE0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournAvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecialAvatarID = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEABD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEAAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAvatarRow_TypeDefinitionIndex = 15523u;
#pragma pack(push, 1)
class RogueTournAvatarRow : public ::Il2CppObject {
public:
    ::System::UInt32 SpecialAvatarID; // 0x10
    ::System::UInt32 AvatarID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNAVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNAVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournAvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournAvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNAVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournAvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNAVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAvatarRow) == 0x18, "RogueTournAvatarRow size mismatch");
static_assert(offsetof(RogueTournAvatarRow, SpecialAvatarID) == 0x10, "RogueTournAvatarRow.SpecialAvatarID offset mismatch");
static_assert(offsetof(RogueTournAvatarRow, AvatarID) == 0x14, "RogueTournAvatarRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
