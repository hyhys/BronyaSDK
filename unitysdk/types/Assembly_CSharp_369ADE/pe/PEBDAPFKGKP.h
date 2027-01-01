#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEBDAPFKGKP_CTOR_OFFSET UNITYSDK_OFFSET(0xD1874F0)
#define PEBDAPFKGKP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD1876A0)
#define PEBDAPFKGKP_FNFKJCEECMO_OFFSET UNITYSDK_OFFSET(0xD187760)
#define PEBDAPFKGKP_FIABLKFJCBF_OFFSET UNITYSDK_OFFSET(0xD1875E0)
#define PEBDAPFKGKP_DABPDGMGOCA_OFFSET UNITYSDK_OFFSET(0xD1877A0)
#define PEBDAPFKGKP_NFMMIGNFNFE_OFFSET UNITYSDK_OFFSET(0xD187910)
#define PEBDAPFKGKP_OFLDFAAPKHK_OFFSET UNITYSDK_OFFSET(0xD187950)
#define PEBDAPFKGKP_DNCOGIBIIFM_OFFSET UNITYSDK_OFFSET(0xD1879A0)
#define PEBDAPFKGKP_GET_ID_OFFSET UNITYSDK_OFFSET(0xD1879F0)
#define PEBDAPFKGKP_SET_ID_OFFSET UNITYSDK_OFFSET(0xD187A00)
#define PEBDAPFKGKP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xD187A10)
#define PEBDAPFKGKP_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xD187A20)
#define PEBDAPFKGKP_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD187A30)
#define PEBDAPFKGKP_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xD187A40)
#define PEBDAPFKGKP_GET_TARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD187A50)
#define PEBDAPFKGKP_SET_TARGETTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xD187A60)
#define PEBDAPFKGKP_GET_EXT_OFFSET UNITYSDK_OFFSET(0xD187A70)
#define PEBDAPFKGKP_SET_EXT_OFFSET UNITYSDK_OFFSET(0xD187A80)

namespace offsets {
struct PEBDAPFKGKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63624u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__ext_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TargetTimeStamp_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1874F0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD1876A0u;
    static constexpr ::std::uintptr_t kRva_FNFKJCEECMO = 0xD187760u;
    static constexpr int kSlot_FNFKJCEECMO = 4;
    static constexpr ::std::uintptr_t kRva_FIABLKFJCBF = 0xD1875E0u;
    static constexpr ::std::uintptr_t kRva_DABPDGMGOCA = 0xD1877A0u;
    static constexpr ::std::uintptr_t kRva_NFMMIGNFNFE = 0xD187910u;
    static constexpr int kSlot_NFMMIGNFNFE = 5;
    static constexpr ::std::uintptr_t kRva_OFLDFAAPKHK = 0xD187950u;
    static constexpr int kSlot_OFLDFAAPKHK = 6;
    static constexpr ::std::uintptr_t kRva_DNCOGIBIIFM = 0xD1879A0u;
    static constexpr int kSlot_DNCOGIBIIFM = 7;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD1879F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD187A00u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xD187A10u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xD187A20u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xD187A30u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xD187A40u;
    static constexpr ::std::uintptr_t kRva_get_TargetTimeStamp = 0xD187A50u;
    static constexpr ::std::uintptr_t kRva_set_TargetTimeStamp = 0xD187A60u;
    static constexpr ::std::uintptr_t kRva_get_ext = 0xD187A70u;
    static constexpr ::std::uintptr_t kRva_set_ext = 0xD187A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBDAPFKGKP_TypeDefinitionIndex = 63624u;
#pragma pack(push, 1)
class PEBDAPFKGKP : public ::Il2CppObject {
public:
    ::System::String* m_Content_k_u_BackingField; // 0x10
    ::System::String* _ext_k_u_BackingField; // 0x18
    ::System::String* m_Title_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Int64 m_TargetTimeStamp_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1874F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD1876A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNFKJCEECMO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNFKJCEECMO { static constexpr ::std::uintptr_t rva = 0xD187760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FNFKJCEECMO"; using Fn = Fn_FNFKJCEECMO; };
    ::System::Boolean FNFKJCEECMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_FNFKJCEECMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_FNFKJCEECMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FNFKJCEECMO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FIABLKFJCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIABLKFJCBF { static constexpr ::std::uintptr_t rva = 0xD1875E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIABLKFJCBF"; using Fn = Fn_FIABLKFJCBF; };
    ::System::Void FIABLKFJCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_FIABLKFJCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_FIABLKFJCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DABPDGMGOCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DABPDGMGOCA { static constexpr ::std::uintptr_t rva = 0xD1877A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABPDGMGOCA"; using Fn = Fn_DABPDGMGOCA; };
    ::System::Void DABPDGMGOCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_DABPDGMGOCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_DABPDGMGOCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFMMIGNFNFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFMMIGNFNFE { static constexpr ::std::uintptr_t rva = 0xD187910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NFMMIGNFNFE"; using Fn = Fn_NFMMIGNFNFE; };
    ::System::Void NFMMIGNFNFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_NFMMIGNFNFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_NFMMIGNFNFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NFMMIGNFNFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OFLDFAAPKHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFLDFAAPKHK { static constexpr ::std::uintptr_t rva = 0xD187950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OFLDFAAPKHK"; using Fn = Fn_OFLDFAAPKHK; };
    ::System::Void OFLDFAAPKHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_OFLDFAAPKHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_OFLDFAAPKHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OFLDFAAPKHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DNCOGIBIIFM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DNCOGIBIIFM { static constexpr ::std::uintptr_t rva = 0xD1879A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DNCOGIBIIFM"; using Fn = Fn_DNCOGIBIIFM; };
    ::System::Void DNCOGIBIIFM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_DNCOGIBIIFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_DNCOGIBIIFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DNCOGIBIIFM(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD1879F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD187A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xD187A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xD187A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xD187A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::String* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xD187A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTimeStamp { static constexpr ::std::uintptr_t rva = 0xD187A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTimeStamp"; using Fn = Fn_get_TargetTimeStamp; };
    ::System::Int64 get_TargetTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_GET_TARGETTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_GET_TARGETTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TargetTimeStamp { static constexpr ::std::uintptr_t rva = 0xD187A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetTimeStamp"; using Fn = Fn_set_TargetTimeStamp; };
    ::System::Void set_TargetTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_SET_TARGETTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_SET_TARGETTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ext = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ext { static constexpr ::std::uintptr_t rva = 0xD187A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ext"; using Fn = Fn_get_ext; };
    ::System::String* get_ext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_GET_EXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_GET_EXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ext = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ext { static constexpr ::std::uintptr_t rva = 0xD187A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ext"; using Fn = Fn_set_ext; };
    ::System::Void set_ext(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBDAPFKGKP_SET_EXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBDAPFKGKP_SET_EXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBDAPFKGKP) == 0x38, "PEBDAPFKGKP size mismatch");
static_assert(offsetof(PEBDAPFKGKP, m_Content_k_u_BackingField) == 0x10, "PEBDAPFKGKP.m_Content_k_u_BackingField offset mismatch");
static_assert(offsetof(PEBDAPFKGKP, _ext_k_u_BackingField) == 0x18, "PEBDAPFKGKP._ext_k_u_BackingField offset mismatch");
static_assert(offsetof(PEBDAPFKGKP, m_Title_k_u_BackingField) == 0x20, "PEBDAPFKGKP.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(PEBDAPFKGKP, m_ID_k_u_BackingField) == 0x28, "PEBDAPFKGKP.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PEBDAPFKGKP, m_TargetTimeStamp_k_u_BackingField) == 0x30, "PEBDAPFKGKP.m_TargetTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
