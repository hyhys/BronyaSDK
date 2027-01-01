#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOMJDGPEKOG_CTOR_OFFSET UNITYSDK_OFFSET(0x178A2F10)
#define HOMJDGPEKOG_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x178A1E90)
#define HOMJDGPEKOG_GBCIKKFDGLH_OFFSET UNITYSDK_OFFSET(0x178A2060)
#define HOMJDGPEKOG_EPCNLKCCEKO_OFFSET UNITYSDK_OFFSET(0x178A20C0)
#define HOMJDGPEKOG_FCKIKEKDDDB_OFFSET UNITYSDK_OFFSET(0x178A2320)
#define HOMJDGPEKOG_GNCPAIGBHBE_OFFSET UNITYSDK_OFFSET(0x178A2940)
#define HOMJDGPEKOG_ELGMGKGMCCM_OFFSET UNITYSDK_OFFSET(0x178A2B80)
#define HOMJDGPEKOG_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x178A2DC0)
#define HOMJDGPEKOG_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0x178A2E40)
#define HOMJDGPEKOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x178A2E80)

namespace offsets {
struct HOMJDGPEKOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74308u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGDIHOGDKKM = 0x10u;
    static constexpr ::std::size_t kField_KMCOHCLMAFD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A2F10u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x178A1E90u;
    static constexpr ::std::uintptr_t kRva_GBCIKKFDGLH = 0x178A2060u;
    static constexpr ::std::uintptr_t kRva_EPCNLKCCEKO = 0x178A20C0u;
    static constexpr ::std::uintptr_t kRva_FCKIKEKDDDB = 0x178A2320u;
    static constexpr ::std::uintptr_t kRva_GNCPAIGBHBE = 0x178A2940u;
    static constexpr ::std::uintptr_t kRva_ELGMGKGMCCM = 0x178A2B80u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x178A2DC0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0x178A2E40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x178A2E80u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOMJDGPEKOG_TypeDefinitionIndex = 74308u;
#pragma pack(push, 1)
class HOMJDGPEKOG : public ::Il2CppObject {
public:
    ::Il2CppObject* CGDIHOGDKKM; // 0x10
    ::IFEABBJBIGK* KMCOHCLMAFD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::HOMJDGPEKOG* (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x178A1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::HOMJDGPEKOG* EGFCFCBHJJP(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_EGFCFCBHJJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBCIKKFDGLH = ::HOMJDGPEKOG* (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_GBCIKKFDGLH { static constexpr ::std::uintptr_t rva = 0x178A2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCIKKFDGLH"; using Fn = Fn_GBCIKKFDGLH; };
    ::HOMJDGPEKOG* GBCIKKFDGLH(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_GBCIKKFDGLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_GBCIKKFDGLH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCNLKCCEKO = ::HOMJDGPEKOG* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPCNLKCCEKO { static constexpr ::std::uintptr_t rva = 0x178A20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCNLKCCEKO"; using Fn = Fn_EPCNLKCCEKO; };
    ::HOMJDGPEKOG* EPCNLKCCEKO(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_EPCNLKCCEKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_EPCNLKCCEKO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCKIKEKDDDB = ::HOMJDGPEKOG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCKIKEKDDDB { static constexpr ::std::uintptr_t rva = 0x178A2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCKIKEKDDDB"; using Fn = Fn_FCKIKEKDDDB; };
    ::HOMJDGPEKOG* FCKIKEKDDDB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_FCKIKEKDDDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_FCKIKEKDDDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCPAIGBHBE = ::HOMJDGPEKOG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GNCPAIGBHBE { static constexpr ::std::uintptr_t rva = 0x178A2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCPAIGBHBE"; using Fn = Fn_GNCPAIGBHBE; };
    ::HOMJDGPEKOG* GNCPAIGBHBE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_GNCPAIGBHBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_GNCPAIGBHBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELGMGKGMCCM = ::HOMJDGPEKOG* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ELGMGKGMCCM { static constexpr ::std::uintptr_t rva = 0x178A2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGMGKGMCCM"; using Fn = Fn_ELGMGKGMCCM; };
    ::HOMJDGPEKOG* ELGMGKGMCCM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_ELGMGKGMCCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_ELGMGKGMCCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::HOMJDGPEKOG* (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x178A2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::HOMJDGPEKOG* BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_BJPFKNECHPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_BJPFKNECHPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::IFEABBJBIGK* (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0x178A2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::IFEABBJBIGK* AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x178A2E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOMJDGPEKOG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOMJDGPEKOG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOMJDGPEKOG) == 0x20, "HOMJDGPEKOG size mismatch");
static_assert(offsetof(HOMJDGPEKOG, CGDIHOGDKKM) == 0x10, "HOMJDGPEKOG.CGDIHOGDKKM offset mismatch");
static_assert(offsetof(HOMJDGPEKOG, KMCOHCLMAFD) == 0x18, "HOMJDGPEKOG.KMCOHCLMAFD offset mismatch");
UNITYSDK_DIAG_POP
