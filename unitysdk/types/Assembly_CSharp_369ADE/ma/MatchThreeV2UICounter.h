#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E23B0)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E2BD0)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D2A90)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xE9D3320)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_ADDCOUNT_OFFSET UNITYSDK_OFFSET(0xE9E2410)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_SUBCOUNT_OFFSET UNITYSDK_OFFSET(0xE9E25E0)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_GETBGMSTATEBYUINAME_OFFSET UNITYSDK_OFFSET(0xE9E26E0)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_GETNEXTBGMSTATE_OFFSET UNITYSDK_OFFSET(0xE9E2800)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_TRYSTARTBGM_OFFSET UNITYSDK_OFFSET(0xE9E24A0)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_STARTBGM_OFFSET UNITYSDK_OFFSET(0xE9E2900)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_TRYSTOPBGM_OFFSET UNITYSDK_OFFSET(0xE9E2750)
#define RPG_CLIENT_MATCHTHREEV2UICOUNTER_STOPBGM_OFFSET UNITYSDK_OFFSET(0xE9E2A60)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2UICounter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69180u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentBgmState = 0x10u;
    static constexpr ::std::size_t kField_m_UIStack = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_BGM_STATE = 0x59700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E23B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E2BD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D2A90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE9D3320u;
    static constexpr ::std::uintptr_t kRva_AddCount = 0xE9E2410u;
    static constexpr ::std::uintptr_t kRva_SubCount = 0xE9E25E0u;
    static constexpr ::std::uintptr_t kRva_m_GetBgmStateByUIName = 0xE9E26E0u;
    static constexpr ::std::uintptr_t kRva_m_GetNextBgmState = 0xE9E2800u;
    static constexpr ::std::uintptr_t kRva_m_TryStartBgm = 0xE9E24A0u;
    static constexpr ::std::uintptr_t kRva_m_StartBgm = 0xE9E2900u;
    static constexpr ::std::uintptr_t kRva_m_TryStopBgm = 0xE9E2750u;
    static constexpr ::std::uintptr_t kRva_m_StopBgm = 0xE9E2A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2UICounter_TypeDefinitionIndex = 69180u;
#pragma pack(push, 1)
class MatchThreeV2UICounter : public ::Il2CppObject {
public:
    ::System::String* m_CurrentBgmState; // 0x10
    ::Il2CppObject* m_UIStack; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_BGM_STATE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2UICounter_TypeDefinitionIndex, 0x59700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2UICounter* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2UICounter* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2UICounter* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE9D3320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddCount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddCount { static constexpr ::std::uintptr_t rva = 0xE9E2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCount"; using Fn = Fn_AddCount; };
    ::System::Void AddCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_ADDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_ADDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubCount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SubCount { static constexpr ::std::uintptr_t rva = 0xE9E25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubCount"; using Fn = Fn_SubCount; };
    ::System::Void SubCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_SUBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_SUBCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBgmStateByUIName = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetBgmStateByUIName { static constexpr ::std::uintptr_t rva = 0xE9E26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBgmStateByUIName"; using Fn = Fn_m_GetBgmStateByUIName; };
    ::System::String* m_GetBgmStateByUIName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_GETBGMSTATEBYUINAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_GETBGMSTATEBYUINAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNextBgmState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNextBgmState { static constexpr ::std::uintptr_t rva = 0xE9E2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextBgmState"; using Fn = Fn_m_GetNextBgmState; };
    ::System::String* m_GetNextBgmState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_GETNEXTBGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_GETNEXTBGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStartBgm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStartBgm { static constexpr ::std::uintptr_t rva = 0xE9E24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStartBgm"; using Fn = Fn_m_TryStartBgm; };
    ::System::Void m_TryStartBgm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_TRYSTARTBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_TRYSTARTBGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartBgm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_StartBgm { static constexpr ::std::uintptr_t rva = 0xE9E2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartBgm"; using Fn = Fn_m_StartBgm; };
    ::System::Void m_StartBgm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_STARTBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_STARTBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryStopBgm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryStopBgm { static constexpr ::std::uintptr_t rva = 0xE9E2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStopBgm"; using Fn = Fn_m_TryStopBgm; };
    ::System::Void m_TryStopBgm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_TRYSTOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_TRYSTOPBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StopBgm = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_StopBgm { static constexpr ::std::uintptr_t rva = 0xE9E2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StopBgm"; using Fn = Fn_m_StopBgm; };
    ::System::Void m_StopBgm(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2UICOUNTER_STOPBGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2UICOUNTER_STOPBGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2UICounter) == 0x20, "MatchThreeV2UICounter size mismatch");
static_assert(offsetof(MatchThreeV2UICounter, m_CurrentBgmState) == 0x10, "MatchThreeV2UICounter.m_CurrentBgmState offset mismatch");
static_assert(offsetof(MatchThreeV2UICounter, m_UIStack) == 0x18, "MatchThreeV2UICounter.m_UIStack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
