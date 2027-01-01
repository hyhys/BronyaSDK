#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC1A20)
#define RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xDCC1040)
#define RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CREATEFAKE_OFFSET_2 UNITYSDK_OFFSET(0xDCC1AF0)
#define RPG_CLIENT_CHENLINGBATTLESNAPSHOT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCC1D80)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63994u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Ally = 0x10u;
    static constexpr ::std::size_t kField_Enemy = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC1A20u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xDCC1040u;
    static constexpr ::std::uintptr_t kRva_CreateFake_2 = 0xDCC1AF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCC1D80u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleSnapshot_TypeDefinitionIndex = 63994u;
#pragma pack(push, 1)
class ChenLingBattleSnapshot : public ::Il2CppObject {
public:
    ::RPG::Client::ChenLingBattleTeamSnapshot* Ally; // 0x10
    ::RPG::Client::ChenLingBattleTeamSnapshot* Enemy; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattleTeamSnapshot* a1, ::RPG::Client::ChenLingBattleTeamSnapshot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleTeamSnapshot*, ::RPG::Client::ChenLingBattleTeamSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::ChenLingBattleSnapshot* (*)(const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xDCC1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::ChenLingBattleSnapshot* CreateFake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSnapshot* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CREATEFAKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateFake_2 = ::RPG::Client::ChenLingBattleSnapshot* (*)(::Il2CppList<::DKEFAMNAFAK*>*, ::Il2CppList<::DKEFAMNAFAK*>*, const ::MethodInfo*);
    struct Hook_CreateFake_2 { static constexpr ::std::uintptr_t rva = 0xDCC1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake_2; };
    static ::RPG::Client::ChenLingBattleSnapshot* CreateFake_2(::Il2CppList<::DKEFAMNAFAK*>* a1, ::Il2CppList<::DKEFAMNAFAK*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CREATEFAKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSnapshot* (*)(::Il2CppList<::DKEFAMNAFAK*>*, ::Il2CppList<::DKEFAMNAFAK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESNAPSHOT_CREATEFAKE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCC1D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESNAPSHOT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESNAPSHOT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleSnapshot) == 0x20, "ChenLingBattleSnapshot size mismatch");
static_assert(offsetof(ChenLingBattleSnapshot, Ally) == 0x10, "ChenLingBattleSnapshot.Ally offset mismatch");
static_assert(offsetof(ChenLingBattleSnapshot, Enemy) == 0x18, "ChenLingBattleSnapshot.Enemy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
