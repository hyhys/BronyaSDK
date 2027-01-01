#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveSpineAnimTriggerType.h"

#define RPG_GAMECORE_IDLELIVESPINEUNLOCKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86D220)
#define RPG_GAMECORE_IDLELIVESPINEUNLOCKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86D0E0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpineUnlockRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12242u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerType = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86D220u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86D0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpineUnlockRow_TypeDefinitionIndex = 12242u;
#pragma pack(push, 1)
class IdleLiveSpineUnlockRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::IdleLiveSpineAnimTriggerType TriggerType; // 0x10
    ::System::UInt32 UnlockID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPINEUNLOCKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPINEUNLOCKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpineUnlockRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpineUnlockRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPINEUNLOCKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpineUnlockRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPINEUNLOCKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpineUnlockRow) == 0x18, "IdleLiveSpineUnlockRow size mismatch");
static_assert(offsetof(IdleLiveSpineUnlockRow, TriggerType) == 0x10, "IdleLiveSpineUnlockRow.TriggerType offset mismatch");
static_assert(offsetof(IdleLiveSpineUnlockRow, UnlockID) == 0x14, "IdleLiveSpineUnlockRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
