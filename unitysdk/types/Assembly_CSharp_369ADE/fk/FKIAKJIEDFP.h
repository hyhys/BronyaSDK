#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/kf/KFALMOOPPIP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FKIAKJIEDFP_CTOR_OFFSET UNITYSDK_OFFSET(0x17255FD0)
#define FKIAKJIEDFP_GET_ID_OFFSET UNITYSDK_OFFSET(0x17255FE0)
#define FKIAKJIEDFP_SET_ID_OFFSET UNITYSDK_OFFSET(0x17255FF0)
#define FKIAKJIEDFP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17256000)
#define FKIAKJIEDFP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17256010)
#define FKIAKJIEDFP_GET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0x17256020)
#define FKIAKJIEDFP_SET_ACTIVITYMODULEID_OFFSET UNITYSDK_OFFSET(0x17256030)
#define FKIAKJIEDFP_GET_LEVELTYPE_OFFSET UNITYSDK_OFFSET(0x17256040)
#define FKIAKJIEDFP_SET_LEVELTYPE_OFFSET UNITYSDK_OFFSET(0x17256050)
#define FKIAKJIEDFP_GET_PRELEVELID_OFFSET UNITYSDK_OFFSET(0x17256060)
#define FKIAKJIEDFP_SET_PRELEVELID_OFFSET UNITYSDK_OFFSET(0x17256070)
#define FKIAKJIEDFP_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17256080)
#define FKIAKJIEDFP_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17256090)
#define FKIAKJIEDFP_GET_LONGTAILAVATARIDS_OFFSET UNITYSDK_OFFSET(0x172560A0)
#define FKIAKJIEDFP_SET_LONGTAILAVATARIDS_OFFSET UNITYSDK_OFFSET(0x172560B0)
#define FKIAKJIEDFP_KIEFBKAIIMM_OFFSET UNITYSDK_OFFSET(0x172560C0)
#define FKIAKJIEDFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17256140)

namespace offsets {
struct FKIAKJIEDFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85996u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LongTailAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityModuleID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LevelType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_PreLevelID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17255FD0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x17255FE0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0x17255FF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17256000u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x17256010u;
    static constexpr ::std::uintptr_t kRva_get_ActivityModuleID = 0x17256020u;
    static constexpr ::std::uintptr_t kRva_set_ActivityModuleID = 0x17256030u;
    static constexpr ::std::uintptr_t kRva_get_LevelType = 0x17256040u;
    static constexpr ::std::uintptr_t kRva_set_LevelType = 0x17256050u;
    static constexpr ::std::uintptr_t kRva_get_PreLevelID = 0x17256060u;
    static constexpr ::std::uintptr_t kRva_set_PreLevelID = 0x17256070u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x17256080u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0x17256090u;
    static constexpr ::std::uintptr_t kRva_get_LongTailAvatarIDs = 0x172560A0u;
    static constexpr ::std::uintptr_t kRva_set_LongTailAvatarIDs = 0x172560B0u;
    static constexpr ::std::uintptr_t kRva_KIEFBKAIIMM = 0x172560C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17256140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKIAKJIEDFP_TypeDefinitionIndex = 85996u;
#pragma pack(push, 1)
class FKIAKJIEDFP : public ::Il2CppObject {
public:
    using m_IterateKeys_d_u_29 = ::FKIAKJIEDFP__m_IterateKeys_d_u_29;
    ::Il2CppObject* m_LongTailAvatarIDs_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
    ::System::UInt32 m_ActivityModuleID_k_u_BackingField; // 0x28
    ::KFALMOOPPIP m_LevelType_k_u_BackingField; // 0x2C
    ::System::UInt32 m_PreLevelID_k_u_BackingField; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x34
    ::System::UInt32 m_ID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17255FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x17255FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0x17255FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17256000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x17256010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivityModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0x17256020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityModuleID"; using Fn = Fn_get_ActivityModuleID; };
    ::System::UInt32 get_ActivityModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_ACTIVITYMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_ACTIVITYMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityModuleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivityModuleID { static constexpr ::std::uintptr_t rva = 0x17256030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityModuleID"; using Fn = Fn_set_ActivityModuleID; };
    ::System::Void set_ActivityModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_ACTIVITYMODULEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_ACTIVITYMODULEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelType = ::KFALMOOPPIP (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelType { static constexpr ::std::uintptr_t rva = 0x17256040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelType"; using Fn = Fn_get_LevelType; };
    ::KFALMOOPPIP get_LevelType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_LEVELTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KFALMOOPPIP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_LEVELTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelType = ::System::Void (*)(void*, ::KFALMOOPPIP, const ::MethodInfo*);
    struct Hook_set_LevelType { static constexpr ::std::uintptr_t rva = 0x17256050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelType"; using Fn = Fn_set_LevelType; };
    ::System::Void set_LevelType(::KFALMOOPPIP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_LEVELTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFALMOOPPIP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_LEVELTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreLevelID { static constexpr ::std::uintptr_t rva = 0x17256060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreLevelID"; using Fn = Fn_get_PreLevelID; };
    ::System::UInt32 get_PreLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_PRELEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_PRELEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreLevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreLevelID { static constexpr ::std::uintptr_t rva = 0x17256070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreLevelID"; using Fn = Fn_set_PreLevelID; };
    ::System::Void set_PreLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_PRELEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_PRELEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x17256080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0x17256090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LongTailAvatarIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailAvatarIDs { static constexpr ::std::uintptr_t rva = 0x172560A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailAvatarIDs"; using Fn = Fn_get_LongTailAvatarIDs; };
    ::Il2CppObject* get_LongTailAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_GET_LONGTAILAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_GET_LONGTAILAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LongTailAvatarIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LongTailAvatarIDs { static constexpr ::std::uintptr_t rva = 0x172560B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LongTailAvatarIDs"; using Fn = Fn_set_LongTailAvatarIDs; };
    ::System::Void set_LongTailAvatarIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_SET_LONGTAILAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_SET_LONGTAILAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIEFBKAIIMM = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_KIEFBKAIIMM { static constexpr ::std::uintptr_t rva = 0x172560C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIEFBKAIIMM"; using Fn = Fn_KIEFBKAIIMM; };
    static ::Il2CppObject* KIEFBKAIIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_KIEFBKAIIMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_KIEFBKAIIMM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FKIAKJIEDFP* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17256140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FKIAKJIEDFP* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIAKJIEDFP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKIAKJIEDFP* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIAKJIEDFP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKIAKJIEDFP) == 0x40, "FKIAKJIEDFP size mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_LongTailAvatarIDs_k_u_BackingField) == 0x10, "FKIAKJIEDFP.m_LongTailAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_Name_k_u_BackingField) == 0x18, "FKIAKJIEDFP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_ActivityModuleID_k_u_BackingField) == 0x28, "FKIAKJIEDFP.m_ActivityModuleID_k_u_BackingField offset mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_LevelType_k_u_BackingField) == 0x2C, "FKIAKJIEDFP.m_LevelType_k_u_BackingField offset mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_PreLevelID_k_u_BackingField) == 0x30, "FKIAKJIEDFP.m_PreLevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_AvatarID_k_u_BackingField) == 0x34, "FKIAKJIEDFP.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(FKIAKJIEDFP, m_ID_k_u_BackingField) == 0x38, "FKIAKJIEDFP.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
