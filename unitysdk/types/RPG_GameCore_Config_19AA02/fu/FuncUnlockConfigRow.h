#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FUNCUNLOCKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F797EA0)
#define RPG_GAMECORE_FUNCUNLOCKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7971C0)

namespace RPG::GameCore {
namespace offsets {
struct FuncUnlockConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13755u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShowCondition = 0x10u;
    static constexpr ::std::size_t kField_Conditions = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F797EA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7971C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncUnlockConfigRow_TypeDefinitionIndex = 13755u;
#pragma pack(push, 1)
class FuncUnlockConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::EntranceShowType>* ShowCondition; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* Conditions; // 0x18
    ::System::UInt32 UnlockID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F797EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCUNLOCKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCUNLOCKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FuncUnlockConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7971C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FuncUnlockConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCUNLOCKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FuncUnlockConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCUNLOCKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncUnlockConfigRow) == 0x28, "FuncUnlockConfigRow size mismatch");
static_assert(offsetof(FuncUnlockConfigRow, ShowCondition) == 0x10, "FuncUnlockConfigRow.ShowCondition offset mismatch");
static_assert(offsetof(FuncUnlockConfigRow, Conditions) == 0x18, "FuncUnlockConfigRow.Conditions offset mismatch");
static_assert(offsetof(FuncUnlockConfigRow, UnlockID) == 0x20, "FuncUnlockConfigRow.UnlockID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
