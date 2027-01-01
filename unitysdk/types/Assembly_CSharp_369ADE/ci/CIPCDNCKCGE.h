#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CIPCDNCKCGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE563A40)
#define CIPCDNCKCGE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5639A0)
#define CIPCDNCKCGE_SET_ID_OFFSET UNITYSDK_OFFSET(0xE5639B0)
#define CIPCDNCKCGE_GET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE5639C0)
#define CIPCDNCKCGE_SET_UNLOCKSUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE5639D0)
#define CIPCDNCKCGE_GET_FIGHTIDLIST_OFFSET UNITYSDK_OFFSET(0xE5639E0)
#define CIPCDNCKCGE_SET_FIGHTIDLIST_OFFSET UNITYSDK_OFFSET(0xE5639F0)
#define CIPCDNCKCGE_GET_FACESUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE563A00)
#define CIPCDNCKCGE_SET_FACESUBMISSIONID_OFFSET UNITYSDK_OFFSET(0xE563A10)
#define CIPCDNCKCGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE563A20)
#define CIPCDNCKCGE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE563A30)

namespace offsets {
struct CIPCDNCKCGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85457u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FightIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockSubMissionID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FaceSubMissionID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE563A40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5639A0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE5639B0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSubMissionID = 0xE5639C0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockSubMissionID = 0xE5639D0u;
    static constexpr ::std::uintptr_t kRva_get_FightIDList = 0xE5639E0u;
    static constexpr ::std::uintptr_t kRva_set_FightIDList = 0xE5639F0u;
    static constexpr ::std::uintptr_t kRva_get_FaceSubMissionID = 0xE563A00u;
    static constexpr ::std::uintptr_t kRva_set_FaceSubMissionID = 0xE563A10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE563A20u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE563A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIPCDNCKCGE_TypeDefinitionIndex = 85457u;
#pragma pack(push, 1)
class CIPCDNCKCGE : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_FightIDList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockSubMissionID_k_u_BackingField; // 0x30
    ::System::UInt32 m_FaceSubMissionID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE563A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5639A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE5639B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xE5639C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSubMissionID"; using Fn = Fn_get_UnlockSubMissionID; };
    ::System::UInt32 get_UnlockSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_GET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_GET_UNLOCKSUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockSubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockSubMissionID { static constexpr ::std::uintptr_t rva = 0xE5639D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockSubMissionID"; using Fn = Fn_set_UnlockSubMissionID; };
    ::System::Void set_UnlockSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_SET_UNLOCKSUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_SET_UNLOCKSUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FightIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightIDList { static constexpr ::std::uintptr_t rva = 0xE5639E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightIDList"; using Fn = Fn_get_FightIDList; };
    ::Il2CppList<::System::UInt32>* get_FightIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_GET_FIGHTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_GET_FIGHTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FightIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FightIDList { static constexpr ::std::uintptr_t rva = 0xE5639F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FightIDList"; using Fn = Fn_set_FightIDList; };
    ::System::Void set_FightIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_SET_FIGHTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_SET_FIGHTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FaceSubMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceSubMissionID { static constexpr ::std::uintptr_t rva = 0xE563A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceSubMissionID"; using Fn = Fn_get_FaceSubMissionID; };
    ::System::UInt32 get_FaceSubMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_GET_FACESUBMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_GET_FACESUBMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FaceSubMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FaceSubMissionID { static constexpr ::std::uintptr_t rva = 0xE563A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FaceSubMissionID"; using Fn = Fn_set_FaceSubMissionID; };
    ::System::Void set_FaceSubMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_SET_FACESUBMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_SET_FACESUBMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE563A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE563A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIPCDNCKCGE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIPCDNCKCGE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIPCDNCKCGE) == 0x38, "CIPCDNCKCGE size mismatch");
static_assert(offsetof(CIPCDNCKCGE, m_FightIDList_k_u_BackingField) == 0x10, "CIPCDNCKCGE.m_FightIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(CIPCDNCKCGE, m_ID_k_u_BackingField) == 0x18, "CIPCDNCKCGE.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(CIPCDNCKCGE, m_Name_k_u_BackingField) == 0x20, "CIPCDNCKCGE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(CIPCDNCKCGE, m_UnlockSubMissionID_k_u_BackingField) == 0x30, "CIPCDNCKCGE.m_UnlockSubMissionID_k_u_BackingField offset mismatch");
static_assert(offsetof(CIPCDNCKCGE, m_FaceSubMissionID_k_u_BackingField) == 0x34, "CIPCDNCKCGE.m_FaceSubMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
