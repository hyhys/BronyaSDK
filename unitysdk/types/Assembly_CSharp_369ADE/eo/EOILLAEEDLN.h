#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOILLAEEDLN_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA53E0)
#define EOILLAEEDLN_GET_ID_OFFSET UNITYSDK_OFFSET(0x16FA5220)
#define EOILLAEEDLN_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x16FA5230)
#define EOILLAEEDLN_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x16FA5240)
#define EOILLAEEDLN_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0x16FA5250)
#define EOILLAEEDLN_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0x16FA5260)
#define EOILLAEEDLN_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16FA5270)
#define EOILLAEEDLN_SET_ENEMYID_OFFSET UNITYSDK_OFFSET(0x16FA5280)
#define EOILLAEEDLN_GET_UNLOCKLEVELID_OFFSET UNITYSDK_OFFSET(0x16FA5290)
#define EOILLAEEDLN_SET_UNLOCKLEVELID_OFFSET UNITYSDK_OFFSET(0x16FA52A0)
#define EOILLAEEDLN_GET_TALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52B0)
#define EOILLAEEDLN_SET_TALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52C0)
#define EOILLAEEDLN_GET_STORYFINISHTALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52D0)
#define EOILLAEEDLN_SET_STORYFINISHTALKIDS_OFFSET UNITYSDK_OFFSET(0x16FA52E0)
#define EOILLAEEDLN_EDAOICLAHOM_OFFSET UNITYSDK_OFFSET(0x16FA52F0)
#define EOILLAEEDLN_FNGJMLLCBEF_OFFSET UNITYSDK_OFFSET(0x16FA5340)
#define EOILLAEEDLN_EFPGHHMIMOM_OFFSET UNITYSDK_OFFSET(0x16FA5390)

namespace offsets {
struct EOILLAEEDLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87676u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StoryFinishTalkIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_UnlockLevelID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA53E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x16FA5220u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x16FA5230u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0x16FA5240u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0x16FA5250u;
    static constexpr ::std::uintptr_t kRva_set_BangbooID = 0x16FA5260u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0x16FA5270u;
    static constexpr ::std::uintptr_t kRva_set_EnemyID = 0x16FA5280u;
    static constexpr ::std::uintptr_t kRva_get_UnlockLevelID = 0x16FA5290u;
    static constexpr ::std::uintptr_t kRva_set_UnlockLevelID = 0x16FA52A0u;
    static constexpr ::std::uintptr_t kRva_get_TalkIDs = 0x16FA52B0u;
    static constexpr ::std::uintptr_t kRva_set_TalkIDs = 0x16FA52C0u;
    static constexpr ::std::uintptr_t kRva_get_StoryFinishTalkIDs = 0x16FA52D0u;
    static constexpr ::std::uintptr_t kRva_set_StoryFinishTalkIDs = 0x16FA52E0u;
    static constexpr ::std::uintptr_t kRva_EDAOICLAHOM = 0x16FA52F0u;
    static constexpr ::std::uintptr_t kRva_FNGJMLLCBEF = 0x16FA5340u;
    static constexpr ::std::uintptr_t kRva_EFPGHHMIMOM = 0x16FA5390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOILLAEEDLN_TypeDefinitionIndex = 87676u;
#pragma pack(push, 1)
class EOILLAEEDLN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_TalkIDs_k_u_BackingField; // 0x10
    ::Il2CppObject* m_StoryFinishTalkIDs_k_u_BackingField; // 0x18
    ::System::UInt32 m_BangbooID_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
    ::System::UInt32 m_EnemyID_k_u_BackingField; // 0x28
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_UnlockLevelID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA53E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x16FA5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x16FA5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0x16FA5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0x16FA5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::System::UInt32 get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_BANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BangbooID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BangbooID { static constexpr ::std::uintptr_t rva = 0x16FA5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BangbooID"; using Fn = Fn_set_BangbooID; };
    ::System::Void set_BangbooID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_SET_BANGBOOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_SET_BANGBOOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0x16FA5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::System::UInt32 get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnemyID { static constexpr ::std::uintptr_t rva = 0x16FA5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyID"; using Fn = Fn_set_EnemyID; };
    ::System::Void set_EnemyID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_SET_ENEMYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_SET_ENEMYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockLevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockLevelID { static constexpr ::std::uintptr_t rva = 0x16FA5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockLevelID"; using Fn = Fn_get_UnlockLevelID; };
    ::System::UInt32 get_UnlockLevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_UNLOCKLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_UNLOCKLEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockLevelID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockLevelID { static constexpr ::std::uintptr_t rva = 0x16FA52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockLevelID"; using Fn = Fn_set_UnlockLevelID; };
    ::System::Void set_UnlockLevelID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_SET_UNLOCKLEVELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_SET_UNLOCKLEVELID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkIDs { static constexpr ::std::uintptr_t rva = 0x16FA52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkIDs"; using Fn = Fn_get_TalkIDs; };
    ::Il2CppObject* get_TalkIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_TALKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_TALKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TalkIDs { static constexpr ::std::uintptr_t rva = 0x16FA52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkIDs"; using Fn = Fn_set_TalkIDs; };
    ::System::Void set_TalkIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_SET_TALKIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_SET_TALKIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryFinishTalkIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryFinishTalkIDs { static constexpr ::std::uintptr_t rva = 0x16FA52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryFinishTalkIDs"; using Fn = Fn_get_StoryFinishTalkIDs; };
    ::Il2CppObject* get_StoryFinishTalkIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_GET_STORYFINISHTALKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_GET_STORYFINISHTALKIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryFinishTalkIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_StoryFinishTalkIDs { static constexpr ::std::uintptr_t rva = 0x16FA52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryFinishTalkIDs"; using Fn = Fn_set_StoryFinishTalkIDs; };
    ::System::Void set_StoryFinishTalkIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_SET_STORYFINISHTALKIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_SET_STORYFINISHTALKIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDAOICLAHOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDAOICLAHOM { static constexpr ::std::uintptr_t rva = 0x16FA52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDAOICLAHOM"; using Fn = Fn_EDAOICLAHOM; };
    ::System::Boolean EDAOICLAHOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_EDAOICLAHOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_EDAOICLAHOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNGJMLLCBEF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNGJMLLCBEF { static constexpr ::std::uintptr_t rva = 0x16FA5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNGJMLLCBEF"; using Fn = Fn_FNGJMLLCBEF; };
    ::System::Boolean FNGJMLLCBEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_FNGJMLLCBEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_FNGJMLLCBEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFPGHHMIMOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFPGHHMIMOM { static constexpr ::std::uintptr_t rva = 0x16FA5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPGHHMIMOM"; using Fn = Fn_EFPGHHMIMOM; };
    ::System::Boolean EFPGHHMIMOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOILLAEEDLN_EFPGHHMIMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOILLAEEDLN_EFPGHHMIMOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOILLAEEDLN) == 0x38, "EOILLAEEDLN size mismatch");
static_assert(offsetof(EOILLAEEDLN, m_TalkIDs_k_u_BackingField) == 0x10, "EOILLAEEDLN.m_TalkIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EOILLAEEDLN, m_StoryFinishTalkIDs_k_u_BackingField) == 0x18, "EOILLAEEDLN.m_StoryFinishTalkIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(EOILLAEEDLN, m_BangbooID_k_u_BackingField) == 0x20, "EOILLAEEDLN.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOILLAEEDLN, m_ID_k_u_BackingField) == 0x24, "EOILLAEEDLN.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOILLAEEDLN, m_EnemyID_k_u_BackingField) == 0x28, "EOILLAEEDLN.m_EnemyID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOILLAEEDLN, m_AvatarID_k_u_BackingField) == 0x2C, "EOILLAEEDLN.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOILLAEEDLN, m_UnlockLevelID_k_u_BackingField) == 0x30, "EOILLAEEDLN.m_UnlockLevelID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
