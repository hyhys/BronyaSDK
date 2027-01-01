#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBIKMJHGEDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PKNMDKNGDNH_CTOR_OFFSET UNITYSDK_OFFSET(0xD43EB30)
#define PKNMDKNGDNH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD43C330)
#define PKNMDKNGDNH_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xD43C880)
#define PKNMDKNGDNH_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0xD43C950)
#define PKNMDKNGDNH_DCJLGCIGHAF_OFFSET UNITYSDK_OFFSET(0xD43C9B0)
#define PKNMDKNGDNH_NNFAEMDBIHC_OFFSET UNITYSDK_OFFSET(0xD43CB00)
#define PKNMDKNGDNH_HLGPIAMPANI_OFFSET UNITYSDK_OFFSET(0xD43D560)
#define PKNMDKNGDNH_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xD43D780)
#define PKNMDKNGDNH_BOHOCEBKLHG_OFFSET UNITYSDK_OFFSET(0xD43D840)
#define PKNMDKNGDNH_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0xD43DA70)
#define PKNMDKNGDNH_DNPPPJBAPJH_OFFSET UNITYSDK_OFFSET(0xD43DBA0)
#define PKNMDKNGDNH_KGEBDHJLGJN_OFFSET UNITYSDK_OFFSET(0xD43E090)
#define PKNMDKNGDNH_GJJHPJENLHO_OFFSET UNITYSDK_OFFSET(0xD43EA70)

namespace offsets {
struct PKNMDKNGDNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80632u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEEFHCHGLHC = 0x18u;
    static constexpr ::std::size_t kField_PGAGNJGGNPJ = 0x20u;
    static constexpr ::std::size_t kField_BIGCBDDAEHM = 0x28u;
    static constexpr ::std::size_t kField_MOFDKKMMNKI = 0x30u;
    static constexpr ::std::size_t kField_MPFEKLNFEOC = 0x38u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x3Cu;
    static constexpr ::std::size_t kField_CFOHJFIOCMO = 0x40u;
    static constexpr ::std::size_t kField_LDPNNKKBEHK = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD43EB30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD43C330u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xD43C880u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_MNMPLEEMKKN = 0xD43C950u;
    static constexpr ::std::uintptr_t kRva_DCJLGCIGHAF = 0xD43C9B0u;
    static constexpr ::std::uintptr_t kRva_NNFAEMDBIHC = 0xD43CB00u;
    static constexpr ::std::uintptr_t kRva_HLGPIAMPANI = 0xD43D560u;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xD43D780u;
    static constexpr int kSlot_GBCHFFLMIIC = 29;
    static constexpr ::std::uintptr_t kRva_BOHOCEBKLHG = 0xD43D840u;
    static constexpr int kSlot_BOHOCEBKLHG = 19;
    static constexpr ::std::uintptr_t kRva_FNJCKCNKBKC = 0xD43DA70u;
    static constexpr int kSlot_FNJCKCNKBKC = 18;
    static constexpr ::std::uintptr_t kRva_DNPPPJBAPJH = 0xD43DBA0u;
    static constexpr ::std::uintptr_t kRva_KGEBDHJLGJN = 0xD43E090u;
    static constexpr ::std::uintptr_t kRva_GJJHPJENLHO = 0xD43EA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKNMDKNGDNH_TypeDefinitionIndex = 80632u;
#pragma pack(push, 1)
class PKNMDKNGDNH : public ::CBIKMJHGEDE {
public:
    ::System::String* HEEFHCHGLHC; // 0x18
    ::System::String* PGAGNJGGNPJ; // 0x20
    ::System::String* BIGCBDDAEHM; // 0x28
    ::System::String* MOFDKKMMNKI; // 0x30
    ::System::Single MPFEKLNFEOC; // 0x38
    ::System::Single FLHOEGBFPJB; // 0x3C
    ::System::Single CFOHJFIOCMO; // 0x40
    ::System::Single LDPNNKKBEHK; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD43EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD43C330u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xD43C880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MNMPLEEMKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNMPLEEMKKN { static constexpr ::std::uintptr_t rva = 0xD43C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMPLEEMKKN"; using Fn = Fn_MNMPLEEMKKN; };
    ::System::Void MNMPLEEMKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_MNMPLEEMKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_MNMPLEEMKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCJLGCIGHAF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DCJLGCIGHAF { static constexpr ::std::uintptr_t rva = 0xD43C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJLGCIGHAF"; using Fn = Fn_DCJLGCIGHAF; };
    ::System::Boolean DCJLGCIGHAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_DCJLGCIGHAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_DCJLGCIGHAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNFAEMDBIHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNFAEMDBIHC { static constexpr ::std::uintptr_t rva = 0xD43CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNFAEMDBIHC"; using Fn = Fn_NNFAEMDBIHC; };
    ::System::Void NNFAEMDBIHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_NNFAEMDBIHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_NNFAEMDBIHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLGPIAMPANI = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_HLGPIAMPANI { static constexpr ::std::uintptr_t rva = 0xD43D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGPIAMPANI"; using Fn = Fn_HLGPIAMPANI; };
    ::System::Boolean HLGPIAMPANI(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::RaycastHit* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_HLGPIAMPANI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_HLGPIAMPANI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xD43D780u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_BOHOCEBKLHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOHOCEBKLHG { static constexpr ::std::uintptr_t rva = 0xD43D840u; static constexpr int slot = 19; static constexpr ::std::string_view name = "BOHOCEBKLHG"; using Fn = Fn_BOHOCEBKLHG; };
    ::System::Void BOHOCEBKLHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_BOHOCEBKLHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_BOHOCEBKLHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOHOCEBKLHG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_FNJCKCNKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCKCNKBKC { static constexpr ::std::uintptr_t rva = 0xD43DA70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNJCKCNKBKC"; using Fn = Fn_FNJCKCNKBKC; };
    ::System::Void FNJCKCNKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_FNJCKCNKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_FNJCKCNKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNJCKCNKBKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_DNPPPJBAPJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNPPPJBAPJH { static constexpr ::std::uintptr_t rva = 0xD43DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPPPJBAPJH"; using Fn = Fn_DNPPPJBAPJH; };
    ::System::Void DNPPPJBAPJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_DNPPPJBAPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_DNPPPJBAPJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGEBDHJLGJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGEBDHJLGJN { static constexpr ::std::uintptr_t rva = 0xD43E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGEBDHJLGJN"; using Fn = Fn_KGEBDHJLGJN; };
    ::System::Void KGEBDHJLGJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_KGEBDHJLGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_KGEBDHJLGJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJJHPJENLHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJJHPJENLHO { static constexpr ::std::uintptr_t rva = 0xD43EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJHPJENLHO"; using Fn = Fn_GJJHPJENLHO; };
    ::System::Void GJJHPJENLHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKNMDKNGDNH_GJJHPJENLHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKNMDKNGDNH_GJJHPJENLHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKNMDKNGDNH) == 0x48, "PKNMDKNGDNH size mismatch");
static_assert(offsetof(PKNMDKNGDNH, HEEFHCHGLHC) == 0x18, "PKNMDKNGDNH.HEEFHCHGLHC offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, PGAGNJGGNPJ) == 0x20, "PKNMDKNGDNH.PGAGNJGGNPJ offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, BIGCBDDAEHM) == 0x28, "PKNMDKNGDNH.BIGCBDDAEHM offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, MOFDKKMMNKI) == 0x30, "PKNMDKNGDNH.MOFDKKMMNKI offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, MPFEKLNFEOC) == 0x38, "PKNMDKNGDNH.MPFEKLNFEOC offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, FLHOEGBFPJB) == 0x3C, "PKNMDKNGDNH.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, CFOHJFIOCMO) == 0x40, "PKNMDKNGDNH.CFOHJFIOCMO offset mismatch");
static_assert(offsetof(PKNMDKNGDNH, LDPNNKKBEHK) == 0x44, "PKNMDKNGDNH.LDPNNKKBEHK offset mismatch");
UNITYSDK_DIAG_POP
