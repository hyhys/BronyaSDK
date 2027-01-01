#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBICKLKPADP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2DB60)
#define NBICKLKPADP_NHKBLPDELOM_OFFSET UNITYSDK_OFFSET(0xCB2D050)
#define NBICKLKPADP_DPDGNOEHNLE_OFFSET UNITYSDK_OFFSET(0xCB2D060)
#define NBICKLKPADP_HLJFBDALMCJ_OFFSET UNITYSDK_OFFSET(0xCB2D070)
#define NBICKLKPADP_EKLBGCGDIFN_OFFSET UNITYSDK_OFFSET(0xCB2D2A0)
#define NBICKLKPADP_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCB2D310)
#define NBICKLKPADP_LOADINMIPJF_OFFSET UNITYSDK_OFFSET(0xCB2D3E0)
#define NBICKLKPADP_PBJOFIOPKJA_OFFSET UNITYSDK_OFFSET(0xCB2D430)
#define NBICKLKPADP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCB2D770)

namespace offsets {
struct NBICKLKPADP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFMIAHFCJJ = 0x10u;
    static constexpr ::std::size_t kField_KLBFFEFFJID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB2DB60u;
    static constexpr ::std::uintptr_t kRva_NHKBLPDELOM = 0xCB2D050u;
    static constexpr ::std::uintptr_t kRva_DPDGNOEHNLE = 0xCB2D060u;
    static constexpr ::std::uintptr_t kRva_HLJFBDALMCJ = 0xCB2D070u;
    static constexpr ::std::uintptr_t kRva_EKLBGCGDIFN = 0xCB2D2A0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCB2D310u;
    static constexpr ::std::uintptr_t kRva_LOADINMIPJF = 0xCB2D3E0u;
    static constexpr ::std::uintptr_t kRva_PBJOFIOPKJA = 0xCB2D430u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCB2D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBICKLKPADP_TypeDefinitionIndex = 51352u;
#pragma pack(push, 1)
class NBICKLKPADP : public ::Il2CppObject {
public:
    ::Il2CppObject* CEFMIAHFCJJ; // 0x10
    ::System::Single KLBFFEFFJID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB2DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHKBLPDELOM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NHKBLPDELOM { static constexpr ::std::uintptr_t rva = 0xCB2D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKBLPDELOM"; using Fn = Fn_NHKBLPDELOM; };
    ::Il2CppObject* NHKBLPDELOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_NHKBLPDELOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_NHKBLPDELOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPDGNOEHNLE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DPDGNOEHNLE { static constexpr ::std::uintptr_t rva = 0xCB2D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPDGNOEHNLE"; using Fn = Fn_DPDGNOEHNLE; };
    ::System::Single DPDGNOEHNLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_DPDGNOEHNLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_DPDGNOEHNLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HLJFBDALMCJ = ::System::Void (*)(void*, ::DLGOFLDEIOF*, const ::MethodInfo*);
    struct Hook_HLJFBDALMCJ { static constexpr ::std::uintptr_t rva = 0xCB2D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJFBDALMCJ"; using Fn = Fn_HLJFBDALMCJ; };
    ::System::Void HLJFBDALMCJ(::DLGOFLDEIOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_HLJFBDALMCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLGOFLDEIOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_HLJFBDALMCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKLBGCGDIFN = ::System::Void (*)(void*, ::DLGOFLDEIOF*, const ::MethodInfo*);
    struct Hook_EKLBGCGDIFN { static constexpr ::std::uintptr_t rva = 0xCB2D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLBGCGDIFN"; using Fn = Fn_EKLBGCGDIFN; };
    ::System::Void EKLBGCGDIFN(::DLGOFLDEIOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_EKLBGCGDIFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLGOFLDEIOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_EKLBGCGDIFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCB2D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOADINMIPJF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LOADINMIPJF { static constexpr ::std::uintptr_t rva = 0xCB2D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOADINMIPJF"; using Fn = Fn_LOADINMIPJF; };
    ::System::Int32 LOADINMIPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_LOADINMIPJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_LOADINMIPJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBJOFIOPKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBJOFIOPKJA { static constexpr ::std::uintptr_t rva = 0xCB2D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJOFIOPKJA"; using Fn = Fn_PBJOFIOPKJA; };
    ::System::Void PBJOFIOPKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_PBJOFIOPKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_PBJOFIOPKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCB2D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBICKLKPADP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBICKLKPADP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBICKLKPADP) == 0x20, "NBICKLKPADP size mismatch");
static_assert(offsetof(NBICKLKPADP, CEFMIAHFCJJ) == 0x10, "NBICKLKPADP.CEFMIAHFCJJ offset mismatch");
static_assert(offsetof(NBICKLKPADP, KLBFFEFFJID) == 0x18, "NBICKLKPADP.KLBFFEFFJID offset mismatch");
UNITYSDK_DIAG_POP
