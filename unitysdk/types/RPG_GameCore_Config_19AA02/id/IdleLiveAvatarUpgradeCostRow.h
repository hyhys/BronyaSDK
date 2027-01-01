#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEAVATARUPGRADECOSTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F865510)
#define RPG_GAMECORE_IDLELIVEAVATARUPGRADECOSTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8653F0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAvatarUpgradeCostRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12103u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cost = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F865510u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8653F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarUpgradeCostRow_TypeDefinitionIndex = 12103u;
#pragma pack(push, 1)
class IdleLiveAvatarUpgradeCostRow : public ::Il2CppObject {
public:
    ::System::UInt32 Cost; // 0x10
    ::System::UInt32 Level; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F865510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARUPGRADECOSTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARUPGRADECOSTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarUpgradeCostRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8653F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveAvatarUpgradeCostRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARUPGRADECOSTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarUpgradeCostRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARUPGRADECOSTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarUpgradeCostRow) == 0x18, "IdleLiveAvatarUpgradeCostRow size mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeCostRow, Cost) == 0x10, "IdleLiveAvatarUpgradeCostRow.Cost offset mismatch");
static_assert(offsetof(IdleLiveAvatarUpgradeCostRow, Level) == 0x14, "IdleLiveAvatarUpgradeCostRow.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
