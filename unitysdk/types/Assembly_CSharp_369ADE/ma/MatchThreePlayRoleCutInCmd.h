#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/op/OpponentRole.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_CTOR_OFFSET UNITYSDK_OFFSET(0xE9BCAB0)
#define RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_CREATE_OFFSET UNITYSDK_OFFSET(0xE9BC7B0)
#define RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xE9BC830)
#define RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONCUTINCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE9BC930)
#define RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xE9BC980)

namespace RPG::Client {
namespace offsets {
struct MatchThreePlayRoleCutInCmd_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68993u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x28u;
    static constexpr ::std::size_t kField_Role = 0x30u;
    static constexpr ::std::size_t kField_Desc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9BCAB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9BC7B0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xE9BC830u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_m_OnCutInCompleted = 0xE9BC930u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xE9BC980u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePlayRoleCutInCmd_TypeDefinitionIndex = 68993u;
#pragma pack(push, 1)
class MatchThreePlayRoleCutInCmd : public ::FNIDIOCNBBI {
public:
    ::System::String* ImagePath; // 0x28
    ::RPG::Client::LittleGame::Match3::OpponentRole Role; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Desc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9BCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreePlayRoleCutInCmd* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9BC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreePlayRoleCutInCmd* Create(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreePlayRoleCutInCmd* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xE9BC830u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnCutInCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCutInCompleted { static constexpr ::std::uintptr_t rva = 0xE9BC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCutInCompleted"; using Fn = Fn_m_OnCutInCompleted; };
    ::System::Void m_OnCutInCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONCUTINCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONCUTINCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xE9BC980u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYROLECUTINCMD_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePlayRoleCutInCmd) == 0x48, "MatchThreePlayRoleCutInCmd size mismatch");
static_assert(offsetof(MatchThreePlayRoleCutInCmd, ImagePath) == 0x28, "MatchThreePlayRoleCutInCmd.ImagePath offset mismatch");
static_assert(offsetof(MatchThreePlayRoleCutInCmd, Role) == 0x30, "MatchThreePlayRoleCutInCmd.Role offset mismatch");
static_assert(offsetof(MatchThreePlayRoleCutInCmd, Desc) == 0x38, "MatchThreePlayRoleCutInCmd.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
