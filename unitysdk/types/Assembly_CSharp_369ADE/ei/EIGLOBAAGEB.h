#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EIGLOBAAGEB_CTOR_OFFSET UNITYSDK_OFFSET(0x16EBA650)
#define EIGLOBAAGEB_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0x16EBA9D0)
#define EIGLOBAAGEB_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0x16EBA9E0)
#define EIGLOBAAGEB_EMNCFEHPIAG_OFFSET UNITYSDK_OFFSET(0x16EBA9F0)
#define EIGLOBAAGEB_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0x16EBAA00)
#define EIGLOBAAGEB_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0x16EBAA10)
#define EIGLOBAAGEB_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x16EBAA20)
#define EIGLOBAAGEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EBAA30)

namespace offsets {
struct EIGLOBAAGEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87954u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFCELAPKGIB = 0x10u;
    static constexpr ::std::size_t kField_NDKFOEHAIED = 0x18u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x20u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x28u;
    static constexpr ::std::size_t kField_AFPFPECLGPG = 0x30u;
    static constexpr ::std::size_t kField_JBKGFFHMPJI = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EBA650u;
    static constexpr ::std::uintptr_t kRva_EDDBBCIMLBE = 0x16EBA9D0u;
    static constexpr int kSlot_EDDBBCIMLBE = 4;
    static constexpr ::std::uintptr_t kRva_KJDAEEEALII = 0x16EBA9E0u;
    static constexpr int kSlot_KJDAEEEALII = 5;
    static constexpr ::std::uintptr_t kRva_EMNCFEHPIAG = 0x16EBA9F0u;
    static constexpr int kSlot_EMNCFEHPIAG = 6;
    static constexpr ::std::uintptr_t kRva_KGCEMNCDIBM = 0x16EBAA00u;
    static constexpr int kSlot_KGCEMNCDIBM = 7;
    static constexpr ::std::uintptr_t kRva_BGLHJFEJAKH = 0x16EBAA10u;
    static constexpr int kSlot_BGLHJFEJAKH = 8;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0x16EBAA20u;
    static constexpr int kSlot_FLGICHHFDPH = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16EBAA30u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIGLOBAAGEB_TypeDefinitionIndex = 87954u;
#pragma pack(push, 1)
class EIGLOBAAGEB : public ::Il2CppObject {
public:
    ::Il2CppObject* DFCELAPKGIB; // 0x10
    ::Il2CppObject* NDKFOEHAIED; // 0x18
    ::Il2CppObject* FOLDPNIGGJJ; // 0x20
    ::Il2CppObject* INJJGMIGFFD; // 0x28
    ::Il2CppObject* AFPFPECLGPG; // 0x30
    ::Il2CppObject* JBKGFFHMPJI; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EBA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EDDBBCIMLBE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EDDBBCIMLBE { static constexpr ::std::uintptr_t rva = 0x16EBA9D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EDDBBCIMLBE"; using Fn = Fn_EDDBBCIMLBE; };
    ::Il2CppObject* EDDBBCIMLBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_EDDBBCIMLBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_EDDBBCIMLBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EDDBBCIMLBE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJDAEEEALII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KJDAEEEALII { static constexpr ::std::uintptr_t rva = 0x16EBA9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJDAEEEALII"; using Fn = Fn_KJDAEEEALII; };
    ::Il2CppObject* KJDAEEEALII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_KJDAEEEALII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_KJDAEEEALII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KJDAEEEALII() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EMNCFEHPIAG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EMNCFEHPIAG { static constexpr ::std::uintptr_t rva = 0x16EBA9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EMNCFEHPIAG"; using Fn = Fn_EMNCFEHPIAG; };
    ::Il2CppObject* EMNCFEHPIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_EMNCFEHPIAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_EMNCFEHPIAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EMNCFEHPIAG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KGCEMNCDIBM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KGCEMNCDIBM { static constexpr ::std::uintptr_t rva = 0x16EBAA00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KGCEMNCDIBM"; using Fn = Fn_KGCEMNCDIBM; };
    ::Il2CppObject* KGCEMNCDIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_KGCEMNCDIBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_KGCEMNCDIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KGCEMNCDIBM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BGLHJFEJAKH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BGLHJFEJAKH { static constexpr ::std::uintptr_t rva = 0x16EBAA10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BGLHJFEJAKH"; using Fn = Fn_BGLHJFEJAKH; };
    ::Il2CppObject* BGLHJFEJAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_BGLHJFEJAKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_BGLHJFEJAKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BGLHJFEJAKH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0x16EBAA20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16EBAA30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIGLOBAAGEB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIGLOBAAGEB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIGLOBAAGEB) == 0x48, "EIGLOBAAGEB size mismatch");
static_assert(offsetof(EIGLOBAAGEB, DFCELAPKGIB) == 0x10, "EIGLOBAAGEB.DFCELAPKGIB offset mismatch");
static_assert(offsetof(EIGLOBAAGEB, NDKFOEHAIED) == 0x18, "EIGLOBAAGEB.NDKFOEHAIED offset mismatch");
static_assert(offsetof(EIGLOBAAGEB, FOLDPNIGGJJ) == 0x20, "EIGLOBAAGEB.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(EIGLOBAAGEB, INJJGMIGFFD) == 0x28, "EIGLOBAAGEB.INJJGMIGFFD offset mismatch");
static_assert(offsetof(EIGLOBAAGEB, AFPFPECLGPG) == 0x30, "EIGLOBAAGEB.AFPFPECLGPG offset mismatch");
static_assert(offsetof(EIGLOBAAGEB, JBKGFFHMPJI) == 0x38, "EIGLOBAAGEB.JBKGFFHMPJI offset mismatch");
static_assert(offsetof(EIGLOBAAGEB, GFAMGLFOMGI) == 0x40, "EIGLOBAAGEB.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
