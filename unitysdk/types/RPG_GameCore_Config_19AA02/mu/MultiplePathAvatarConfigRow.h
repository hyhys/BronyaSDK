#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MULTIPLEPATHAVATARCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9844F0)
#define RPG_GAMECORE_MULTIPLEPATHAVATARCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F984100)

namespace RPG::GameCore {
namespace offsets {
struct MultiplePathAvatarConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13234u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditions = 0x10u;
    static constexpr ::std::size_t kField_ChangeConfigPath = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_UnlockToast = 0x30u;
    static constexpr ::std::size_t kField_BaseAvatarID = 0x40u;
    static constexpr ::std::size_t kField_Gender = 0x44u;
    static constexpr ::std::size_t kField_IsEarlyUnlock = 0x48u;
    static constexpr ::std::size_t kField_AllowRepeatUnlockReward = 0x49u;
    static constexpr ::std::size_t kField_AvatarID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9844F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F984100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiplePathAvatarConfigRow_TypeDefinitionIndex = 13234u;
#pragma pack(push, 1)
class MultiplePathAvatarConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditions; // 0x10
    ::System::String* ChangeConfigPath; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::RPG::Client::TextID UnlockToast; // 0x30
    ::System::UInt32 BaseAvatarID; // 0x40
    ::RPG::GameCore::GenderType Gender; // 0x44
    ::System::Boolean IsEarlyUnlock; // 0x48
    ::System::Boolean AllowRepeatUnlockReward; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 AvatarID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9844F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MULTIPLEPATHAVATARCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MULTIPLEPATHAVATARCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MultiplePathAvatarConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F984100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MultiplePathAvatarConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MULTIPLEPATHAVATARCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MultiplePathAvatarConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MULTIPLEPATHAVATARCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiplePathAvatarConfigRow) == 0x50, "MultiplePathAvatarConfigRow size mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, UnlockConditions) == 0x10, "MultiplePathAvatarConfigRow.UnlockConditions offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, ChangeConfigPath) == 0x18, "MultiplePathAvatarConfigRow.ChangeConfigPath offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, Desc) == 0x20, "MultiplePathAvatarConfigRow.Desc offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, UnlockToast) == 0x30, "MultiplePathAvatarConfigRow.UnlockToast offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, BaseAvatarID) == 0x40, "MultiplePathAvatarConfigRow.BaseAvatarID offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, Gender) == 0x44, "MultiplePathAvatarConfigRow.Gender offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, IsEarlyUnlock) == 0x48, "MultiplePathAvatarConfigRow.IsEarlyUnlock offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, AllowRepeatUnlockReward) == 0x49, "MultiplePathAvatarConfigRow.AllowRepeatUnlockReward offset mismatch");
static_assert(offsetof(MultiplePathAvatarConfigRow, AvatarID) == 0x4C, "MultiplePathAvatarConfigRow.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
