#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMOMFDCLALP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5371B0)
#define PMOMFDCLALP_GET_PARTNERACTORID_OFFSET UNITYSDK_OFFSET(0x1E542870)
#define PMOMFDCLALP_SET_PARTNERACTORID_OFFSET UNITYSDK_OFFSET(0x1E542880)
#define PMOMFDCLALP_GET_INCREASEPERCENT_OFFSET UNITYSDK_OFFSET(0x1E542890)
#define PMOMFDCLALP_SET_INCREASEPERCENT_OFFSET UNITYSDK_OFFSET(0x1E5428A0)

namespace offsets {
struct PMOMFDCLALP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43494u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IncreasePercent_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PartnerActorID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5371B0u;
    static constexpr ::std::uintptr_t kRva_get_PartnerActorID = 0x1E542870u;
    static constexpr ::std::uintptr_t kRva_set_PartnerActorID = 0x1E542880u;
    static constexpr ::std::uintptr_t kRva_get_IncreasePercent = 0x1E542890u;
    static constexpr ::std::uintptr_t kRva_set_IncreasePercent = 0x1E5428A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMOMFDCLALP_TypeDefinitionIndex = 43494u;
#pragma pack(push, 1)
class PMOMFDCLALP : public ::Il2CppObject {
public:
    ::System::Int32 m_IncreasePercent_k_u_BackingField; // 0x10
    ::System::UInt32 m_PartnerActorID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5371B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMFDCLALP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMFDCLALP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartnerActorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartnerActorID { static constexpr ::std::uintptr_t rva = 0x1E542870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartnerActorID"; using Fn = Fn_get_PartnerActorID; };
    ::System::UInt32 get_PartnerActorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMFDCLALP_GET_PARTNERACTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMFDCLALP_GET_PARTNERACTORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartnerActorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PartnerActorID { static constexpr ::std::uintptr_t rva = 0x1E542880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartnerActorID"; using Fn = Fn_set_PartnerActorID; };
    ::System::Void set_PartnerActorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMFDCLALP_SET_PARTNERACTORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMFDCLALP_SET_PARTNERACTORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncreasePercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncreasePercent { static constexpr ::std::uintptr_t rva = 0x1E542890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncreasePercent"; using Fn = Fn_get_IncreasePercent; };
    ::System::Int32 get_IncreasePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMFDCLALP_GET_INCREASEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMFDCLALP_GET_INCREASEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncreasePercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IncreasePercent { static constexpr ::std::uintptr_t rva = 0x1E5428A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncreasePercent"; using Fn = Fn_set_IncreasePercent; };
    ::System::Void set_IncreasePercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMOMFDCLALP_SET_INCREASEPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMOMFDCLALP_SET_INCREASEPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMOMFDCLALP) == 0x18, "PMOMFDCLALP size mismatch");
static_assert(offsetof(PMOMFDCLALP, m_IncreasePercent_k_u_BackingField) == 0x10, "PMOMFDCLALP.m_IncreasePercent_k_u_BackingField offset mismatch");
static_assert(offsetof(PMOMFDCLALP, m_PartnerActorID_k_u_BackingField) == 0x14, "PMOMFDCLALP.m_PartnerActorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
