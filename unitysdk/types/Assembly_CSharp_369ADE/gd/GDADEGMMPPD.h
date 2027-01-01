#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDADEGMMPPD_CTOR_OFFSET UNITYSDK_OFFSET(0x17410B40)
#define GDADEGMMPPD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17410AE0)
#define GDADEGMMPPD_IPPLBIIDHLM_OFFSET UNITYSDK_OFFSET(0x17410B50)
#define GDADEGMMPPD_GET_SPONSORID_OFFSET UNITYSDK_OFFSET(0x17410BA0)
#define GDADEGMMPPD_SET_SPONSORID_OFFSET UNITYSDK_OFFSET(0x17410BB0)
#define GDADEGMMPPD_GET_STATEID_OFFSET UNITYSDK_OFFSET(0x17410BC0)
#define GDADEGMMPPD_SET_STATEID_OFFSET UNITYSDK_OFFSET(0x17410BD0)

namespace offsets {
struct GDADEGMMPPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SponsorID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17410B40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17410AE0u;
    static constexpr ::std::uintptr_t kRva_IPPLBIIDHLM = 0x17410B50u;
    static constexpr ::std::uintptr_t kRva_get_SponsorID = 0x17410BA0u;
    static constexpr ::std::uintptr_t kRva_set_SponsorID = 0x17410BB0u;
    static constexpr ::std::uintptr_t kRva_get_StateID = 0x17410BC0u;
    static constexpr ::std::uintptr_t kRva_set_StateID = 0x17410BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDADEGMMPPD_TypeDefinitionIndex = 84984u;
#pragma pack(push, 1)
class GDADEGMMPPD : public ::Il2CppObject {
public:
    ::System::UInt32 m_StateID_k_u_BackingField; // 0x10
    ::System::UInt32 m_SponsorID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17410B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GDADEGMMPPD* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17410AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GDADEGMMPPD* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDADEGMMPPD* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPPLBIIDHLM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPPLBIIDHLM { static constexpr ::std::uintptr_t rva = 0x17410B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPPLBIIDHLM"; using Fn = Fn_IPPLBIIDHLM; };
    ::System::Void IPPLBIIDHLM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_IPPLBIIDHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_IPPLBIIDHLM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SponsorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SponsorID { static constexpr ::std::uintptr_t rva = 0x17410BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SponsorID"; using Fn = Fn_get_SponsorID; };
    ::System::UInt32 get_SponsorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_GET_SPONSORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_GET_SPONSORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SponsorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SponsorID { static constexpr ::std::uintptr_t rva = 0x17410BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SponsorID"; using Fn = Fn_set_SponsorID; };
    ::System::Void set_SponsorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_SET_SPONSORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_SET_SPONSORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateID { static constexpr ::std::uintptr_t rva = 0x17410BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateID"; using Fn = Fn_get_StateID; };
    ::System::UInt32 get_StateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_GET_STATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_GET_STATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StateID { static constexpr ::std::uintptr_t rva = 0x17410BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateID"; using Fn = Fn_set_StateID; };
    ::System::Void set_StateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDADEGMMPPD_SET_STATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDADEGMMPPD_SET_STATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDADEGMMPPD) == 0x18, "GDADEGMMPPD size mismatch");
static_assert(offsetof(GDADEGMMPPD, m_StateID_k_u_BackingField) == 0x10, "GDADEGMMPPD.m_StateID_k_u_BackingField offset mismatch");
static_assert(offsetof(GDADEGMMPPD, m_SponsorID_k_u_BackingField) == 0x14, "GDADEGMMPPD.m_SponsorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
