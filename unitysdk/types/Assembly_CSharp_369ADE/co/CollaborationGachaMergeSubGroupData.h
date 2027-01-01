#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3BF70)
#define RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_GET_AVATARGACHAPOOLS_OFFSET UNITYSDK_OFFSET(0xDE3BF80)
#define RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_SET_AVATARGACHAPOOLS_OFFSET UNITYSDK_OFFSET(0xDE3BF90)
#define RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_GET_WEAPONGACHAPOOLS_OFFSET UNITYSDK_OFFSET(0xDE3BFA0)
#define RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_SET_WEAPONGACHAPOOLS_OFFSET UNITYSDK_OFFSET(0xDE3BFB0)

namespace RPG::Client {
namespace offsets {
struct CollaborationGachaMergeSubGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66950u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WeaponGachaPools_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarGachaPools_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3BF70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarGachaPools = 0xDE3BF80u;
    static constexpr ::std::uintptr_t kRva_set_AvatarGachaPools = 0xDE3BF90u;
    static constexpr ::std::uintptr_t kRva_get_WeaponGachaPools = 0xDE3BFA0u;
    static constexpr ::std::uintptr_t kRva_set_WeaponGachaPools = 0xDE3BFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollaborationGachaMergeSubGroupData_TypeDefinitionIndex = 66950u;
#pragma pack(push, 1)
class CollaborationGachaMergeSubGroupData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* m_WeaponGachaPools_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* m_AvatarGachaPools_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::BaseGachaPoolData*>* a1, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AvatarGachaPools = ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarGachaPools { static constexpr ::std::uintptr_t rva = 0xDE3BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarGachaPools"; using Fn = Fn_get_AvatarGachaPools; };
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* get_AvatarGachaPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_GET_AVATARGACHAPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_GET_AVATARGACHAPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarGachaPools = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, const ::MethodInfo*);
    struct Hook_set_AvatarGachaPools { static constexpr ::std::uintptr_t rva = 0xDE3BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarGachaPools"; using Fn = Fn_set_AvatarGachaPools; };
    ::System::Void set_AvatarGachaPools(::Il2CppList<::RPG::Client::BaseGachaPoolData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_SET_AVATARGACHAPOOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_SET_AVATARGACHAPOOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeaponGachaPools = ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaponGachaPools { static constexpr ::std::uintptr_t rva = 0xDE3BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeaponGachaPools"; using Fn = Fn_get_WeaponGachaPools; };
    ::Il2CppList<::RPG::Client::BaseGachaPoolData*>* get_WeaponGachaPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_GET_WEAPONGACHAPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BaseGachaPoolData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_GET_WEAPONGACHAPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeaponGachaPools = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, const ::MethodInfo*);
    struct Hook_set_WeaponGachaPools { static constexpr ::std::uintptr_t rva = 0xDE3BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeaponGachaPools"; using Fn = Fn_set_WeaponGachaPools; };
    ::System::Void set_WeaponGachaPools(::Il2CppList<::RPG::Client::BaseGachaPoolData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_SET_WEAPONGACHAPOOLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BaseGachaPoolData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COLLABORATIONGACHAMERGESUBGROUPDATA_SET_WEAPONGACHAPOOLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollaborationGachaMergeSubGroupData) == 0x20, "CollaborationGachaMergeSubGroupData size mismatch");
static_assert(offsetof(CollaborationGachaMergeSubGroupData, m_WeaponGachaPools_k_u_BackingField) == 0x10, "CollaborationGachaMergeSubGroupData.m_WeaponGachaPools_k_u_BackingField offset mismatch");
static_assert(offsetof(CollaborationGachaMergeSubGroupData, m_AvatarGachaPools_k_u_BackingField) == 0x18, "CollaborationGachaMergeSubGroupData.m_AvatarGachaPools_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
