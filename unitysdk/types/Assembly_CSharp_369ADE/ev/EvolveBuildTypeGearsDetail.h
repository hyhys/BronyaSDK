#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveGearType.h"

#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0xE19F070)
#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_CREATE_OFFSET UNITYSDK_OFFSET(0xE19EF20)
#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_ADDMIXDETAIL_OFFSET UNITYSDK_OFFSET(0xE19F080)
#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_GET_MIXDETAILS_OFFSET UNITYSDK_OFFSET(0xE19F160)
#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_SET_MIXDETAILS_OFFSET UNITYSDK_OFFSET(0xE19F170)
#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_GET_FORGETYPE_OFFSET UNITYSDK_OFFSET(0xE19F180)
#define RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_SET_FORGETYPE_OFFSET UNITYSDK_OFFSET(0xE19F190)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildTypeGearsDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MixDetails_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ForgeType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE19F070u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE19EF20u;
    static constexpr ::std::uintptr_t kRva_AddMixDetail = 0xE19F080u;
    static constexpr ::std::uintptr_t kRva_get_MixDetails = 0xE19F160u;
    static constexpr ::std::uintptr_t kRva_set_MixDetails = 0xE19F170u;
    static constexpr ::std::uintptr_t kRva_get_ForgeType = 0xE19F180u;
    static constexpr ::std::uintptr_t kRva_set_ForgeType = 0xE19F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildTypeGearsDetail_TypeDefinitionIndex = 66404u;
#pragma pack(push, 1)
class EvolveBuildTypeGearsDetail : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* m_MixDetails_k_u_BackingField; // 0x10
    ::RPG::GameCore::EvolveGearType m_ForgeType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE19F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildTypeGearsDetail* (*)(::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE19EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildTypeGearsDetail* Create(::RPG::Client::EvolveBuildGearDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildTypeGearsDetail* (*)(::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddMixDetail = ::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*);
    struct Hook_AddMixDetail { static constexpr ::std::uintptr_t rva = 0xE19F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMixDetail"; using Fn = Fn_AddMixDetail; };
    ::System::Void AddMixDetail(::RPG::Client::EvolveBuildGearDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_ADDMIXDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EvolveBuildGearDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_ADDMIXDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixDetails = ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixDetails { static constexpr ::std::uintptr_t rva = 0xE19F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixDetails"; using Fn = Fn_get_MixDetails; };
    ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* get_MixDetails(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_GET_MIXDETAILS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_GET_MIXDETAILS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixDetails = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*);
    struct Hook_set_MixDetails { static constexpr ::std::uintptr_t rva = 0xE19F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixDetails"; using Fn = Fn_set_MixDetails; };
    ::System::Void set_MixDetails(::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_SET_MIXDETAILS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::EvolveBuildGearDetail*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_SET_MIXDETAILS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForgeType = ::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForgeType { static constexpr ::std::uintptr_t rva = 0xE19F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForgeType"; using Fn = Fn_get_ForgeType; };
    ::RPG::GameCore::EvolveGearType get_ForgeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_GET_FORGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_GET_FORGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForgeType = ::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_set_ForgeType { static constexpr ::std::uintptr_t rva = 0xE19F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForgeType"; using Fn = Fn_set_ForgeType; };
    ::System::Void set_ForgeType(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_SET_FORGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDTYPEGEARSDETAIL_SET_FORGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildTypeGearsDetail) == 0x20, "EvolveBuildTypeGearsDetail size mismatch");
static_assert(offsetof(EvolveBuildTypeGearsDetail, m_MixDetails_k_u_BackingField) == 0x10, "EvolveBuildTypeGearsDetail.m_MixDetails_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildTypeGearsDetail, m_ForgeType_k_u_BackingField) == 0x18, "EvolveBuildTypeGearsDetail.m_ForgeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
