#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNNOGJDIEFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E427B40)
#define DNNOGJDIEFC_DDOGOKEFICL_OFFSET UNITYSDK_OFFSET(0x1E3F8A40)
#define DNNOGJDIEFC_IMFDFCIBGLF_OFFSET UNITYSDK_OFFSET(0x1E427AE0)
#define DNNOGJDIEFC_DAJGAHEALIK_OFFSET UNITYSDK_OFFSET(0x1E3F8F60)
#define DNNOGJDIEFC_OCMANHDJEDF_OFFSET UNITYSDK_OFFSET(0x1E3F9030)

namespace offsets {
struct DNNOGJDIEFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43051u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E427B40u;
    static constexpr ::std::uintptr_t kRva_DDOGOKEFICL = 0x1E3F8A40u;
    static constexpr ::std::uintptr_t kRva_IMFDFCIBGLF = 0x1E427AE0u;
    static constexpr ::std::uintptr_t kRva_DAJGAHEALIK = 0x1E3F8F60u;
    static constexpr ::std::uintptr_t kRva_OCMANHDJEDF = 0x1E3F9030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNNOGJDIEFC_TypeDefinitionIndex = 43051u;
#pragma pack(push, 1)
class DNNOGJDIEFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E427B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNOGJDIEFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNOGJDIEFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDOGOKEFICL = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DDOGOKEFICL { static constexpr ::std::uintptr_t rva = 0x1E3F8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDOGOKEFICL"; using Fn = Fn_DDOGOKEFICL; };
    static ::System::Boolean DDOGOKEFICL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNOGJDIEFC_DDOGOKEFICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNOGJDIEFC_DDOGOKEFICL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IMFDFCIBGLF = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IMFDFCIBGLF { static constexpr ::std::uintptr_t rva = 0x1E427AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMFDFCIBGLF"; using Fn = Fn_IMFDFCIBGLF; };
    static ::System::Boolean IMFDFCIBGLF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNOGJDIEFC_IMFDFCIBGLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNOGJDIEFC_IMFDFCIBGLF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DAJGAHEALIK = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DAJGAHEALIK { static constexpr ::std::uintptr_t rva = 0x1E3F8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAJGAHEALIK"; using Fn = Fn_DAJGAHEALIK; };
    static ::System::Boolean DAJGAHEALIK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNOGJDIEFC_DAJGAHEALIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNOGJDIEFC_DAJGAHEALIK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCMANHDJEDF = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OCMANHDJEDF { static constexpr ::std::uintptr_t rva = 0x1E3F9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMANHDJEDF"; using Fn = Fn_OCMANHDJEDF; };
    static ::System::Boolean OCMANHDJEDF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNOGJDIEFC_OCMANHDJEDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNOGJDIEFC_OCMANHDJEDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNNOGJDIEFC) == 0x10, "DNNOGJDIEFC size mismatch");
UNITYSDK_DIAG_POP
