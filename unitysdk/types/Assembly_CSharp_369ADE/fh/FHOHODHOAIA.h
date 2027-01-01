#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHOHODHOAIA_CTOR_OFFSET UNITYSDK_OFFSET(0x171E48F0)
#define FHOHODHOAIA_GET_CURRENTDATA_OFFSET UNITYSDK_OFFSET(0x171E48D0)
#define FHOHODHOAIA_SET_CURRENTDATA_OFFSET UNITYSDK_OFFSET(0x171E48E0)
#define FHOHODHOAIA_NNOJOMDLGPP_OFFSET UNITYSDK_OFFSET(0x171E4A30)
#define FHOHODHOAIA_GMMDJMOCOPN_OFFSET UNITYSDK_OFFSET(0x171E4AE0)
#define FHOHODHOAIA_GHHNEKPECCA_OFFSET UNITYSDK_OFFSET(0x171E4E90)
#define FHOHODHOAIA_OEMEMGAJAGB_OFFSET UNITYSDK_OFFSET(0x171E5050)
#define FHOHODHOAIA_JMEGMOMICHD_OFFSET UNITYSDK_OFFSET(0x171E5120)
#define FHOHODHOAIA_APMCLPDGNGF_OFFSET UNITYSDK_OFFSET(0x171E51F0)
#define FHOHODHOAIA_NBIJCAIDJPN_OFFSET UNITYSDK_OFFSET(0x171E5310)
#define FHOHODHOAIA_OFAFHAOHOGF_OFFSET UNITYSDK_OFFSET(0x171E58F0)
#define FHOHODHOAIA_MPIMGNCGLBE_OFFSET UNITYSDK_OFFSET(0x171E4F60)
#define FHOHODHOAIA_MJNHFDONPON_OFFSET UNITYSDK_OFFSET(0x171E4CE0)
#define FHOHODHOAIA_GETDIRTYDATA_B_14_0_OFFSET UNITYSDK_OFFSET(0x171E59E0)

namespace offsets {
struct FHOHODHOAIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84907u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_NMDFMJLBBEJ = 0x18u;
    static constexpr ::std::size_t kField_JHLGENNBJDK = 0x20u;
    static constexpr ::std::size_t kField_AMMBPPIHFBM = 0x28u;
    static constexpr ::std::size_t kField_HDKCACBMAMC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E48F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentData = 0x171E48D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentData = 0x171E48E0u;
    static constexpr ::std::uintptr_t kRva_NNOJOMDLGPP = 0x171E4A30u;
    static constexpr ::std::uintptr_t kRva_GMMDJMOCOPN = 0x171E4AE0u;
    static constexpr ::std::uintptr_t kRva_GHHNEKPECCA = 0x171E4E90u;
    static constexpr ::std::uintptr_t kRva_OEMEMGAJAGB = 0x171E5050u;
    static constexpr ::std::uintptr_t kRva_JMEGMOMICHD = 0x171E5120u;
    static constexpr ::std::uintptr_t kRva_APMCLPDGNGF = 0x171E51F0u;
    static constexpr ::std::uintptr_t kRva_NBIJCAIDJPN = 0x171E5310u;
    static constexpr ::std::uintptr_t kRva_OFAFHAOHOGF = 0x171E58F0u;
    static constexpr ::std::uintptr_t kRva_MPIMGNCGLBE = 0x171E4F60u;
    static constexpr ::std::uintptr_t kRva_MJNHFDONPON = 0x171E4CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetDirtyData_b_u_14_0 = 0x171E59E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHOHODHOAIA_TypeDefinitionIndex = 84907u;
#pragma pack(push, 1)
class FHOHODHOAIA : public ::Il2CppObject {
public:
    ::GPLMLPKBGGE* m_CurrentData_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::GPLMLPKBGGE*>* NMDFMJLBBEJ; // 0x18
    ::GPLMLPKBGGE* JHLGENNBJDK; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::GPLMLPKBGGE*>* AMMBPPIHFBM; // 0x28
    ::Il2CppObject* HDKCACBMAMC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentData = ::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentData { static constexpr ::std::uintptr_t rva = 0x171E48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentData"; using Fn = Fn_get_CurrentData; };
    ::GPLMLPKBGGE* get_CurrentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_GET_CURRENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_GET_CURRENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentData = ::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_set_CurrentData { static constexpr ::std::uintptr_t rva = 0x171E48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentData"; using Fn = Fn_set_CurrentData; };
    ::System::Void set_CurrentData(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_SET_CURRENTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_SET_CURRENTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNOJOMDLGPP = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNOJOMDLGPP { static constexpr ::std::uintptr_t rva = 0x171E4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNOJOMDLGPP"; using Fn = Fn_NNOJOMDLGPP; };
    ::GPLMLPKBGGE* NNOJOMDLGPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_NNOJOMDLGPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_NNOJOMDLGPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMMDJMOCOPN = ::System::Void (*)(void*, ::GPLMLPKBGGE*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_GMMDJMOCOPN { static constexpr ::std::uintptr_t rva = 0x171E4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMDJMOCOPN"; using Fn = Fn_GMMDJMOCOPN; };
    ::System::Void GMMDJMOCOPN(::GPLMLPKBGGE* a1, ::GPLMLPKBGGE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_GMMDJMOCOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPLMLPKBGGE*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_GMMDJMOCOPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHHNEKPECCA = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GHHNEKPECCA { static constexpr ::std::uintptr_t rva = 0x171E4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHHNEKPECCA"; using Fn = Fn_GHHNEKPECCA; };
    ::GPLMLPKBGGE* GHHNEKPECCA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_GHHNEKPECCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_GHHNEKPECCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEMEMGAJAGB = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OEMEMGAJAGB { static constexpr ::std::uintptr_t rva = 0x171E5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEMEMGAJAGB"; using Fn = Fn_OEMEMGAJAGB; };
    ::GPLMLPKBGGE* OEMEMGAJAGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_OEMEMGAJAGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_OEMEMGAJAGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMEGMOMICHD = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMEGMOMICHD { static constexpr ::std::uintptr_t rva = 0x171E5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEGMOMICHD"; using Fn = Fn_JMEGMOMICHD; };
    ::GPLMLPKBGGE* JMEGMOMICHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_JMEGMOMICHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_JMEGMOMICHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APMCLPDGNGF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_APMCLPDGNGF { static constexpr ::std::uintptr_t rva = 0x171E51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMCLPDGNGF"; using Fn = Fn_APMCLPDGNGF; };
    ::Il2CppObject* APMCLPDGNGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_APMCLPDGNGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_APMCLPDGNGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBIJCAIDJPN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NBIJCAIDJPN { static constexpr ::std::uintptr_t rva = 0x171E5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBIJCAIDJPN"; using Fn = Fn_NBIJCAIDJPN; };
    ::System::Void NBIJCAIDJPN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_NBIJCAIDJPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_NBIJCAIDJPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFAFHAOHOGF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OFAFHAOHOGF { static constexpr ::std::uintptr_t rva = 0x171E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFAFHAOHOGF"; using Fn = Fn_OFAFHAOHOGF; };
    ::System::Boolean OFAFHAOHOGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_OFAFHAOHOGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_OFAFHAOHOGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPIMGNCGLBE = ::GPLMLPKBGGE* (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*);
    struct Hook_MPIMGNCGLBE { static constexpr ::std::uintptr_t rva = 0x171E4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPIMGNCGLBE"; using Fn = Fn_MPIMGNCGLBE; };
    ::GPLMLPKBGGE* MPIMGNCGLBE(::GPLMLPKBGGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_MPIMGNCGLBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::GPLMLPKBGGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_MPIMGNCGLBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJNHFDONPON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJNHFDONPON { static constexpr ::std::uintptr_t rva = 0x171E4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNHFDONPON"; using Fn = Fn_MJNHFDONPON; };
    ::System::Void MJNHFDONPON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_MJNHFDONPON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_MJNHFDONPON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDirtyData_b_u_14_0 = ::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDirtyData_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x171E59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDirtyData>b__14_0"; using Fn = Fn_m_GetDirtyData_b_u_14_0; };
    ::GPLMLPKBGGE* m_GetDirtyData_b_u_14_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHOHODHOAIA_GETDIRTYDATA_B_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPLMLPKBGGE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHOHODHOAIA_GETDIRTYDATA_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHOHODHOAIA) == 0x38, "FHOHODHOAIA size mismatch");
static_assert(offsetof(FHOHODHOAIA, m_CurrentData_k_u_BackingField) == 0x10, "FHOHODHOAIA.m_CurrentData_k_u_BackingField offset mismatch");
static_assert(offsetof(FHOHODHOAIA, NMDFMJLBBEJ) == 0x18, "FHOHODHOAIA.NMDFMJLBBEJ offset mismatch");
static_assert(offsetof(FHOHODHOAIA, JHLGENNBJDK) == 0x20, "FHOHODHOAIA.JHLGENNBJDK offset mismatch");
static_assert(offsetof(FHOHODHOAIA, AMMBPPIHFBM) == 0x28, "FHOHODHOAIA.AMMBPPIHFBM offset mismatch");
static_assert(offsetof(FHOHODHOAIA, HDKCACBMAMC) == 0x30, "FHOHODHOAIA.HDKCACBMAMC offset mismatch");
UNITYSDK_DIAG_POP
