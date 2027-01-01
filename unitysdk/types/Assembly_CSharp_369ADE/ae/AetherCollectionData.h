#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERCOLLECTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD86C310)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_REFRESHSKILLCOLLECTION_OFFSET UNITYSDK_OFFSET(0xD86C330)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_REFRESHMONSTERCOLLECTION_OFFSET UNITYSDK_OFFSET(0xD86C540)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_GET_CURAETHERMONSTERCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C830)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_SET_CURAETHERMONSTERCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C840)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_GET_TOTALAETHERMONSTERCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C850)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_GET_CURAETHERSKILLCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C940)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_SET_CURAETHERSKILLCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C950)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_GET_TOTALAETHERSKILLCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C960)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_SET_TOTALAETHERSKILLCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD86C970)
#define RPG_CLIENT_AETHERCOLLECTIONDATA_GET_AETHERDIVIDEMODULE_OFFSET UNITYSDK_OFFSET(0xD86C710)

namespace RPG::Client {
namespace offsets {
struct AetherCollectionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64824u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalAetherSkillCollectionCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurAetherMonsterCollectionCount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurAetherSkillCollectionCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86C310u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkillCollection = 0xD86C330u;
    static constexpr ::std::uintptr_t kRva_m_RefreshMonsterCollection = 0xD86C540u;
    static constexpr ::std::uintptr_t kRva_get_CurAetherMonsterCollectionCount = 0xD86C830u;
    static constexpr ::std::uintptr_t kRva_set_CurAetherMonsterCollectionCount = 0xD86C840u;
    static constexpr ::std::uintptr_t kRva_get_TotalAetherMonsterCollectionCount = 0xD86C850u;
    static constexpr ::std::uintptr_t kRva_get_CurAetherSkillCollectionCount = 0xD86C940u;
    static constexpr ::std::uintptr_t kRva_set_CurAetherSkillCollectionCount = 0xD86C950u;
    static constexpr ::std::uintptr_t kRva_get_TotalAetherSkillCollectionCount = 0xD86C960u;
    static constexpr ::std::uintptr_t kRva_set_TotalAetherSkillCollectionCount = 0xD86C970u;
    static constexpr ::std::uintptr_t kRva_get_u_AetherDivideModule = 0xD86C710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherCollectionData_TypeDefinitionIndex = 64824u;
#pragma pack(push, 1)
class AetherCollectionData : public ::Il2CppObject {
public:
    ::System::UInt32 m_TotalAetherSkillCollectionCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurAetherMonsterCollectionCount_k_u_BackingField; // 0x14
    ::System::UInt32 m_CurAetherSkillCollectionCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSkillCollection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSkillCollection { static constexpr ::std::uintptr_t rva = 0xD86C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkillCollection"; using Fn = Fn_m_RefreshSkillCollection; };
    ::System::Void m_RefreshSkillCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_REFRESHSKILLCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_REFRESHSKILLCOLLECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshMonsterCollection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshMonsterCollection { static constexpr ::std::uintptr_t rva = 0xD86C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshMonsterCollection"; using Fn = Fn_m_RefreshMonsterCollection; };
    ::System::Void m_RefreshMonsterCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_REFRESHMONSTERCOLLECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_REFRESHMONSTERCOLLECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAetherMonsterCollectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAetherMonsterCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAetherMonsterCollectionCount"; using Fn = Fn_get_CurAetherMonsterCollectionCount; };
    ::System::UInt32 get_CurAetherMonsterCollectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_GET_CURAETHERMONSTERCOLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_GET_CURAETHERMONSTERCOLLECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAetherMonsterCollectionCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAetherMonsterCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAetherMonsterCollectionCount"; using Fn = Fn_set_CurAetherMonsterCollectionCount; };
    ::System::Void set_CurAetherMonsterCollectionCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_SET_CURAETHERMONSTERCOLLECTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_SET_CURAETHERMONSTERCOLLECTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAetherMonsterCollectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAetherMonsterCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAetherMonsterCollectionCount"; using Fn = Fn_get_TotalAetherMonsterCollectionCount; };
    ::System::UInt32 get_TotalAetherMonsterCollectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_GET_TOTALAETHERMONSTERCOLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_GET_TOTALAETHERMONSTERCOLLECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAetherSkillCollectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAetherSkillCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAetherSkillCollectionCount"; using Fn = Fn_get_CurAetherSkillCollectionCount; };
    ::System::UInt32 get_CurAetherSkillCollectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_GET_CURAETHERSKILLCOLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_GET_CURAETHERSKILLCOLLECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAetherSkillCollectionCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAetherSkillCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAetherSkillCollectionCount"; using Fn = Fn_set_CurAetherSkillCollectionCount; };
    ::System::Void set_CurAetherSkillCollectionCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_SET_CURAETHERSKILLCOLLECTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_SET_CURAETHERSKILLCOLLECTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAetherSkillCollectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAetherSkillCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAetherSkillCollectionCount"; using Fn = Fn_get_TotalAetherSkillCollectionCount; };
    ::System::UInt32 get_TotalAetherSkillCollectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_GET_TOTALAETHERSKILLCOLLECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_GET_TOTALAETHERSKILLCOLLECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalAetherSkillCollectionCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalAetherSkillCollectionCount { static constexpr ::std::uintptr_t rva = 0xD86C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalAetherSkillCollectionCount"; using Fn = Fn_set_TotalAetherSkillCollectionCount; };
    ::System::Void set_TotalAetherSkillCollectionCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_SET_TOTALAETHERSKILLCOLLECTIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_SET_TOTALAETHERSKILLCOLLECTIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_AetherDivideModule = ::RPG::Client::AetherDivideModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AetherDivideModule { static constexpr ::std::uintptr_t rva = 0xD86C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AetherDivideModule"; using Fn = Fn_get_u_AetherDivideModule; };
    ::RPG::Client::AetherDivideModule* get_u_AetherDivideModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERCOLLECTIONDATA_GET_AETHERDIVIDEMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERCOLLECTIONDATA_GET_AETHERDIVIDEMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherCollectionData) == 0x20, "AetherCollectionData size mismatch");
static_assert(offsetof(AetherCollectionData, m_TotalAetherSkillCollectionCount_k_u_BackingField) == 0x10, "AetherCollectionData.m_TotalAetherSkillCollectionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherCollectionData, m_CurAetherMonsterCollectionCount_k_u_BackingField) == 0x14, "AetherCollectionData.m_CurAetherMonsterCollectionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherCollectionData, m_CurAetherSkillCollectionCount_k_u_BackingField) == 0x18, "AetherCollectionData.m_CurAetherSkillCollectionCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
