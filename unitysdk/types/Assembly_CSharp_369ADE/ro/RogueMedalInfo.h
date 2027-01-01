#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEMEDALINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B0D00)
#define RPG_CLIENT_ROGUEMEDALINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF3B0D60)
#define RPG_CLIENT_ROGUEMEDALINFO_ISMETALUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3B0DE0)
#define RPG_CLIENT_ROGUEMEDALINFO_GET_UNLOCKEDMEDALITEMIDS_OFFSET UNITYSDK_OFFSET(0xF3B0EA0)

namespace RPG::Client {
namespace offsets {
struct RogueMedalInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70505u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedMedalItemIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B0D00u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3B0D60u;
    static constexpr ::std::uintptr_t kRva_IsMetalUnlocked = 0xF3B0DE0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedMedalItemIDs = 0xF3B0EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMedalInfo_TypeDefinitionIndex = 70505u;
#pragma pack(push, 1)
class RogueMedalInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_UnlockedMedalItemIDs_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMEDALINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMEDALINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CDDEIPOBBCN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3B0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CDDEIPOBBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMEDALINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDDEIPOBBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMEDALINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMetalUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMetalUnlocked { static constexpr ::std::uintptr_t rva = 0xF3B0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMetalUnlocked"; using Fn = Fn_IsMetalUnlocked; };
    ::System::Boolean IsMetalUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMEDALINFO_ISMETALUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMEDALINFO_ISMETALUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedMedalItemIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedMedalItemIDs { static constexpr ::std::uintptr_t rva = 0xF3B0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedMedalItemIDs"; using Fn = Fn_get_UnlockedMedalItemIDs; };
    ::Il2CppList<::System::UInt32>* get_UnlockedMedalItemIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMEDALINFO_GET_UNLOCKEDMEDALITEMIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMEDALINFO_GET_UNLOCKEDMEDALITEMIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMedalInfo) == 0x18, "RogueMedalInfo size mismatch");
static_assert(offsetof(RogueMedalInfo, m_UnlockedMedalItemIDs_k_u_BackingField) == 0x10, "RogueMedalInfo.m_UnlockedMedalItemIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
