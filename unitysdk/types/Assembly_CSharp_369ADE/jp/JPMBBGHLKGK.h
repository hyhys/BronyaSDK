#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPMBBGHLKGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E9E80)
#define JPMBBGHLKGK_GET_ID_OFFSET UNITYSDK_OFFSET(0xC1E9E10)
#define JPMBBGHLKGK_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xC1E9E20)
#define JPMBBGHLKGK_SET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xC1E9E30)
#define JPMBBGHLKGK_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0xC1E9E40)
#define JPMBBGHLKGK_SET_GROUPS_OFFSET UNITYSDK_OFFSET(0xC1E9E50)
#define JPMBBGHLKGK_GET_PRIMARYGROUP_OFFSET UNITYSDK_OFFSET(0xC1E9E60)
#define JPMBBGHLKGK_SET_PRIMARYGROUP_OFFSET UNITYSDK_OFFSET(0xC1E9E70)

namespace offsets {
struct JPMBBGHLKGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87705u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Groups_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PrimaryGroup_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockSubMissionID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E9E80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC1E9E10u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xC1E9E20u;
    static constexpr ::std::uintptr_t kRva_set_UnlockSubMissionID = 0xC1E9E30u;
    static constexpr ::std::uintptr_t kRva_get_Groups = 0xC1E9E40u;
    static constexpr ::std::uintptr_t kRva_set_Groups = 0xC1E9E50u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryGroup = 0xC1E9E60u;
    static constexpr ::std::uintptr_t kRva_set_PrimaryGroup = 0xC1E9E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPMBBGHLKGK_TypeDefinitionIndex = 87705u;
#pragma pack(push, 1)
class JPMBBGHLKGK : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Groups_k_u_BackingField; // 0x10
    ::EOKKIKPGOOF* m_PrimaryGroup_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockSubMissionID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC1E9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xC1E9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockSubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xC1E9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockSubMissionID"; using Fn = Fn_set_UnlockSubMissionID; };
    ::System::Void set_UnlockSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_SET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_SET_UNLOCKSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Groups = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Groups { static constexpr ::std::uintptr_t rva = 0xC1E9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Groups"; using Fn = Fn_get_Groups; };
    ::Il2CppObject* get_Groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Groups = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Groups { static constexpr ::std::uintptr_t rva = 0xC1E9E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Groups"; using Fn = Fn_set_Groups; };
    ::System::Void set_Groups(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_SET_GROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_SET_GROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrimaryGroup = ::EOKKIKPGOOF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryGroup { static constexpr ::std::uintptr_t rva = 0xC1E9E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimaryGroup"; using Fn = Fn_get_PrimaryGroup; };
    ::EOKKIKPGOOF* get_PrimaryGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_GET_PRIMARYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EOKKIKPGOOF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_GET_PRIMARYGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrimaryGroup = ::System::Void (*)(void*, ::EOKKIKPGOOF*, const ::MethodInfo*);
    struct Hook_set_PrimaryGroup { static constexpr ::std::uintptr_t rva = 0xC1E9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrimaryGroup"; using Fn = Fn_set_PrimaryGroup; };
    ::System::Void set_PrimaryGroup(::EOKKIKPGOOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPMBBGHLKGK_SET_PRIMARYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKKIKPGOOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPMBBGHLKGK_SET_PRIMARYGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPMBBGHLKGK) == 0x28, "JPMBBGHLKGK size mismatch");
static_assert(offsetof(JPMBBGHLKGK, m_Groups_k_u_BackingField) == 0x10, "JPMBBGHLKGK.m_Groups_k_u_BackingField offset mismatch");
static_assert(offsetof(JPMBBGHLKGK, m_PrimaryGroup_k_u_BackingField) == 0x18, "JPMBBGHLKGK.m_PrimaryGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(JPMBBGHLKGK, m_ID_k_u_BackingField) == 0x20, "JPMBBGHLKGK.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(JPMBBGHLKGK, m_UnlockSubMissionID_k_u_BackingField) == 0x24, "JPMBBGHLKGK.m_UnlockSubMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
