#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACEPKKPFMKI_CTOR_OFFSET UNITYSDK_OFFSET(0xBACD4D0)
#define ACEPKKPFMKI_HOOKHOIKLKC_OFFSET UNITYSDK_OFFSET(0xBACC860)
#define ACEPKKPFMKI_FGHLAGJJMKC_OFFSET UNITYSDK_OFFSET(0xBACC970)
#define ACEPKKPFMKI_PONEEDOGAFL_OFFSET UNITYSDK_OFFSET(0xBACCB60)
#define ACEPKKPFMKI_PPCHOKBEHJJ_OFFSET UNITYSDK_OFFSET(0xBACCD60)
#define ACEPKKPFMKI_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0xBACCDE0)
#define ACEPKKPFMKI_AHIPGHDEOOG_OFFSET UNITYSDK_OFFSET(0xBACCE50)
#define ACEPKKPFMKI_NHOJDNPKECD_OFFSET UNITYSDK_OFFSET(0xBACCF20)
#define ACEPKKPFMKI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBACCFB0)
#define ACEPKKPFMKI_OADLABMHFHK_OFFSET UNITYSDK_OFFSET(0xBACD030)
#define ACEPKKPFMKI_MAOPNFBKLEI_OFFSET UNITYSDK_OFFSET(0xBACD270)

namespace offsets {
struct ACEPKKPFMKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72737u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBEHDOLKMEC = 0x10u;
    static constexpr ::std::size_t kField_NNGFDODICCO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBACD4D0u;
    static constexpr ::std::uintptr_t kRva_HOOKHOIKLKC = 0xBACC860u;
    static constexpr ::std::uintptr_t kRva_FGHLAGJJMKC = 0xBACC970u;
    static constexpr ::std::uintptr_t kRva_PONEEDOGAFL = 0xBACCB60u;
    static constexpr ::std::uintptr_t kRva_PPCHOKBEHJJ = 0xBACCD60u;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0xBACCDE0u;
    static constexpr ::std::uintptr_t kRva_AHIPGHDEOOG = 0xBACCE50u;
    static constexpr ::std::uintptr_t kRva_NHOJDNPKECD = 0xBACCF20u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBACCFB0u;
    static constexpr ::std::uintptr_t kRva_OADLABMHFHK = 0xBACD030u;
    static constexpr ::std::uintptr_t kRva_MAOPNFBKLEI = 0xBACD270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACEPKKPFMKI_TypeDefinitionIndex = 72737u;
#pragma pack(push, 1)
class ACEPKKPFMKI : public ::Il2CppObject {
public:
    ::Il2CppObject* CBEHDOLKMEC; // 0x10
    ::Il2CppObject* NNGFDODICCO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBACD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOOKHOIKLKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOOKHOIKLKC { static constexpr ::std::uintptr_t rva = 0xBACC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOKHOIKLKC"; using Fn = Fn_HOOKHOIKLKC; };
    ::System::Void HOOKHOIKLKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_HOOKHOIKLKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_HOOKHOIKLKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHLAGJJMKC = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FGHLAGJJMKC { static constexpr ::std::uintptr_t rva = 0xBACC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHLAGJJMKC"; using Fn = Fn_FGHLAGJJMKC; };
    ::System::Void FGHLAGJJMKC(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_FGHLAGJJMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_FGHLAGJJMKC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PONEEDOGAFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PONEEDOGAFL { static constexpr ::std::uintptr_t rva = 0xBACCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PONEEDOGAFL"; using Fn = Fn_PONEEDOGAFL; };
    ::System::Void PONEEDOGAFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_PONEEDOGAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_PONEEDOGAFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCHOKBEHJJ = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PPCHOKBEHJJ { static constexpr ::std::uintptr_t rva = 0xBACCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCHOKBEHJJ"; using Fn = Fn_PPCHOKBEHJJ; };
    ::System::Boolean PPCHOKBEHJJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_PPCHOKBEHJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_PPCHOKBEHJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0xBACCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    ::System::Int32 HNPOGLCAHPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_HNPOGLCAHPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHIPGHDEOOG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AHIPGHDEOOG { static constexpr ::std::uintptr_t rva = 0xBACCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHIPGHDEOOG"; using Fn = Fn_AHIPGHDEOOG; };
    ::Il2CppObject* AHIPGHDEOOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_AHIPGHDEOOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_AHIPGHDEOOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHOJDNPKECD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHOJDNPKECD { static constexpr ::std::uintptr_t rva = 0xBACCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOJDNPKECD"; using Fn = Fn_NHOJDNPKECD; };
    ::System::Boolean NHOJDNPKECD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_NHOJDNPKECD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_NHOJDNPKECD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBACCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OADLABMHFHK = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OADLABMHFHK { static constexpr ::std::uintptr_t rva = 0xBACD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OADLABMHFHK"; using Fn = Fn_OADLABMHFHK; };
    ::Il2CppList<::Il2CppObject*>* OADLABMHFHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_OADLABMHFHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_OADLABMHFHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAOPNFBKLEI = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_MAOPNFBKLEI { static constexpr ::std::uintptr_t rva = 0xBACD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAOPNFBKLEI"; using Fn = Fn_MAOPNFBKLEI; };
    ::System::Void MAOPNFBKLEI(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACEPKKPFMKI_MAOPNFBKLEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACEPKKPFMKI_MAOPNFBKLEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACEPKKPFMKI) == 0x20, "ACEPKKPFMKI size mismatch");
static_assert(offsetof(ACEPKKPFMKI, CBEHDOLKMEC) == 0x10, "ACEPKKPFMKI.CBEHDOLKMEC offset mismatch");
static_assert(offsetof(ACEPKKPFMKI, NNGFDODICCO) == 0x18, "ACEPKKPFMKI.NNGFDODICCO offset mismatch");
UNITYSDK_DIAG_POP
