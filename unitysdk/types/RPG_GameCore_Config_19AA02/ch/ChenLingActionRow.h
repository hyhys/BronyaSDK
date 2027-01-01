#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingActionType.h"

#define RPG_GAMECORE_CHENLINGACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63DAE0)
#define RPG_GAMECORE_CHENLINGACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F63D9A0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11439u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_ActionType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63DAE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F63D9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingActionRow_TypeDefinitionIndex = 11439u;
#pragma pack(push, 1)
class ChenLingActionRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::ChenLingActionType ActionType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F63D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingActionRow) == 0x18, "ChenLingActionRow size mismatch");
static_assert(offsetof(ChenLingActionRow, ID) == 0x10, "ChenLingActionRow.ID offset mismatch");
static_assert(offsetof(ChenLingActionRow, ActionType) == 0x14, "ChenLingActionRow.ActionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
