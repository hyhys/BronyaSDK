#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF913680)
#define RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913660)
#define RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913670)
#define RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_GET_QUESTDATALIST_OFFSET UNITYSDK_OFFSET(0xF910040)
#define RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_SYNCCURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913690)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionPersonalProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71411u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DependencyProvider = 0x10u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF913680u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xF913660u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xF913670u;
    static constexpr ::std::uintptr_t kRva_get_QuestDataList = 0xF910040u;
    static constexpr ::std::uintptr_t kRva_SyncCurProgress = 0xF913690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionPersonalProgress_TypeDefinitionIndex = 71411u;
#pragma pack(push, 1)
class VoracityInvasionPersonalProgress : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::VoracityInvasionPersonalProgress__u_u_c;
    ::BDHMILHOJBC* m_DependencyProvider; // 0x10
    ::System::UInt32 m_CurProgress_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDHMILHOJBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF913680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDHMILHOJBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDHMILHOJBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xF913660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xF913670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestDataList = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestDataList { static constexpr ::std::uintptr_t rva = 0xF910040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestDataList"; using Fn = Fn_get_QuestDataList; };
    ::Il2CppList<::RPG::Client::QuestData*>* get_QuestDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_GET_QUESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_GET_QUESTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncCurProgress { static constexpr ::std::uintptr_t rva = 0xF913690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurProgress"; using Fn = Fn_SyncCurProgress; };
    ::System::Void SyncCurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_SYNCCURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONPERSONALPROGRESS_SYNCCURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionPersonalProgress) == 0x20, "VoracityInvasionPersonalProgress size mismatch");
static_assert(offsetof(VoracityInvasionPersonalProgress, m_DependencyProvider) == 0x10, "VoracityInvasionPersonalProgress.m_DependencyProvider offset mismatch");
static_assert(offsetof(VoracityInvasionPersonalProgress, m_CurProgress_k_u_BackingField) == 0x18, "VoracityInvasionPersonalProgress.m_CurProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
