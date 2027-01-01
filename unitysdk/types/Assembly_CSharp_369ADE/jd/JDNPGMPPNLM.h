#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDNPGMPPNLM_CTOR_OFFSET UNITYSDK_OFFSET(0xC03AA90)
#define JDNPGMPPNLM_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC03A9F0)
#define JDNPGMPPNLM_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC03AA00)
#define JDNPGMPPNLM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC03AA10)
#define JDNPGMPPNLM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC03AA20)
#define JDNPGMPPNLM_GET_OBTAINEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0xC03AA30)
#define JDNPGMPPNLM_SET_OBTAINEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0xC03AA40)
#define JDNPGMPPNLM_GET_OBTAINEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xC03AA50)
#define JDNPGMPPNLM_SET_OBTAINEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xC03AA60)
#define JDNPGMPPNLM_GET_CONCLUSION_OFFSET UNITYSDK_OFFSET(0xC03AA70)
#define JDNPGMPPNLM_SET_CONCLUSION_OFFSET UNITYSDK_OFFSET(0xC03AA80)

namespace offsets {
struct JDNPGMPPNLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86026u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Conclusion_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ObtainedSkillIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ObtainedMiracleIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC03AA90u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xC03A9F0u;
    static constexpr ::std::uintptr_t kRva_set_LevelID = 0xC03AA00u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xC03AA10u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xC03AA20u;
    static constexpr ::std::uintptr_t kRva_get_ObtainedSkillIDs = 0xC03AA30u;
    static constexpr ::std::uintptr_t kRva_set_ObtainedSkillIDs = 0xC03AA40u;
    static constexpr ::std::uintptr_t kRva_get_ObtainedMiracleIDs = 0xC03AA50u;
    static constexpr ::std::uintptr_t kRva_set_ObtainedMiracleIDs = 0xC03AA60u;
    static constexpr ::std::uintptr_t kRva_get_Conclusion = 0xC03AA70u;
    static constexpr ::std::uintptr_t kRva_set_Conclusion = 0xC03AA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNPGMPPNLM_TypeDefinitionIndex = 86026u;
#pragma pack(push, 1)
class JDNPGMPPNLM : public ::Il2CppObject {
public:
    ::OKLPCAANEEC* m_Conclusion_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ObtainedSkillIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_ObtainedMiracleIDs_k_u_BackingField; // 0x20
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x28
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC03AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xC03A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LevelID { static constexpr ::std::uintptr_t rva = 0xC03AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelID"; using Fn = Fn_set_LevelID; };
    ::System::Void set_LevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_SET_LEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_SET_LEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xC03AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xC03AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObtainedSkillIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedSkillIDs { static constexpr ::std::uintptr_t rva = 0xC03AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObtainedSkillIDs"; using Fn = Fn_get_ObtainedSkillIDs; };
    ::Il2CppObject* get_ObtainedSkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_GET_OBTAINEDSKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_GET_OBTAINEDSKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObtainedSkillIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ObtainedSkillIDs { static constexpr ::std::uintptr_t rva = 0xC03AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObtainedSkillIDs"; using Fn = Fn_set_ObtainedSkillIDs; };
    ::System::Void set_ObtainedSkillIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_SET_OBTAINEDSKILLIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_SET_OBTAINEDSKILLIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ObtainedMiracleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedMiracleIDs { static constexpr ::std::uintptr_t rva = 0xC03AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObtainedMiracleIDs"; using Fn = Fn_get_ObtainedMiracleIDs; };
    ::Il2CppObject* get_ObtainedMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_GET_OBTAINEDMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_GET_OBTAINEDMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObtainedMiracleIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ObtainedMiracleIDs { static constexpr ::std::uintptr_t rva = 0xC03AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObtainedMiracleIDs"; using Fn = Fn_set_ObtainedMiracleIDs; };
    ::System::Void set_ObtainedMiracleIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_SET_OBTAINEDMIRACLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_SET_OBTAINEDMIRACLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Conclusion = ::OKLPCAANEEC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Conclusion { static constexpr ::std::uintptr_t rva = 0xC03AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Conclusion"; using Fn = Fn_get_Conclusion; };
    ::OKLPCAANEEC* get_Conclusion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_GET_CONCLUSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKLPCAANEEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_GET_CONCLUSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Conclusion = ::System::Void (*)(void*, ::OKLPCAANEEC*, const ::MethodInfo*);
    struct Hook_set_Conclusion { static constexpr ::std::uintptr_t rva = 0xC03AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Conclusion"; using Fn = Fn_set_Conclusion; };
    ::System::Void set_Conclusion(::OKLPCAANEEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNPGMPPNLM_SET_CONCLUSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKLPCAANEEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNPGMPPNLM_SET_CONCLUSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNPGMPPNLM) == 0x30, "JDNPGMPPNLM size mismatch");
static_assert(offsetof(JDNPGMPPNLM, m_Conclusion_k_u_BackingField) == 0x10, "JDNPGMPPNLM.m_Conclusion_k_u_BackingField offset mismatch");
static_assert(offsetof(JDNPGMPPNLM, m_ObtainedSkillIDs_k_u_BackingField) == 0x18, "JDNPGMPPNLM.m_ObtainedSkillIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(JDNPGMPPNLM, m_ObtainedMiracleIDs_k_u_BackingField) == 0x20, "JDNPGMPPNLM.m_ObtainedMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(JDNPGMPPNLM, m_AvatarID_k_u_BackingField) == 0x28, "JDNPGMPPNLM.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(JDNPGMPPNLM, m_LevelID_k_u_BackingField) == 0x2C, "JDNPGMPPNLM.m_LevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
