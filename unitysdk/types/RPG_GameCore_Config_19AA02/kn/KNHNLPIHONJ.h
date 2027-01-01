#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNHNLPIHONJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1404E0)
#define KNHNLPIHONJ_DHOJNIEKCFB_OFFSET UNITYSDK_OFFSET(0x1F140040)
#define KNHNLPIHONJ_HEPAKLLGBIE_OFFSET UNITYSDK_OFFSET(0x1F140280)
#define KNHNLPIHONJ_JPPFJAFCNHN_OFFSET UNITYSDK_OFFSET(0x1F1402B0)
#define KNHNLPIHONJ_ENCLKPPOAHH_OFFSET UNITYSDK_OFFSET(0x1F140430)
#define KNHNLPIHONJ_MJJKIPLMLEE_OFFSET UNITYSDK_OFFSET(0x1F140460)
#define KNHNLPIHONJ_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x1F140490)
#define KNHNLPIHONJ_CGCBGPNGALH_OFFSET UNITYSDK_OFFSET(0x1F1405E0)
#define KNHNLPIHONJ_OAFNABADHNJ_OFFSET UNITYSDK_OFFSET(0x1F140760)
#define KNHNLPIHONJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1F1409F0)
#define KNHNLPIHONJ_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1F140ED0)

namespace offsets {
struct KNHNLPIHONJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10667u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHANLAGGIND = 0x10u;
    static constexpr ::std::size_t kField_CBHEDBGKEIA = 0x18u;
    static constexpr ::std::size_t kField_JGCBDJOOECG = 0x20u;
    static constexpr ::std::size_t kField_FAMBAAJIKDG = 0x28u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x3C6A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1404E0u;
    static constexpr ::std::uintptr_t kRva_DHOJNIEKCFB = 0x1F140040u;
    static constexpr ::std::uintptr_t kRva_HEPAKLLGBIE = 0x1F140280u;
    static constexpr ::std::uintptr_t kRva_JPPFJAFCNHN = 0x1F1402B0u;
    static constexpr ::std::uintptr_t kRva_ENCLKPPOAHH = 0x1F140430u;
    static constexpr ::std::uintptr_t kRva_MJJKIPLMLEE = 0x1F140460u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x1F140490u;
    static constexpr ::std::uintptr_t kRva_CGCBGPNGALH = 0x1F1405E0u;
    static constexpr ::std::uintptr_t kRva_OAFNABADHNJ = 0x1F140760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1F1409F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1F140ED0u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNHNLPIHONJ_TypeDefinitionIndex = 10667u;
#pragma pack(push, 1)
class KNHNLPIHONJ : public ::Il2CppObject {
public:
    using IBBFKGAIPCK = ::KNHNLPIHONJ__IBBFKGAIPCK;
    using JEFFCGAFIEM = ::KNHNLPIHONJ__JEFFCGAFIEM;
    using LBLKEHIHOJG = ::KNHNLPIHONJ__LBLKEHIHOJG;
    using BlobLabel = ::KNHNLPIHONJ__BlobLabel;
    ::Il2CppObject* EHANLAGGIND; // 0x10
    ::Il2CppObject* CBHEDBGKEIA; // 0x18
    ::Il2CppObject* JGCBDJOOECG; // 0x20
    ::System::Int64 FAMBAAJIKDG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KNHNLPIHONJ** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::KNHNLPIHONJ**>(::Il2CppClass::GetStaticFieldFromIndex(KNHNLPIHONJ_TypeDefinitionIndex, 0x3C6A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1404E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHOJNIEKCFB = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHOJNIEKCFB { static constexpr ::std::uintptr_t rva = 0x1F140040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOJNIEKCFB"; using Fn = Fn_DHOJNIEKCFB; };
    ::Il2CppObject* DHOJNIEKCFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_DHOJNIEKCFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_DHOJNIEKCFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEPAKLLGBIE = ::KNHNLPIHONJ__BlobLabel (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HEPAKLLGBIE { static constexpr ::std::uintptr_t rva = 0x1F140280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPAKLLGBIE"; using Fn = Fn_HEPAKLLGBIE; };
    ::KNHNLPIHONJ__BlobLabel HEPAKLLGBIE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_HEPAKLLGBIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KNHNLPIHONJ__BlobLabel (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_HEPAKLLGBIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPPFJAFCNHN = ::KNHNLPIHONJ__LBLKEHIHOJG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPPFJAFCNHN { static constexpr ::std::uintptr_t rva = 0x1F1402B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPPFJAFCNHN"; using Fn = Fn_JPPFJAFCNHN; };
    ::KNHNLPIHONJ__LBLKEHIHOJG* JPPFJAFCNHN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_JPPFJAFCNHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHNLPIHONJ__LBLKEHIHOJG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_JPPFJAFCNHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENCLKPPOAHH = ::System::Void (*)(void*, ::System::Int32, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*);
    struct Hook_ENCLKPPOAHH { static constexpr ::std::uintptr_t rva = 0x1F140430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENCLKPPOAHH"; using Fn = Fn_ENCLKPPOAHH; };
    ::System::Void ENCLKPPOAHH(::System::Int32 a1, ::KNHNLPIHONJ__BlobLabel a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_ENCLKPPOAHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_ENCLKPPOAHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJJKIPLMLEE = ::KNHNLPIHONJ__BlobLabel (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MJJKIPLMLEE { static constexpr ::std::uintptr_t rva = 0x1F140460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJKIPLMLEE"; using Fn = Fn_MJJKIPLMLEE; };
    ::KNHNLPIHONJ__BlobLabel MJJKIPLMLEE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_MJJKIPLMLEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KNHNLPIHONJ__BlobLabel (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_MJJKIPLMLEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::KNHNLPIHONJ* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x1F140490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::KNHNLPIHONJ* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHNLPIHONJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CGCBGPNGALH = ::System::Byte* (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CGCBGPNGALH { static constexpr ::std::uintptr_t rva = 0x1F1405E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCBGPNGALH"; using Fn = Fn_CGCBGPNGALH; };
    ::System::Byte* CGCBGPNGALH(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_CGCBGPNGALH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Byte* (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_CGCBGPNGALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAFNABADHNJ = ::System::Void (*)(void*, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*);
    struct Hook_OAFNABADHNJ { static constexpr ::std::uintptr_t rva = 0x1F140760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFNABADHNJ"; using Fn = Fn_OAFNABADHNJ; };
    ::System::Void OAFNABADHNJ(::KNHNLPIHONJ__BlobLabel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_OAFNABADHNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KNHNLPIHONJ__BlobLabel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_OAFNABADHNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1F1409F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1F140ED0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNHNLPIHONJ_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNHNLPIHONJ_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNHNLPIHONJ) == 0x30, "KNHNLPIHONJ size mismatch");
static_assert(offsetof(KNHNLPIHONJ, EHANLAGGIND) == 0x10, "KNHNLPIHONJ.EHANLAGGIND offset mismatch");
static_assert(offsetof(KNHNLPIHONJ, CBHEDBGKEIA) == 0x18, "KNHNLPIHONJ.CBHEDBGKEIA offset mismatch");
static_assert(offsetof(KNHNLPIHONJ, JGCBDJOOECG) == 0x20, "KNHNLPIHONJ.JGCBDJOOECG offset mismatch");
static_assert(offsetof(KNHNLPIHONJ, FAMBAAJIKDG) == 0x28, "KNHNLPIHONJ.FAMBAAJIKDG offset mismatch");
UNITYSDK_DIAG_POP
