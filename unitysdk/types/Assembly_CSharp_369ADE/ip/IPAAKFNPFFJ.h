#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPAAKFNPFFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF228D0)
#define IPAAKFNPFFJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF225C0)
#define IPAAKFNPFFJ_GMBOECMOMNA_OFFSET UNITYSDK_OFFSET(0xBF22600)
#define IPAAKFNPFFJ_DLPJABADHDE_OFFSET UNITYSDK_OFFSET(0xBF22610)
#define IPAAKFNPFFJ_GHOEHMALIHM_OFFSET UNITYSDK_OFFSET(0xBF226A0)
#define IPAAKFNPFFJ_EECHFFJMFLM_OFFSET UNITYSDK_OFFSET(0xBF22730)
#define IPAAKFNPFFJ_NGMGCMKLALC_OFFSET UNITYSDK_OFFSET(0xBF227C0)

namespace offsets {
struct IPAAKFNPFFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81755u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_NIHJGJMOEGB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF228D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF225C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GMBOECMOMNA = 0xBF22600u;
    static constexpr ::std::uintptr_t kRva_DLPJABADHDE = 0xBF22610u;
    static constexpr ::std::uintptr_t kRva_GHOEHMALIHM = 0xBF226A0u;
    static constexpr ::std::uintptr_t kRva_EECHFFJMFLM = 0xBF22730u;
    static constexpr ::std::uintptr_t kRva_NGMGCMKLALC = 0xBF227C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPAAKFNPFFJ_TypeDefinitionIndex = 81755u;
#pragma pack(push, 1)
class IPAAKFNPFFJ : public ::Il2CppObject {
public:
    ::Il2CppObject* OJFECHILFHG; // 0x10
    ::NJMLJBNICND* NIHJGJMOEGB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF225C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GMBOECMOMNA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GMBOECMOMNA { static constexpr ::std::uintptr_t rva = 0xBF22600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBOECMOMNA"; using Fn = Fn_GMBOECMOMNA; };
    ::Il2CppObject* GMBOECMOMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_GMBOECMOMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_GMBOECMOMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLPJABADHDE = ::System::Void (*)(void*, ::IDGNPKGEKGA*, const ::MethodInfo*);
    struct Hook_DLPJABADHDE { static constexpr ::std::uintptr_t rva = 0xBF22610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLPJABADHDE"; using Fn = Fn_DLPJABADHDE; };
    ::System::Void DLPJABADHDE(::IDGNPKGEKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_DLPJABADHDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDGNPKGEKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_DLPJABADHDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHOEHMALIHM = ::IDGNPKGEKGA* (*)(void*, const ::MethodInfo*);
    struct Hook_GHOEHMALIHM { static constexpr ::std::uintptr_t rva = 0xBF226A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOEHMALIHM"; using Fn = Fn_GHOEHMALIHM; };
    ::IDGNPKGEKGA* GHOEHMALIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_GHOEHMALIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDGNPKGEKGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_GHOEHMALIHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EECHFFJMFLM = ::IDGNPKGEKGA* (*)(void*, const ::MethodInfo*);
    struct Hook_EECHFFJMFLM { static constexpr ::std::uintptr_t rva = 0xBF22730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EECHFFJMFLM"; using Fn = Fn_EECHFFJMFLM; };
    ::IDGNPKGEKGA* EECHFFJMFLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_EECHFFJMFLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDGNPKGEKGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_EECHFFJMFLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGMGCMKLALC = ::NJMLJBNICND* (*)(void*, const ::MethodInfo*);
    struct Hook_NGMGCMKLALC { static constexpr ::std::uintptr_t rva = 0xBF227C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMGCMKLALC"; using Fn = Fn_NGMGCMKLALC; };
    ::NJMLJBNICND* NGMGCMKLALC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAAKFNPFFJ_NGMGCMKLALC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJMLJBNICND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAAKFNPFFJ_NGMGCMKLALC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPAAKFNPFFJ) == 0x20, "IPAAKFNPFFJ size mismatch");
static_assert(offsetof(IPAAKFNPFFJ, OJFECHILFHG) == 0x10, "IPAAKFNPFFJ.OJFECHILFHG offset mismatch");
static_assert(offsetof(IPAAKFNPFFJ, NIHJGJMOEGB) == 0x18, "IPAAKFNPFFJ.NIHJGJMOEGB offset mismatch");
UNITYSDK_DIAG_POP
