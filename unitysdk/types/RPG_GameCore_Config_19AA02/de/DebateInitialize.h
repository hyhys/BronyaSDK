#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DebateUIType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DEBATEINITIALIZE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C71F0)
#define RPG_GAMECORE_DEBATEINITIALIZE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C71B0)
#define RPG_GAMECORE_DEBATEINITIALIZE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6C7200)

namespace RPG::GameCore {
namespace offsets {
struct DebateInitialize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22968u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TestimonyTimelinePath = 0x18u;
    static constexpr ::std::size_t kField_CanFail = 0x20u;
    static constexpr ::std::size_t kField_FailChangce = 0x24u;
    static constexpr ::std::size_t kField_FailCustomString = 0x28u;
    static constexpr ::std::size_t kField_ShowStartToast = 0x30u;
    static constexpr ::std::size_t kField_TestimonySettingList = 0x38u;
    static constexpr ::std::size_t kField_UIType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C71F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C71B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6C7200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebateInitialize_TypeDefinitionIndex = 22968u;
#pragma pack(push, 1)
class DebateInitialize : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TestimonyTimelinePath; // 0x18
    ::System::Boolean CanFail; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 FailChangce; // 0x24
    ::System::String* FailCustomString; // 0x28
    ::System::Boolean ShowStartToast; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::RPG::GameCore::DebateTestimonySetting*>* TestimonySettingList; // 0x38
    ::RPG::GameCore::DebateUIType UIType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBATEINITIALIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBATEINITIALIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebateInitialize**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DebateInitialize** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBATEINITIALIZE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebateInitialize**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBATEINITIALIZE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebateInitialize*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6C7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DebateInitialize* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBATEINITIALIZE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebateInitialize*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBATEINITIALIZE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebateInitialize) == 0x48, "DebateInitialize size mismatch");
static_assert(offsetof(DebateInitialize, TestimonyTimelinePath) == 0x18, "DebateInitialize.TestimonyTimelinePath offset mismatch");
static_assert(offsetof(DebateInitialize, CanFail) == 0x20, "DebateInitialize.CanFail offset mismatch");
static_assert(offsetof(DebateInitialize, FailChangce) == 0x24, "DebateInitialize.FailChangce offset mismatch");
static_assert(offsetof(DebateInitialize, FailCustomString) == 0x28, "DebateInitialize.FailCustomString offset mismatch");
static_assert(offsetof(DebateInitialize, ShowStartToast) == 0x30, "DebateInitialize.ShowStartToast offset mismatch");
static_assert(offsetof(DebateInitialize, TestimonySettingList) == 0x38, "DebateInitialize.TestimonySettingList offset mismatch");
static_assert(offsetof(DebateInitialize, UIType) == 0x40, "DebateInitialize.UIType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
