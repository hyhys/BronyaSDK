#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEJFGFKAKFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC056AD0)
#define JEJFGFKAKFI_GET_INUPDATE_OFFSET UNITYSDK_OFFSET(0xC056650)
#define JEJFGFKAKFI_SET_INUPDATE_OFFSET UNITYSDK_OFFSET(0xC056660)
#define JEJFGFKAKFI_GET_DOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0xC056670)
#define JEJFGFKAKFI_SET_DOWNLOADSIZE_OFFSET UNITYSDK_OFFSET(0xC056680)
#define JEJFGFKAKFI_IBOJMIPAKIF_OFFSET UNITYSDK_OFFSET(0xC056690)
#define JEJFGFKAKFI_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xC056800)
#define JEJFGFKAKFI_GGEPLHACEKJ_OFFSET UNITYSDK_OFFSET(0xC056990)
#define JEJFGFKAKFI_CJNBAHEACOE_OFFSET UNITYSDK_OFFSET(0xC056930)
#define JEJFGFKAKFI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC056A40)
#define JEJFGFKAKFI_STARTUPDATEDATA_B_10_0_OFFSET UNITYSDK_OFFSET(0xC056AE0)

namespace offsets {
struct JEJFGFKAKFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71448u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::size_t kField_OJENMOELNLN = 0x18u;
    static constexpr ::std::size_t kField__downloadSize_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InUpdate_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC056AD0u;
    static constexpr ::std::uintptr_t kRva_get_InUpdate = 0xC056650u;
    static constexpr ::std::uintptr_t kRva_set_InUpdate = 0xC056660u;
    static constexpr ::std::uintptr_t kRva_get_downloadSize = 0xC056670u;
    static constexpr ::std::uintptr_t kRva_set_downloadSize = 0xC056680u;
    static constexpr ::std::uintptr_t kRva_IBOJMIPAKIF = 0xC056690u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xC056800u;
    static constexpr ::std::uintptr_t kRva_GGEPLHACEKJ = 0xC056990u;
    static constexpr ::std::uintptr_t kRva_CJNBAHEACOE = 0xC056930u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC056A40u;
    static constexpr ::std::uintptr_t kRva_m_StartUpdateData_b_u_10_0 = 0xC056AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEJFGFKAKFI_TypeDefinitionIndex = 71448u;
#pragma pack(push, 1)
class JEJFGFKAKFI : public ::Il2CppObject {
public:
    ::JIAFOPELMJJ* MIPPNCGOJNM; // 0x10
    ::Il2CppObject* OJENMOELNLN; // 0x18
    ::System::Int64 _downloadSize_k_u_BackingField; // 0x20
    ::System::Boolean m_InUpdate_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC056AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InUpdate { static constexpr ::std::uintptr_t rva = 0xC056650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InUpdate"; using Fn = Fn_get_InUpdate; };
    ::System::Boolean get_InUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_GET_INUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_GET_INUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InUpdate { static constexpr ::std::uintptr_t rva = 0xC056660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InUpdate"; using Fn = Fn_set_InUpdate; };
    ::System::Void set_InUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_SET_INUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_SET_INUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_downloadSize = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_downloadSize { static constexpr ::std::uintptr_t rva = 0xC056670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_downloadSize"; using Fn = Fn_get_downloadSize; };
    ::System::Int64 get_downloadSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_GET_DOWNLOADSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_GET_DOWNLOADSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_downloadSize = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_downloadSize { static constexpr ::std::uintptr_t rva = 0xC056680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_downloadSize"; using Fn = Fn_set_downloadSize; };
    ::System::Void set_downloadSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_SET_DOWNLOADSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_SET_DOWNLOADSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBOJMIPAKIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBOJMIPAKIF { static constexpr ::std::uintptr_t rva = 0xC056690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBOJMIPAKIF"; using Fn = Fn_IBOJMIPAKIF; };
    ::System::Void IBOJMIPAKIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_IBOJMIPAKIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_IBOJMIPAKIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xC056800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGEPLHACEKJ = ::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*);
    struct Hook_GGEPLHACEKJ { static constexpr ::std::uintptr_t rva = 0xC056990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGEPLHACEKJ"; using Fn = Fn_GGEPLHACEKJ; };
    ::System::Void GGEPLHACEKJ(::HIAMBDKHMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_GGEPLHACEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIAMBDKHMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_GGEPLHACEKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJNBAHEACOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJNBAHEACOE { static constexpr ::std::uintptr_t rva = 0xC056930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJNBAHEACOE"; using Fn = Fn_CJNBAHEACOE; };
    ::System::Void CJNBAHEACOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_CJNBAHEACOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_CJNBAHEACOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC056A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartUpdateData_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartUpdateData_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xC056AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartUpdateData>b__10_0"; using Fn = Fn_m_StartUpdateData_b_u_10_0; };
    ::System::Void m_StartUpdateData_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEJFGFKAKFI_STARTUPDATEDATA_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEJFGFKAKFI_STARTUPDATEDATA_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEJFGFKAKFI) == 0x30, "JEJFGFKAKFI size mismatch");
static_assert(offsetof(JEJFGFKAKFI, MIPPNCGOJNM) == 0x10, "JEJFGFKAKFI.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(JEJFGFKAKFI, OJENMOELNLN) == 0x18, "JEJFGFKAKFI.OJENMOELNLN offset mismatch");
static_assert(offsetof(JEJFGFKAKFI, _downloadSize_k_u_BackingField) == 0x20, "JEJFGFKAKFI._downloadSize_k_u_BackingField offset mismatch");
static_assert(offsetof(JEJFGFKAKFI, m_InUpdate_k_u_BackingField) == 0x28, "JEJFGFKAKFI.m_InUpdate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
