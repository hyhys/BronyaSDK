#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAGALLERYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDEAF00)
#define RPG_CLIENT_CHIMERAGALLERYINFO_GET_ACTSDATA_OFFSET UNITYSDK_OFFSET(0xDDE99C0)
#define RPG_CLIENT_CHIMERAGALLERYINFO_SET_ACTSDATA_OFFSET UNITYSDK_OFFSET(0xDDE99D0)
#define RPG_CLIENT_CHIMERAGALLERYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDDE99E0)
#define RPG_CLIENT_CHIMERAGALLERYINFO_GETGALLERYTALKS_OFFSET UNITYSDK_OFFSET(0xDDE9FD0)
#define RPG_CLIENT_CHIMERAGALLERYINFO_TRYGETTALKTEXT_OFFSET UNITYSDK_OFFSET(0xDDEAE00)
#define RPG_CLIENT_CHIMERAGALLERYINFO_GETGALLERYTALKS_B_6_0_OFFSET UNITYSDK_OFFSET(0xDDEAF10)

namespace RPG::Client {
namespace offsets {
struct ChimeraGalleryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActsData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalkGroupEntries = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDEAF00u;
    static constexpr ::std::uintptr_t kRva_get_ActsData = 0xDDE99C0u;
    static constexpr ::std::uintptr_t kRva_set_ActsData = 0xDDE99D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDE99E0u;
    static constexpr ::std::uintptr_t kRva_GetGalleryTalks = 0xDDE9FD0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetTalkText = 0xDDEAE00u;
    static constexpr ::std::uintptr_t kRva_m_GetGalleryTalks_b_u_6_0 = 0xDDEAF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryInfo_TypeDefinitionIndex = 66047u;
#pragma pack(push, 1)
class ChimeraGalleryInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraGalleryInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ChimeraGalleryActData*>* m_ActsData_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::ChimeraTalkConditionType, ::RPG::Client::ChimeraGalleryTalkGroupEntry*>* m_TalkGroupEntries; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDEAF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActsData = ::Il2CppList<::RPG::Client::ChimeraGalleryActData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActsData { static constexpr ::std::uintptr_t rva = 0xDDE99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActsData"; using Fn = Fn_get_ActsData; };
    ::Il2CppList<::RPG::Client::ChimeraGalleryActData*>* get_ActsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_GET_ACTSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraGalleryActData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_GET_ACTSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActsData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraGalleryActData*>*, const ::MethodInfo*);
    struct Hook_set_ActsData { static constexpr ::std::uintptr_t rva = 0xDDE99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActsData"; using Fn = Fn_set_ActsData; };
    ::System::Void set_ActsData(::Il2CppList<::RPG::Client::ChimeraGalleryActData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_SET_ACTSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraGalleryActData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_SET_ACTSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDE99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGalleryTalks = ::Il2CppList<::RPG::Client::ChimeraGalleryTalkData*>* (*)(void*, ::RPG::Client::ChimeraData*, const ::MethodInfo*);
    struct Hook_GetGalleryTalks { static constexpr ::std::uintptr_t rva = 0xDDE9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGalleryTalks"; using Fn = Fn_GetGalleryTalks; };
    ::Il2CppList<::RPG::Client::ChimeraGalleryTalkData*>* GetGalleryTalks(::RPG::Client::ChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_GETGALLERYTALKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraGalleryTalkData*>* (*)(void*, ::RPG::Client::ChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_GETGALLERYTALKS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetTalkText = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TextID*, const ::MethodInfo*);
    struct Hook_m_TryGetTalkText { static constexpr ::std::uintptr_t rva = 0xDDEAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetTalkText"; using Fn = Fn_m_TryGetTalkText; };
    ::System::Boolean m_TryGetTalkText(::System::UInt32 a1, ::RPG::Client::TextID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_TRYGETTALKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::TextID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_TRYGETTALKTEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetGalleryTalks_b_u_6_0 = ::RPG::Client::ChimeraGalleryGroupedTalkData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetGalleryTalks_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xDDEAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGalleryTalks>b__6_0"; using Fn = Fn_m_GetGalleryTalks_b_u_6_0; };
    ::RPG::Client::ChimeraGalleryGroupedTalkData* m_GetGalleryTalks_b_u_6_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYINFO_GETGALLERYTALKS_B_6_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraGalleryGroupedTalkData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYINFO_GETGALLERYTALKS_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryInfo) == 0x20, "ChimeraGalleryInfo size mismatch");
static_assert(offsetof(ChimeraGalleryInfo, m_ActsData_k_u_BackingField) == 0x10, "ChimeraGalleryInfo.m_ActsData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraGalleryInfo, m_TalkGroupEntries) == 0x18, "ChimeraGalleryInfo.m_TalkGroupEntries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
