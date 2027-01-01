#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDAD8D0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDAD4A0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDAD4B0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xDDAD4C0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_TEAMINDEX_OFFSET UNITYSDK_OFFSET(0xDDAD510)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_TEAMINDEX_OFFSET UNITYSDK_OFFSET(0xDDAD550)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_HP_OFFSET UNITYSDK_OFFSET(0xDDAD5B0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_HP_OFFSET UNITYSDK_OFFSET(0xDDAD5C0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_ATK_OFFSET UNITYSDK_OFFSET(0xDDAD5D0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_ATK_OFFSET UNITYSDK_OFFSET(0xDDAD5E0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_INCREASEDHP_OFFSET UNITYSDK_OFFSET(0xDDAD5F0)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_INCREASEDHP_OFFSET UNITYSDK_OFFSET(0xDDAD600)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_DECREASEDHP_OFFSET UNITYSDK_OFFSET(0xDDAD610)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_DECREASEDHP_OFFSET UNITYSDK_OFFSET(0xDDAD620)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_INCREASEDATK_OFFSET UNITYSDK_OFFSET(0xDDAD630)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_INCREASEDATK_OFFSET UNITYSDK_OFFSET(0xDDAD640)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_DECREASEDATK_OFFSET UNITYSDK_OFFSET(0xDDAD650)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_DECREASEDATK_OFFSET UNITYSDK_OFFSET(0xDDAD660)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDDAD670)
#define RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_UPDATE_OFFSET UNITYSDK_OFFSET(0xDDAD8E0)

namespace RPG::Client {
namespace offsets {
struct ChimeraBattleChimeraRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66071u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IncreasedATK_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ATK_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DecreasedHP_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChimeraID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_DecreasedATK_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HP_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IncreasedHP_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TeamIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDAD8D0u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xDDAD4A0u;
    static constexpr ::std::uintptr_t kRva_set_ChimeraID = 0xDDAD4B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAlive = 0xDDAD4C0u;
    static constexpr ::std::uintptr_t kRva_get_TeamIndex = 0xDDAD510u;
    static constexpr ::std::uintptr_t kRva_set_TeamIndex = 0xDDAD550u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xDDAD5B0u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xDDAD5C0u;
    static constexpr ::std::uintptr_t kRva_get_ATK = 0xDDAD5D0u;
    static constexpr ::std::uintptr_t kRva_set_ATK = 0xDDAD5E0u;
    static constexpr ::std::uintptr_t kRva_get_IncreasedHP = 0xDDAD5F0u;
    static constexpr ::std::uintptr_t kRva_set_IncreasedHP = 0xDDAD600u;
    static constexpr ::std::uintptr_t kRva_get_DecreasedHP = 0xDDAD610u;
    static constexpr ::std::uintptr_t kRva_set_DecreasedHP = 0xDDAD620u;
    static constexpr ::std::uintptr_t kRva_get_IncreasedATK = 0xDDAD630u;
    static constexpr ::std::uintptr_t kRva_set_IncreasedATK = 0xDDAD640u;
    static constexpr ::std::uintptr_t kRva_get_DecreasedATK = 0xDDAD650u;
    static constexpr ::std::uintptr_t kRva_set_DecreasedATK = 0xDDAD660u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDAD670u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDDAD8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleChimeraRecordData_TypeDefinitionIndex = 66071u;
#pragma pack(push, 1)
class ChimeraBattleChimeraRecordData : public ::Il2CppObject {
public:
    ::System::Int32 m_IncreasedATK_k_u_BackingField; // 0x10
    ::System::Int32 m_ATK_k_u_BackingField; // 0x14
    ::System::Int32 m_DecreasedHP_k_u_BackingField; // 0x18
    ::System::UInt32 m_ChimeraID_k_u_BackingField; // 0x1C
    ::System::Int32 m_DecreasedATK_k_u_BackingField; // 0x20
    ::System::Int32 m_HP_k_u_BackingField; // 0x24
    ::System::Int32 m_IncreasedHP_k_u_BackingField; // 0x28
    ::System::Int32 m_TeamIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDAD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDAD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChimeraID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDAD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChimeraID"; using Fn = Fn_set_ChimeraID; };
    ::System::Void set_ChimeraID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_CHIMERAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_CHIMERAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlive { static constexpr ::std::uintptr_t rva = 0xDDAD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlive"; using Fn = Fn_get_IsAlive; };
    ::System::Boolean get_IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamIndex { static constexpr ::std::uintptr_t rva = 0xDDAD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamIndex"; using Fn = Fn_get_TeamIndex; };
    ::System::Int32 get_TeamIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_TEAMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_TEAMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TeamIndex { static constexpr ::std::uintptr_t rva = 0xDDAD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamIndex"; using Fn = Fn_set_TeamIndex; };
    ::System::Void set_TeamIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_TEAMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_TEAMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xDDAD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xDDAD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ATK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ATK { static constexpr ::std::uintptr_t rva = 0xDDAD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ATK"; using Fn = Fn_get_ATK; };
    ::System::Int32 get_ATK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_ATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_ATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ATK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ATK { static constexpr ::std::uintptr_t rva = 0xDDAD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ATK"; using Fn = Fn_set_ATK; };
    ::System::Void set_ATK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_ATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_ATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncreasedHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreasedHP { static constexpr ::std::uintptr_t rva = 0xDDAD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreasedHP"; using Fn = Fn_get_IncreasedHP; };
    ::System::Int32 get_IncreasedHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_INCREASEDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_INCREASEDHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncreasedHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IncreasedHP { static constexpr ::std::uintptr_t rva = 0xDDAD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncreasedHP"; using Fn = Fn_set_IncreasedHP; };
    ::System::Void set_IncreasedHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_INCREASEDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_INCREASEDHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecreasedHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecreasedHP { static constexpr ::std::uintptr_t rva = 0xDDAD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecreasedHP"; using Fn = Fn_get_DecreasedHP; };
    ::System::Int32 get_DecreasedHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_DECREASEDHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_DECREASEDHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecreasedHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DecreasedHP { static constexpr ::std::uintptr_t rva = 0xDDAD620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecreasedHP"; using Fn = Fn_set_DecreasedHP; };
    ::System::Void set_DecreasedHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_DECREASEDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_DECREASEDHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncreasedATK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreasedATK { static constexpr ::std::uintptr_t rva = 0xDDAD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreasedATK"; using Fn = Fn_get_IncreasedATK; };
    ::System::Int32 get_IncreasedATK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_INCREASEDATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_INCREASEDATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncreasedATK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IncreasedATK { static constexpr ::std::uintptr_t rva = 0xDDAD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncreasedATK"; using Fn = Fn_set_IncreasedATK; };
    ::System::Void set_IncreasedATK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_INCREASEDATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_INCREASEDATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DecreasedATK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecreasedATK { static constexpr ::std::uintptr_t rva = 0xDDAD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecreasedATK"; using Fn = Fn_get_DecreasedATK; };
    ::System::Int32 get_DecreasedATK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_DECREASEDATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_GET_DECREASEDATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecreasedATK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DecreasedATK { static constexpr ::std::uintptr_t rva = 0xDDAD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecreasedATK"; using Fn = Fn_set_DecreasedATK; };
    ::System::Void set_DecreasedATK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_DECREASEDATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_SET_DECREASEDATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraBattleChimeraRecordData* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDAD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraBattleChimeraRecordData* Create(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraBattleChimeraRecordData* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::KDKHADGLIPJ*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDDAD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::KDKHADGLIPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDKHADGLIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERABATTLECHIMERARECORDDATA_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleChimeraRecordData) == 0x30, "ChimeraBattleChimeraRecordData size mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_IncreasedATK_k_u_BackingField) == 0x10, "ChimeraBattleChimeraRecordData.m_IncreasedATK_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_ATK_k_u_BackingField) == 0x14, "ChimeraBattleChimeraRecordData.m_ATK_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_DecreasedHP_k_u_BackingField) == 0x18, "ChimeraBattleChimeraRecordData.m_DecreasedHP_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_ChimeraID_k_u_BackingField) == 0x1C, "ChimeraBattleChimeraRecordData.m_ChimeraID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_DecreasedATK_k_u_BackingField) == 0x20, "ChimeraBattleChimeraRecordData.m_DecreasedATK_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_HP_k_u_BackingField) == 0x24, "ChimeraBattleChimeraRecordData.m_HP_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_IncreasedHP_k_u_BackingField) == 0x28, "ChimeraBattleChimeraRecordData.m_IncreasedHP_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraBattleChimeraRecordData, m_TeamIndex) == 0x2C, "ChimeraBattleChimeraRecordData.m_TeamIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
