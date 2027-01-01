#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEFAFIMPLAG_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE6510)
#define BEFAFIMPLAG_EDDBBCIMLBE_OFFSET UNITYSDK_OFFSET(0xBEE6380)
#define BEFAFIMPLAG_KJDAEEEALII_OFFSET UNITYSDK_OFFSET(0xBEE6390)
#define BEFAFIMPLAG_KGCEMNCDIBM_OFFSET UNITYSDK_OFFSET(0xBEE63A0)
#define BEFAFIMPLAG_BGLHJFEJAKH_OFFSET UNITYSDK_OFFSET(0xBEE63B0)
#define BEFAFIMPLAG_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0xBEE63C0)
#define BEFAFIMPLAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBEE63D0)

namespace offsets {
struct BEFAFIMPLAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76797u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFPFPECLGPG = 0x10u;
    static constexpr ::std::size_t kField_DFCELAPKGIB = 0x18u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x20u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x28u;
    static constexpr ::std::size_t kField_NDKFOEHAIED = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE6510u;
    static constexpr ::std::uintptr_t kRva_EDDBBCIMLBE = 0xBEE6380u;
    static constexpr int kSlot_EDDBBCIMLBE = 4;
    static constexpr ::std::uintptr_t kRva_KJDAEEEALII = 0xBEE6390u;
    static constexpr int kSlot_KJDAEEEALII = 5;
    static constexpr ::std::uintptr_t kRva_KGCEMNCDIBM = 0xBEE63A0u;
    static constexpr int kSlot_KGCEMNCDIBM = 6;
    static constexpr ::std::uintptr_t kRva_BGLHJFEJAKH = 0xBEE63B0u;
    static constexpr int kSlot_BGLHJFEJAKH = 7;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0xBEE63C0u;
    static constexpr int kSlot_FLGICHHFDPH = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBEE63D0u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFAFIMPLAG_TypeDefinitionIndex = 76797u;
#pragma pack(push, 1)
class BEFAFIMPLAG : public ::Il2CppObject {
public:
    ::Il2CppObject* AFPFPECLGPG; // 0x10
    ::Il2CppObject* DFCELAPKGIB; // 0x18
    ::Il2CppObject* FOLDPNIGGJJ; // 0x20
    ::Il2CppObject* INJJGMIGFFD; // 0x28
    ::Il2CppObject* NDKFOEHAIED; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDDBBCIMLBE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EDDBBCIMLBE { static constexpr ::std::uintptr_t rva = 0xBEE6380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EDDBBCIMLBE"; using Fn = Fn_EDDBBCIMLBE; };
    ::Il2CppObject* EDDBBCIMLBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_EDDBBCIMLBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_EDDBBCIMLBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EDDBBCIMLBE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJDAEEEALII = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KJDAEEEALII { static constexpr ::std::uintptr_t rva = 0xBEE6390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJDAEEEALII"; using Fn = Fn_KJDAEEEALII; };
    ::Il2CppObject* KJDAEEEALII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_KJDAEEEALII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_KJDAEEEALII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KJDAEEEALII() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KGCEMNCDIBM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KGCEMNCDIBM { static constexpr ::std::uintptr_t rva = 0xBEE63A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KGCEMNCDIBM"; using Fn = Fn_KGCEMNCDIBM; };
    ::Il2CppObject* KGCEMNCDIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_KGCEMNCDIBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_KGCEMNCDIBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KGCEMNCDIBM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BGLHJFEJAKH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BGLHJFEJAKH { static constexpr ::std::uintptr_t rva = 0xBEE63B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BGLHJFEJAKH"; using Fn = Fn_BGLHJFEJAKH; };
    ::Il2CppObject* BGLHJFEJAKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_BGLHJFEJAKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_BGLHJFEJAKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BGLHJFEJAKH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0xBEE63C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBEE63D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFAFIMPLAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFAFIMPLAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFAFIMPLAG) == 0x40, "BEFAFIMPLAG size mismatch");
static_assert(offsetof(BEFAFIMPLAG, AFPFPECLGPG) == 0x10, "BEFAFIMPLAG.AFPFPECLGPG offset mismatch");
static_assert(offsetof(BEFAFIMPLAG, DFCELAPKGIB) == 0x18, "BEFAFIMPLAG.DFCELAPKGIB offset mismatch");
static_assert(offsetof(BEFAFIMPLAG, FOLDPNIGGJJ) == 0x20, "BEFAFIMPLAG.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(BEFAFIMPLAG, INJJGMIGFFD) == 0x28, "BEFAFIMPLAG.INJJGMIGFFD offset mismatch");
static_assert(offsetof(BEFAFIMPLAG, NDKFOEHAIED) == 0x30, "BEFAFIMPLAG.NDKFOEHAIED offset mismatch");
static_assert(offsetof(BEFAFIMPLAG, GFAMGLFOMGI) == 0x38, "BEFAFIMPLAG.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
