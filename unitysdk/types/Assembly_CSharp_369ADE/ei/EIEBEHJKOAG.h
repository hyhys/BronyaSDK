#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIEBEHJKOAG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4370)
#define EIEBEHJKOAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x16EB4380)
#define EIEBEHJKOAG_PGIBIIAJNKJ_OFFSET UNITYSDK_OFFSET(0x16EB2CC0)
#define EIEBEHJKOAG_DCGCIEGDBJO_OFFSET UNITYSDK_OFFSET(0x16EB2D50)
#define EIEBEHJKOAG_MGMPKMBFILH_OFFSET UNITYSDK_OFFSET(0x16EB2DE0)
#define EIEBEHJKOAG_APGPMMBLLNP_OFFSET UNITYSDK_OFFSET(0x16EB2EF0)
#define EIEBEHJKOAG_JCINCNGPMMO_OFFSET UNITYSDK_OFFSET(0x16EB3B20)
#define EIEBEHJKOAG_AMFEFIDDMDA_OFFSET UNITYSDK_OFFSET(0x16EB3C70)
#define EIEBEHJKOAG_IEOKAEMPACM_OFFSET UNITYSDK_OFFSET(0x16EB3410)
#define EIEBEHJKOAG_GHBGNOBACBI_OFFSET UNITYSDK_OFFSET(0x16EB3850)
#define EIEBEHJKOAG_CFOLLMCLOBJ_OFFSET UNITYSDK_OFFSET(0x16EB3A10)

namespace offsets {
struct EIEBEHJKOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IPGDLIEPIJA = 0x78830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB4370u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16EB4380u;
    static constexpr ::std::uintptr_t kRva_PGIBIIAJNKJ = 0x16EB2CC0u;
    static constexpr ::std::uintptr_t kRva_DCGCIEGDBJO = 0x16EB2D50u;
    static constexpr ::std::uintptr_t kRva_MGMPKMBFILH = 0x16EB2DE0u;
    static constexpr ::std::uintptr_t kRva_APGPMMBLLNP = 0x16EB2EF0u;
    static constexpr ::std::uintptr_t kRva_JCINCNGPMMO = 0x16EB3B20u;
    static constexpr ::std::uintptr_t kRva_AMFEFIDDMDA = 0x16EB3C70u;
    static constexpr ::std::uintptr_t kRva_IEOKAEMPACM = 0x16EB3410u;
    static constexpr ::std::uintptr_t kRva_GHBGNOBACBI = 0x16EB3850u;
    static constexpr ::std::uintptr_t kRva_CFOLLMCLOBJ = 0x16EB3A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEBEHJKOAG_TypeDefinitionIndex = 49280u;
#pragma pack(push, 1)
class EIEBEHJKOAG : public ::Il2CppObject {
public:
    using BKKJPHPIDLE = ::EIEBEHJKOAG__BKKJPHPIDLE;
    using PSODownloadResponse = ::EIEBEHJKOAG__PSODownloadResponse;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IPGDLIEPIJA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EIEBEHJKOAG_TypeDefinitionIndex, 0x78830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16EB4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PGIBIIAJNKJ = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_PGIBIIAJNKJ { static constexpr ::std::uintptr_t rva = 0x16EB2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIBIIAJNKJ"; using Fn = Fn_PGIBIIAJNKJ; };
    static ::System::String* PGIBIIAJNKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_PGIBIIAJNKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_PGIBIIAJNKJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DCGCIEGDBJO = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DCGCIEGDBJO { static constexpr ::std::uintptr_t rva = 0x16EB2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGCIEGDBJO"; using Fn = Fn_DCGCIEGDBJO; };
    static ::System::String* DCGCIEGDBJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_DCGCIEGDBJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_DCGCIEGDBJO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MGMPKMBFILH = ::System::Net::HttpWebResponse* (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*);
    struct Hook_MGMPKMBFILH { static constexpr ::std::uintptr_t rva = 0x16EB2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMPKMBFILH"; using Fn = Fn_MGMPKMBFILH; };
    ::System::Net::HttpWebResponse* MGMPKMBFILH(::System::Net::HttpWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_MGMPKMBFILH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebResponse* (*)(void*, ::System::Net::HttpWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_MGMPKMBFILH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APGPMMBLLNP = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_APGPMMBLLNP { static constexpr ::std::uintptr_t rva = 0x16EB2EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGPMMBLLNP"; using Fn = Fn_APGPMMBLLNP; };
    ::System::Void APGPMMBLLNP(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_APGPMMBLLNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_APGPMMBLLNP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JCINCNGPMMO = ::Il2CppArray<::SerializedWarmupPSO*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_JCINCNGPMMO { static constexpr ::std::uintptr_t rva = 0x16EB3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCINCNGPMMO"; using Fn = Fn_JCINCNGPMMO; };
    ::Il2CppArray<::SerializedWarmupPSO*>* JCINCNGPMMO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_JCINCNGPMMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::SerializedWarmupPSO*>* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_JCINCNGPMMO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMFEFIDDMDA = ::System::Net::HttpWebRequest* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMFEFIDDMDA { static constexpr ::std::uintptr_t rva = 0x16EB3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMFEFIDDMDA"; using Fn = Fn_AMFEFIDDMDA; };
    ::System::Net::HttpWebRequest* AMFEFIDDMDA(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_AMFEFIDDMDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebRequest* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_AMFEFIDDMDA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IEOKAEMPACM = ::System::Net::HttpWebRequest* (*)(void*, ::System::String*, ::EIEBEHJKOAG__BKKJPHPIDLE*, const ::MethodInfo*);
    struct Hook_IEOKAEMPACM { static constexpr ::std::uintptr_t rva = 0x16EB3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOKAEMPACM"; using Fn = Fn_IEOKAEMPACM; };
    ::System::Net::HttpWebRequest* IEOKAEMPACM(::System::String* a1, ::EIEBEHJKOAG__BKKJPHPIDLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_IEOKAEMPACM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::HttpWebRequest* (*)(void*, ::System::String*, ::EIEBEHJKOAG__BKKJPHPIDLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_IEOKAEMPACM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHBGNOBACBI = ::System::String* (*)(void*, ::System::Net::HttpWebResponse*, const ::MethodInfo*);
    struct Hook_GHBGNOBACBI { static constexpr ::std::uintptr_t rva = 0x16EB3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHBGNOBACBI"; using Fn = Fn_GHBGNOBACBI; };
    ::System::String* GHBGNOBACBI(::System::Net::HttpWebResponse* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_GHBGNOBACBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Net::HttpWebResponse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_GHBGNOBACBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFOLLMCLOBJ = ::System::Void (*)(void*, ::System::String*, ::System::Net::WebException*, const ::MethodInfo*);
    struct Hook_CFOLLMCLOBJ { static constexpr ::std::uintptr_t rva = 0x16EB3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFOLLMCLOBJ"; using Fn = Fn_CFOLLMCLOBJ; };
    ::System::Void CFOLLMCLOBJ(::System::String* a1, ::System::Net::WebException* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_CFOLLMCLOBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::WebException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_CFOLLMCLOBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEBEHJKOAG) == 0x10, "EIEBEHJKOAG size mismatch");
UNITYSDK_DIAG_POP
