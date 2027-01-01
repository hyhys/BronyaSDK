#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNEBHIPCBFI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD40610)
#define NNEBHIPCBFI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD40D00)
#define NNEBHIPCBFI_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCD404D0)
#define NNEBHIPCBFI_HHGIIOCAAGA_OFFSET UNITYSDK_OFFSET(0xCD40810)
#define NNEBHIPCBFI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCD40620)
#define NNEBHIPCBFI_KGPHPJDJDLA_OFFSET UNITYSDK_OFFSET(0xCD40860)
#define NNEBHIPCBFI_KHNCMBEFIKI_OFFSET UNITYSDK_OFFSET(0xCD40C00)
#define NNEBHIPCBFI_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCD40C60)

namespace offsets {
struct NNEBHIPCBFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51288u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLLHNPPIIPG = 0x10u;
    static constexpr ::std::size_t kField_NHOEPPPPFCP = 0x18u;
    static constexpr ::std::size_t kField_HNOLFPKINDK = 0x20u;
    static constexpr ::std::size_t kField_BAGBOHCDFFA = 0x24u;
    static constexpr ::std::size_t kField_PPJFAHFEGDD = 0x28u;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x438A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD40610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD40D00u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCD404D0u;
    static constexpr ::std::uintptr_t kRva_HHGIIOCAAGA = 0xCD40810u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCD40620u;
    static constexpr ::std::uintptr_t kRva_KGPHPJDJDLA = 0xCD40860u;
    static constexpr ::std::uintptr_t kRva_KHNCMBEFIKI = 0xCD40C00u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCD40C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNEBHIPCBFI_TypeDefinitionIndex = 51288u;
#pragma pack(push, 1)
class NNEBHIPCBFI : public ::Il2CppObject {
public:
    ::System::Action* DLLHNPPIIPG; // 0x10
    ::KHKMCPLEEEB* NHOEPPPPFCP; // 0x18
    ::System::Single HNOLFPKINDK; // 0x20
    ::System::Single BAGBOHCDFFA; // 0x24
    ::System::Single PPJFAHFEGDD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NNEBHIPCBFI_TypeDefinitionIndex, 0x438A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD40610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD40D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::NNEBHIPCBFI* (*)(::KHKMCPLEEEB*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCD404D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::NNEBHIPCBFI* ACMKLFOMPFC(::KHKMCPLEEEB* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNEBHIPCBFI* (*)(::KHKMCPLEEEB*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HHGIIOCAAGA = ::ScenenLightManager::FadingState (*)(void*, const ::MethodInfo*);
    struct Hook_HHGIIOCAAGA { static constexpr ::std::uintptr_t rva = 0xCD40810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGIIOCAAGA"; using Fn = Fn_HHGIIOCAAGA; };
    ::ScenenLightManager::FadingState HHGIIOCAAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_HHGIIOCAAGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::FadingState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_HHGIIOCAAGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::KHKMCPLEEEB*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCD40620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::KHKMCPLEEEB* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHKMCPLEEEB*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KGPHPJDJDLA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KGPHPJDJDLA { static constexpr ::std::uintptr_t rva = 0xCD40860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGPHPJDJDLA"; using Fn = Fn_KGPHPJDJDLA; };
    ::System::Boolean KGPHPJDJDLA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_KGPHPJDJDLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_KGPHPJDJDLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHNCMBEFIKI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHNCMBEFIKI { static constexpr ::std::uintptr_t rva = 0xCD40C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNCMBEFIKI"; using Fn = Fn_KHNCMBEFIKI; };
    ::System::Void KHNCMBEFIKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_KHNCMBEFIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_KHNCMBEFIKI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCD40C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNEBHIPCBFI_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNEBHIPCBFI_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNEBHIPCBFI) == 0x30, "NNEBHIPCBFI size mismatch");
static_assert(offsetof(NNEBHIPCBFI, DLLHNPPIIPG) == 0x10, "NNEBHIPCBFI.DLLHNPPIIPG offset mismatch");
static_assert(offsetof(NNEBHIPCBFI, NHOEPPPPFCP) == 0x18, "NNEBHIPCBFI.NHOEPPPPFCP offset mismatch");
static_assert(offsetof(NNEBHIPCBFI, HNOLFPKINDK) == 0x20, "NNEBHIPCBFI.HNOLFPKINDK offset mismatch");
static_assert(offsetof(NNEBHIPCBFI, BAGBOHCDFFA) == 0x24, "NNEBHIPCBFI.BAGBOHCDFFA offset mismatch");
static_assert(offsetof(NNEBHIPCBFI, PPJFAHFEGDD) == 0x28, "NNEBHIPCBFI.PPJFAHFEGDD offset mismatch");
UNITYSDK_DIAG_POP
