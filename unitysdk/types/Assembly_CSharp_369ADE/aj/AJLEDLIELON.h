#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ae/AEKEIBNBMDJ.h"

#define AJLEDLIELON_CTOR_OFFSET UNITYSDK_OFFSET(0x16D10200)
#define AJLEDLIELON_FFFJBMKNJNK_OFFSET UNITYSDK_OFFSET(0x16D101B0)
#define AJLEDLIELON_FJPEPCGNBIN_OFFSET UNITYSDK_OFFSET(0x16D10390)
#define AJLEDLIELON_FIBPMOCAPEG_OFFSET UNITYSDK_OFFSET(0x16D10580)
#define AJLEDLIELON_HNLIEOKDGFH_OFFSET UNITYSDK_OFFSET(0x16D106F0)
#define AJLEDLIELON_BAAHEGAIGGF_OFFSET UNITYSDK_OFFSET(0x16D108C0)
#define AJLEDLIELON_CKMGEEOAGAD_OFFSET UNITYSDK_OFFSET(0x16D10E20)
#define AJLEDLIELON_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16D10EA0)
#define AJLEDLIELON_GFLMCJNNDLA_OFFSET UNITYSDK_OFFSET(0x16D10F10)
#define AJLEDLIELON_GCCBGCAKLFJ_OFFSET UNITYSDK_OFFSET(0x16D10F90)

namespace offsets {
struct AJLEDLIELON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51391u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFLKJNCOBIP = 0x60u;
    static constexpr ::std::size_t kField_OODFNEJCEAH = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D10200u;
    static constexpr ::std::uintptr_t kRva_FFFJBMKNJNK = 0x16D101B0u;
    static constexpr int kSlot_FFFJBMKNJNK = 6;
    static constexpr ::std::uintptr_t kRva_FJPEPCGNBIN = 0x16D10390u;
    static constexpr ::std::uintptr_t kRva_FIBPMOCAPEG = 0x16D10580u;
    static constexpr ::std::uintptr_t kRva_HNLIEOKDGFH = 0x16D106F0u;
    static constexpr ::std::uintptr_t kRva_BAAHEGAIGGF = 0x16D108C0u;
    static constexpr int kSlot_BAAHEGAIGGF = 4;
    static constexpr ::std::uintptr_t kRva_CKMGEEOAGAD = 0x16D10E20u;
    static constexpr int kSlot_CKMGEEOAGAD = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16D10EA0u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_GFLMCJNNDLA = 0x16D10F10u;
    static constexpr ::std::uintptr_t kRva_GCCBGCAKLFJ = 0x16D10F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJLEDLIELON_TypeDefinitionIndex = 51391u;
#pragma pack(push, 1)
class AJLEDLIELON : public ::AEKEIBNBMDJ {
public:
    using u_u_c_u_DisplayClass6_0 = ::AJLEDLIELON__u_u_c_u_DisplayClass6_0;
    ::AILLDGBCBGE* DFLKJNCOBIP; // 0x60
    ::System::Boolean OODFNEJCEAH; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D10200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FFFJBMKNJNK = ::EnviromentSystemV2Space::PropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_FFFJBMKNJNK { static constexpr ::std::uintptr_t rva = 0x16D101B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FFFJBMKNJNK"; using Fn = Fn_FFFJBMKNJNK; };
    ::EnviromentSystemV2Space::PropertyType FFFJBMKNJNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_FFFJBMKNJNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystemV2Space::PropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_FFFJBMKNJNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EnviromentSystemV2Space::PropertyType CallVirtual_FFFJBMKNJNK() {
        return ::unitysdk::invoke_virtual<::EnviromentSystemV2Space::PropertyType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FJPEPCGNBIN = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_FJPEPCGNBIN { static constexpr ::std::uintptr_t rva = 0x16D10390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJPEPCGNBIN"; using Fn = Fn_FJPEPCGNBIN; };
    ::System::Void FJPEPCGNBIN(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_FJPEPCGNBIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_FJPEPCGNBIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIBPMOCAPEG = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_FIBPMOCAPEG { static constexpr ::std::uintptr_t rva = 0x16D10580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIBPMOCAPEG"; using Fn = Fn_FIBPMOCAPEG; };
    ::System::Void FIBPMOCAPEG(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_FIBPMOCAPEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_FIBPMOCAPEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNLIEOKDGFH = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_HNLIEOKDGFH { static constexpr ::std::uintptr_t rva = 0x16D106F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLIEOKDGFH"; using Fn = Fn_HNLIEOKDGFH; };
    ::System::Void HNLIEOKDGFH(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_HNLIEOKDGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_HNLIEOKDGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAAHEGAIGGF = ::ODGPPIHLOFF* (*)(void*, ::GGJFAFONDHN*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_BAAHEGAIGGF { static constexpr ::std::uintptr_t rva = 0x16D108C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BAAHEGAIGGF"; using Fn = Fn_BAAHEGAIGGF; };
    ::ODGPPIHLOFF* BAAHEGAIGGF(::GGJFAFONDHN* a1, ::EnviromentSystemV2Space::OutputType a2, ::CBEBICGIOAB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_BAAHEGAIGGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODGPPIHLOFF* (*)(void*, ::GGJFAFONDHN*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_BAAHEGAIGGF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::ODGPPIHLOFF* CallVirtual_BAAHEGAIGGF(::GGJFAFONDHN* a1, ::EnviromentSystemV2Space::OutputType a2, ::CBEBICGIOAB* a3) {
        return ::unitysdk::invoke_virtual<::ODGPPIHLOFF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CKMGEEOAGAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CKMGEEOAGAD { static constexpr ::std::uintptr_t rva = 0x16D10E20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CKMGEEOAGAD"; using Fn = Fn_CKMGEEOAGAD; };
    ::System::Boolean CKMGEEOAGAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_CKMGEEOAGAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_CKMGEEOAGAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CKMGEEOAGAD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16D10EA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GFLMCJNNDLA = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GFLMCJNNDLA { static constexpr ::std::uintptr_t rva = 0x16D10F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLMCJNNDLA"; using Fn = Fn_GFLMCJNNDLA; };
    ::UnityEngine::GameObject* GFLMCJNNDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_GFLMCJNNDLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_GFLMCJNNDLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCBGCAKLFJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GCCBGCAKLFJ { static constexpr ::std::uintptr_t rva = 0x16D10F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCBGCAKLFJ"; using Fn = Fn_GCCBGCAKLFJ; };
    ::System::String* GCCBGCAKLFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJLEDLIELON_GCCBGCAKLFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJLEDLIELON_GCCBGCAKLFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJLEDLIELON) == 0x70, "AJLEDLIELON size mismatch");
static_assert(offsetof(AJLEDLIELON, DFLKJNCOBIP) == 0x60, "AJLEDLIELON.DFLKJNCOBIP offset mismatch");
static_assert(offsetof(AJLEDLIELON, OODFNEJCEAH) == 0x68, "AJLEDLIELON.OODFNEJCEAH offset mismatch");
UNITYSDK_DIAG_POP
