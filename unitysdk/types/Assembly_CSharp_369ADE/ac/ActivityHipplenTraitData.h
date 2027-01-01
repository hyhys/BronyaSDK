#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6268D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_MARKCURNEWTRAITSEEN_OFFSET UNITYSDK_OFFSET(0xD6478F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_MARKGUIDENEWTRAITSEEN_OFFSET UNITYSDK_OFFSET(0xD647A80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD647C10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD647C20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xD626F70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xD647C30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xD647CA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKDESCPARAM_OFFSET UNITYSDK_OFFSET(0xD647D10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_DESCTEXTID_OFFSET UNITYSDK_OFFSET(0xD647D60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_DESCPARAM_OFFSET UNITYSDK_OFFSET(0xD647DD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD626FB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xD647E20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_SET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xD647E30)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenTraitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79076u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effects_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TraitRow = 0x18u;
    static constexpr ::std::size_t kField_m_Unlocked = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6268D0u;
    static constexpr ::std::uintptr_t kRva_MarkCurNewTraitSeen = 0xD6478F0u;
    static constexpr ::std::uintptr_t kRva_MarkGuideNewTraitSeen = 0xD647A80u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD647C10u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD647C20u;
    static constexpr ::std::uintptr_t kRva_get_Unlocked = 0xD626F70u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xD647C30u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDescTextID = 0xD647CA0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDescParam = 0xD647D10u;
    static constexpr ::std::uintptr_t kRva_get_DescTextID = 0xD647D60u;
    static constexpr ::std::uintptr_t kRva_get_DescParam = 0xD647DD0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD626FB0u;
    static constexpr ::std::uintptr_t kRva_get_Effects = 0xD647E20u;
    static constexpr ::std::uintptr_t kRva_set_Effects = 0xD647E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenTraitData_TypeDefinitionIndex = 79076u;
#pragma pack(push, 1)
class ActivityHipplenTraitData : public ::Il2CppObject {
public:
    ::Il2CppList<::KJBFNECBPPK*>* m_Effects_k_u_BackingField; // 0x10
    ::RPG::GameCore::ActivityHipplenTraitRow* m_TraitRow; // 0x18
    ::System::Boolean m_Unlocked; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6268D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkCurNewTraitSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkCurNewTraitSeen { static constexpr ::std::uintptr_t rva = 0xD6478F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkCurNewTraitSeen"; using Fn = Fn_MarkCurNewTraitSeen; };
    ::System::Void MarkCurNewTraitSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_MARKCURNEWTRAITSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_MARKCURNEWTRAITSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkGuideNewTraitSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkGuideNewTraitSeen { static constexpr ::std::uintptr_t rva = 0xD647A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkGuideNewTraitSeen"; using Fn = Fn_MarkGuideNewTraitSeen; };
    ::System::Void MarkGuideNewTraitSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_MARKGUIDENEWTRAITSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_MARKGUIDENEWTRAITSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD647C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD647C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Unlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlocked { static constexpr ::std::uintptr_t rva = 0xD626F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlocked"; using Fn = Fn_get_Unlocked; };
    ::System::Boolean get_Unlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xD647C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDescTextID { static constexpr ::std::uintptr_t rva = 0xD647CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDescTextID"; using Fn = Fn_get_UnlockDescTextID; };
    ::RPG::Client::TextID get_UnlockDescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKDESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKDESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDescParam = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDescParam { static constexpr ::std::uintptr_t rva = 0xD647D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDescParam"; using Fn = Fn_get_UnlockDescParam; };
    ::Il2CppArray<::System::Int32>* get_UnlockDescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKDESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_UNLOCKDESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescTextID { static constexpr ::std::uintptr_t rva = 0xD647D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescTextID"; using Fn = Fn_get_DescTextID; };
    ::RPG::Client::TextID get_DescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_DESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_DESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParam = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParam { static constexpr ::std::uintptr_t rva = 0xD647DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParam"; using Fn = Fn_get_DescParam; };
    ::Il2CppArray<::System::Int32>* get_DescParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_DESCPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_DESCPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD626FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effects = ::Il2CppList<::KJBFNECBPPK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effects { static constexpr ::std::uintptr_t rva = 0xD647E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effects"; using Fn = Fn_get_Effects; };
    ::Il2CppList<::KJBFNECBPPK*>* get_Effects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_EFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KJBFNECBPPK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_GET_EFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Effects = ::System::Void (*)(void*, ::Il2CppList<::KJBFNECBPPK*>*, const ::MethodInfo*);
    struct Hook_set_Effects { static constexpr ::std::uintptr_t rva = 0xD647E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Effects"; using Fn = Fn_set_Effects; };
    ::System::Void set_Effects(::Il2CppList<::KJBFNECBPPK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_SET_EFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KJBFNECBPPK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENTRAITDATA_SET_EFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenTraitData) == 0x28, "ActivityHipplenTraitData size mismatch");
static_assert(offsetof(ActivityHipplenTraitData, m_Effects_k_u_BackingField) == 0x10, "ActivityHipplenTraitData.m_Effects_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenTraitData, m_TraitRow) == 0x18, "ActivityHipplenTraitData.m_TraitRow offset mismatch");
static_assert(offsetof(ActivityHipplenTraitData, m_Unlocked) == 0x20, "ActivityHipplenTraitData.m_Unlocked offset mismatch");
static_assert(offsetof(ActivityHipplenTraitData, m_ID_k_u_BackingField) == 0x24, "ActivityHipplenTraitData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
