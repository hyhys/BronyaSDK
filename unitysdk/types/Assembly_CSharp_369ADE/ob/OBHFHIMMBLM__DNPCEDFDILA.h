#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define OBHFHIMMBLM_DNPCEDFDILA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE626D0)
#define OBHFHIMMBLM_DNPCEDFDILA_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE62820)
#define OBHFHIMMBLM_DNPCEDFDILA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE626F0)
#define OBHFHIMMBLM_DNPCEDFDILA_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xCE61A00)
#define OBHFHIMMBLM_DNPCEDFDILA_EGLKDKFFLBN_OFFSET UNITYSDK_OFFSET(0xCE61D00)
#define OBHFHIMMBLM_DNPCEDFDILA_BENNOFCJKPH_OFFSET UNITYSDK_OFFSET(0xCE62120)
#define OBHFHIMMBLM_DNPCEDFDILA_FNAKHGBPHLE_OFFSET UNITYSDK_OFFSET(0xCE62210)
#define OBHFHIMMBLM_DNPCEDFDILA_BCAOPBJBDMB_OFFSET UNITYSDK_OFFSET(0xCE62330)
#define OBHFHIMMBLM_DNPCEDFDILA_FAPBFOGHOEG_OFFSET UNITYSDK_OFFSET(0xCE62470)
#define OBHFHIMMBLM_DNPCEDFDILA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE61E90)
#define OBHFHIMMBLM_DNPCEDFDILA_FPAFHCDOEAG_OFFSET UNITYSDK_OFFSET(0xCE62740)

namespace offsets {
struct OBHFHIMMBLM__DNPCEDFDILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59827u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMMOLCLMHK = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0x20u;
    static constexpr ::std::size_t kField_BLLINICNOJF = 0x28u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x30u;
    static constexpr ::std::size_t kField_NDFEPODIHOH = 0x34u;
    static constexpr ::std::size_t kField_NHFPGLCLOMO = 0x38u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::size_t kField_NPNELIJFMLK = 0x4Cu;
    static constexpr ::std::size_t kField_HCDEGNCGOML = 0x50u;
    static constexpr ::std::size_t kField_HCEILGGKHDK = 0x54u;
    static constexpr ::std::uint32_t kStatic_KMLBIOAMCOH = 0x12620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE626D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE62820u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE626F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0xCE61A00u;
    static constexpr ::std::uintptr_t kRva_EGLKDKFFLBN = 0xCE61D00u;
    static constexpr ::std::uintptr_t kRva_BENNOFCJKPH = 0xCE62120u;
    static constexpr ::std::uintptr_t kRva_FNAKHGBPHLE = 0xCE62210u;
    static constexpr ::std::uintptr_t kRva_BCAOPBJBDMB = 0xCE62330u;
    static constexpr ::std::uintptr_t kRva_FAPBFOGHOEG = 0xCE62470u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE61E90u;
    static constexpr ::std::uintptr_t kRva_FPAFHCDOEAG = 0xCE62740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBHFHIMMBLM__DNPCEDFDILA_TypeDefinitionIndex = 59827u;
#pragma pack(push, 1)
class OBHFHIMMBLM__DNPCEDFDILA : public ::Il2CppObject {
public:
    ::System::String* JLMMOLCLMHK; // 0x10
    ::OBHFHIMMBLM* CFKHNPGEAJA; // 0x18
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x20
    ::UnityEngine::Material* BLLINICNOJF; // 0x28
    ::System::Single HBDJCFFDGDD; // 0x30
    ::System::Single NDFEPODIHOH; // 0x34
    ::UnityEngine::Color NHFPGLCLOMO; // 0x38
    ::System::Single PGMIOKKLHIE; // 0x48
    ::System::Single NPNELIJFMLK; // 0x4C
    ::System::Boolean HCDEGNCGOML; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single HCEILGGKHDK; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KMLBIOAMCOH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OBHFHIMMBLM__DNPCEDFDILA_TypeDefinitionIndex, 0x12620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::OBHFHIMMBLM*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE626D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBHFHIMMBLM* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBHFHIMMBLM*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE62820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE626F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0xCE61A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_PLNCKDADELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGLKDKFFLBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLKDKFFLBN { static constexpr ::std::uintptr_t rva = 0xCE61D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLKDKFFLBN"; using Fn = Fn_EGLKDKFFLBN; };
    ::System::Void EGLKDKFFLBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_EGLKDKFFLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_EGLKDKFFLBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BENNOFCJKPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BENNOFCJKPH { static constexpr ::std::uintptr_t rva = 0xCE62120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENNOFCJKPH"; using Fn = Fn_BENNOFCJKPH; };
    ::System::Void BENNOFCJKPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_BENNOFCJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_BENNOFCJKPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNAKHGBPHLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNAKHGBPHLE { static constexpr ::std::uintptr_t rva = 0xCE62210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNAKHGBPHLE"; using Fn = Fn_FNAKHGBPHLE; };
    ::System::Void FNAKHGBPHLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_FNAKHGBPHLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_FNAKHGBPHLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCAOPBJBDMB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCAOPBJBDMB { static constexpr ::std::uintptr_t rva = 0xCE62330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAOPBJBDMB"; using Fn = Fn_BCAOPBJBDMB; };
    ::System::Void BCAOPBJBDMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_BCAOPBJBDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_BCAOPBJBDMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAPBFOGHOEG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FAPBFOGHOEG { static constexpr ::std::uintptr_t rva = 0xCE62470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAPBFOGHOEG"; using Fn = Fn_FAPBFOGHOEG; };
    ::System::Void FAPBFOGHOEG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_FAPBFOGHOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_FAPBFOGHOEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE61E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Boolean JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPAFHCDOEAG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPAFHCDOEAG { static constexpr ::std::uintptr_t rva = 0xCE62740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPAFHCDOEAG"; using Fn = Fn_FPAFHCDOEAG; };
    ::System::Void FPAFHCDOEAG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DNPCEDFDILA_FPAFHCDOEAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DNPCEDFDILA_FPAFHCDOEAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBHFHIMMBLM__DNPCEDFDILA) == 0x58, "OBHFHIMMBLM__DNPCEDFDILA size mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, JLMMOLCLMHK) == 0x10, "OBHFHIMMBLM__DNPCEDFDILA.JLMMOLCLMHK offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, CFKHNPGEAJA) == 0x18, "OBHFHIMMBLM__DNPCEDFDILA.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, OIDAGBPPNBJ) == 0x20, "OBHFHIMMBLM__DNPCEDFDILA.OIDAGBPPNBJ offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, BLLINICNOJF) == 0x28, "OBHFHIMMBLM__DNPCEDFDILA.BLLINICNOJF offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, HBDJCFFDGDD) == 0x30, "OBHFHIMMBLM__DNPCEDFDILA.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, NDFEPODIHOH) == 0x34, "OBHFHIMMBLM__DNPCEDFDILA.NDFEPODIHOH offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, NHFPGLCLOMO) == 0x38, "OBHFHIMMBLM__DNPCEDFDILA.NHFPGLCLOMO offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, PGMIOKKLHIE) == 0x48, "OBHFHIMMBLM__DNPCEDFDILA.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, NPNELIJFMLK) == 0x4C, "OBHFHIMMBLM__DNPCEDFDILA.NPNELIJFMLK offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, HCDEGNCGOML) == 0x50, "OBHFHIMMBLM__DNPCEDFDILA.HCDEGNCGOML offset mismatch");
static_assert(offsetof(OBHFHIMMBLM__DNPCEDFDILA, HCEILGGKHDK) == 0x54, "OBHFHIMMBLM__DNPCEDFDILA.HCEILGGKHDK offset mismatch");
UNITYSDK_DIAG_POP
