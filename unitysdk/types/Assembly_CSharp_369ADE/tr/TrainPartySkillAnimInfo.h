#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/an/ANMELOCBHGK.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF761B30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF756890)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xF761B40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xF761B50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLPARAM_OFFSET UNITYSDK_OFFSET(0xF761B60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLPARAM_OFFSET UNITYSDK_OFFSET(0xF761B70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF761B80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF761B90)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySkillAnimInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77731u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillParam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillId_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF761B30u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF756890u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xF761B40u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0xF761B50u;
    static constexpr ::std::uintptr_t kRva_get_SkillParam = 0xF761B60u;
    static constexpr ::std::uintptr_t kRva_set_SkillParam = 0xF761B70u;
    static constexpr ::std::uintptr_t kRva_get_SkillId = 0xF761B80u;
    static constexpr ::std::uintptr_t kRva_set_SkillId = 0xF761B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySkillAnimInfo_TypeDefinitionIndex = 77731u;
#pragma pack(push, 1)
class TrainPartySkillAnimInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_SkillParam_k_u_BackingField; // 0x10
    ::System::UInt32 m_SkillId_k_u_BackingField; // 0x14
    ::ANMELOCBHGK m_SkillType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF761B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BDGGEHGLFAC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF756890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BDGGEHGLFAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDGGEHGLFAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::ANMELOCBHGK (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xF761B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::ANMELOCBHGK get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANMELOCBHGK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::ANMELOCBHGK, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0xF761B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::ANMELOCBHGK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMELOCBHGK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillParam { static constexpr ::std::uintptr_t rva = 0xF761B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillParam"; using Fn = Fn_get_SkillParam; };
    ::System::UInt32 get_SkillParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillParam = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillParam { static constexpr ::std::uintptr_t rva = 0xF761B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillParam"; using Fn = Fn_set_SkillParam; };
    ::System::Void set_SkillParam(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillId { static constexpr ::std::uintptr_t rva = 0xF761B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillId"; using Fn = Fn_get_SkillId; };
    ::System::UInt32 get_SkillId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillId { static constexpr ::std::uintptr_t rva = 0xF761B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillId"; using Fn = Fn_set_SkillId; };
    ::System::Void set_SkillId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSKILLANIMINFO_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySkillAnimInfo) == 0x20, "TrainPartySkillAnimInfo size mismatch");
static_assert(offsetof(TrainPartySkillAnimInfo, m_SkillParam_k_u_BackingField) == 0x10, "TrainPartySkillAnimInfo.m_SkillParam_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySkillAnimInfo, m_SkillId_k_u_BackingField) == 0x14, "TrainPartySkillAnimInfo.m_SkillId_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySkillAnimInfo, m_SkillType_k_u_BackingField) == 0x18, "TrainPartySkillAnimInfo.m_SkillType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
