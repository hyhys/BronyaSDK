#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEAVATARUPGRADELIMITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F865640)
#define RPG_GAMECORE_IDLELIVEAVATARUPGRADELIMITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F865520)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAvatarUpgradeLimitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12136u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LevelLimit = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F865640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F865520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarUpgradeLimitRow_TypeDefinitionIndex = 12136u;
#pragma pack(push, 1)
class IdleLiveAvatarUpgradeLimitRow : public ::Il2CppObject {
public:
    ::System::UInt32 LevelLimit; // 0x10
    ::System::UInt32 UnlockID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F865640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARUPGRADELIMITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARUPGRADELIMITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarUpgradeLimitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F865520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveAvatarUpgradeLimitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARUPGRADELIMITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarUpgradeLimitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARUPGRADELIMITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarUpgradeLimitRow) == 0x18, "IdleLiveAvatarUpgradeLimitRow size mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeLimitRow, LevelLimit) == 0x10, "IdleLiveAvatarUpgradeLimitRow.LevelLimit offset mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeLimitRow, UnlockID) == 0x14, "IdleLiveAvatarUpgradeLimitRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
