#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMKEJLGKEMH_CTOR_OFFSET UNITYSDK_OFFSET(0x172C7470)
#define FMKEJLGKEMH_EDEOEMBDFCM_OFFSET UNITYSDK_OFFSET(0x172C73F0)
#define FMKEJLGKEMH_AGJLAGMJPFP_OFFSET UNITYSDK_OFFSET(0x172C7480)
#define FMKEJLGKEMH_FEPHIMHEDGL_OFFSET UNITYSDK_OFFSET(0x172C7500)
#define FMKEJLGKEMH_OLPALFOGMBF_OFFSET UNITYSDK_OFFSET(0x172C7620)
#define FMKEJLGKEMH_FCGFPHKDEBI_OFFSET UNITYSDK_OFFSET(0x172C7740)

namespace offsets {
struct FMKEJLGKEMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68276u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x10u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x18u;
    static constexpr ::std::size_t kField_JOFJEIFLGBP = 0x20u;
    static constexpr ::std::size_t kField_NGPMDMBFNKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C7470u;
    static constexpr ::std::uintptr_t kRva_EDEOEMBDFCM = 0x172C73F0u;
    static constexpr ::std::uintptr_t kRva_AGJLAGMJPFP = 0x172C7480u;
    static constexpr ::std::uintptr_t kRva_FEPHIMHEDGL = 0x172C7500u;
    static constexpr ::std::uintptr_t kRva_OLPALFOGMBF = 0x172C7620u;
    static constexpr ::std::uintptr_t kRva_FCGFPHKDEBI = 0x172C7740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMKEJLGKEMH_TypeDefinitionIndex = 68276u;
#pragma pack(push, 1)
class FMKEJLGKEMH : public ::Il2CppObject {
public:
    ::System::String* NHALJPDONCP; // 0x10
    ::Il2CppList<::FMKEJLGKEMH*>* EGGCADJJJOD; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* JOFJEIFLGBP; // 0x20
    ::System::String* NGPMDMBFNKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKEJLGKEMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKEJLGKEMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDEOEMBDFCM = ::FMKEJLGKEMH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EDEOEMBDFCM { static constexpr ::std::uintptr_t rva = 0x172C73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEOEMBDFCM"; using Fn = Fn_EDEOEMBDFCM; };
    static ::FMKEJLGKEMH* EDEOEMBDFCM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKEJLGKEMH_EDEOEMBDFCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMKEJLGKEMH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKEJLGKEMH_EDEOEMBDFCM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AGJLAGMJPFP = ::FMKEJLGKEMH* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AGJLAGMJPFP { static constexpr ::std::uintptr_t rva = 0x172C7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJLAGMJPFP"; using Fn = Fn_AGJLAGMJPFP; };
    static ::FMKEJLGKEMH* AGJLAGMJPFP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKEJLGKEMH_AGJLAGMJPFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMKEJLGKEMH* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKEJLGKEMH_AGJLAGMJPFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEPHIMHEDGL = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FEPHIMHEDGL { static constexpr ::std::uintptr_t rva = 0x172C7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPHIMHEDGL"; using Fn = Fn_FEPHIMHEDGL; };
    ::System::Boolean FEPHIMHEDGL(::System::String* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKEJLGKEMH_FEPHIMHEDGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKEJLGKEMH_FEPHIMHEDGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLPALFOGMBF = ::System::Boolean (*)(void*, ::System::String*, ::System::Single*, const ::MethodInfo*);
    struct Hook_OLPALFOGMBF { static constexpr ::std::uintptr_t rva = 0x172C7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPALFOGMBF"; using Fn = Fn_OLPALFOGMBF; };
    ::System::Boolean OLPALFOGMBF(::System::String* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKEJLGKEMH_OLPALFOGMBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKEJLGKEMH_OLPALFOGMBF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCGFPHKDEBI = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_FCGFPHKDEBI { static constexpr ::std::uintptr_t rva = 0x172C7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGFPHKDEBI"; using Fn = Fn_FCGFPHKDEBI; };
    ::System::Boolean FCGFPHKDEBI(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMKEJLGKEMH_FCGFPHKDEBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMKEJLGKEMH_FCGFPHKDEBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMKEJLGKEMH) == 0x30, "FMKEJLGKEMH size mismatch");
static_assert(offsetof(FMKEJLGKEMH, NHALJPDONCP) == 0x10, "FMKEJLGKEMH.NHALJPDONCP offset mismatch");
static_assert(offsetof(FMKEJLGKEMH, EGGCADJJJOD) == 0x18, "FMKEJLGKEMH.EGGCADJJJOD offset mismatch");
static_assert(offsetof(FMKEJLGKEMH, JOFJEIFLGBP) == 0x20, "FMKEJLGKEMH.JOFJEIFLGBP offset mismatch");
static_assert(offsetof(FMKEJLGKEMH, NGPMDMBFNKA) == 0x28, "FMKEJLGKEMH.NGPMDMBFNKA offset mismatch");
UNITYSDK_DIAG_POP
