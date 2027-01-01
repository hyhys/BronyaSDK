#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMJGLFDGPCG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4AE8A0)
#define KMJGLFDGPCG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC4ADDA0)
#define KMJGLFDGPCG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC4ADF70)
#define KMJGLFDGPCG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC4AE120)
#define KMJGLFDGPCG_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xC4AE2A0)
#define KMJGLFDGPCG_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xC4AE440)
#define KMJGLFDGPCG_CFIDLKLIEBK_OFFSET UNITYSDK_OFFSET(0xC4AE5A0)
#define KMJGLFDGPCG_MCIJCNJKGAK_OFFSET UNITYSDK_OFFSET(0xC4AE710)

namespace offsets {
struct KMJGLFDGPCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51496u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKDOLBLOJBC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4AE8A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC4ADDA0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC4ADF70u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC4AE120u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xC4AE2A0u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xC4AE440u;
    static constexpr ::std::uintptr_t kRva_CFIDLKLIEBK = 0xC4AE5A0u;
    static constexpr ::std::uintptr_t kRva_MCIJCNJKGAK = 0xC4AE710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMJGLFDGPCG_TypeDefinitionIndex = 51496u;
#pragma pack(push, 1)
class KMJGLFDGPCG : public ::Il2CppObject {
public:
    using EKOBJGBDKBK = ::KMJGLFDGPCG__EKOBJGBDKBK;
    ::Il2CppDictionary<::EnviromentSystemV2Space::EnvCallbackCurveType, ::IACCMBNBAOE*>* IKDOLBLOJBC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4AE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC4ADDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC4ADF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC4AE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xC4AE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_MOKNCFJICIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xC4AE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFIDLKLIEBK = ::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvCallbackCurveType, ::PNEMLMAGOMM*, const ::MethodInfo*);
    struct Hook_CFIDLKLIEBK { static constexpr ::std::uintptr_t rva = 0xC4AE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIDLKLIEBK"; using Fn = Fn_CFIDLKLIEBK; };
    ::System::Void CFIDLKLIEBK(::EnviromentSystemV2Space::EnvCallbackCurveType a1, ::PNEMLMAGOMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_CFIDLKLIEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvCallbackCurveType, ::PNEMLMAGOMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_CFIDLKLIEBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCIJCNJKGAK = ::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvCallbackCurveType, ::PNEMLMAGOMM*, const ::MethodInfo*);
    struct Hook_MCIJCNJKGAK { static constexpr ::std::uintptr_t rva = 0xC4AE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIJCNJKGAK"; using Fn = Fn_MCIJCNJKGAK; };
    ::System::Void MCIJCNJKGAK(::EnviromentSystemV2Space::EnvCallbackCurveType a1, ::PNEMLMAGOMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMJGLFDGPCG_MCIJCNJKGAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::EnvCallbackCurveType, ::PNEMLMAGOMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMJGLFDGPCG_MCIJCNJKGAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMJGLFDGPCG) == 0x18, "KMJGLFDGPCG size mismatch");
static_assert(offsetof(KMJGLFDGPCG, IKDOLBLOJBC) == 0x10, "KMJGLFDGPCG.IKDOLBLOJBC offset mismatch");
UNITYSDK_DIAG_POP
