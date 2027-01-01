#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NINEMEMDNBK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E469430)
#define NINEMEMDNBK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E48D4D0)
#define NINEMEMDNBK_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x1E468010)
#define NINEMEMDNBK_CDMPHHBNFGG_OFFSET UNITYSDK_OFFSET(0x1E4680C0)
#define NINEMEMDNBK_JAEBKKNNKGN_OFFSET UNITYSDK_OFFSET(0x1E48CED0)
#define NINEMEMDNBK_JPGDCIEDGDK_OFFSET UNITYSDK_OFFSET(0x1E4687C0)
#define NINEMEMDNBK_FNBFMBOONIL_OFFSET UNITYSDK_OFFSET(0x1E468C40)
#define NINEMEMDNBK_PNLBLBCKPGH_OFFSET UNITYSDK_OFFSET(0x1E48D250)
#define NINEMEMDNBK_BPJBKOFJNAK_OFFSET UNITYSDK_OFFSET(0x1E48D1B0)
#define NINEMEMDNBK_NNJEEBMBJIP_OFFSET UNITYSDK_OFFSET(0x1E48CF30)

namespace offsets {
struct NINEMEMDNBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43134u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGBJKOMOHK = 0x10u;
    static constexpr ::std::size_t kField_IIKCHBKIIBH = 0x18u;
    static constexpr ::std::size_t kField_ODJHNBMEDGB = 0x20u;
    static constexpr ::std::size_t kField_JAAGEILMMED = 0x28u;
    static constexpr ::std::size_t kField_ELECBBOHPEE = 0x2Cu;
    static constexpr ::std::size_t kField_NDKEGAADDHI = 0x30u;
    static constexpr ::std::uint32_t kStatic_GKHLLBJIACH = 0x4F690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E469430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E48D4D0u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x1E468010u;
    static constexpr ::std::uintptr_t kRva_CDMPHHBNFGG = 0x1E4680C0u;
    static constexpr ::std::uintptr_t kRva_JAEBKKNNKGN = 0x1E48CED0u;
    static constexpr ::std::uintptr_t kRva_JPGDCIEDGDK = 0x1E4687C0u;
    static constexpr ::std::uintptr_t kRva_FNBFMBOONIL = 0x1E468C40u;
    static constexpr ::std::uintptr_t kRva_PNLBLBCKPGH = 0x1E48D250u;
    static constexpr ::std::uintptr_t kRva_BPJBKOFJNAK = 0x1E48D1B0u;
    static constexpr ::std::uintptr_t kRva_NNJEEBMBJIP = 0x1E48CF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NINEMEMDNBK_TypeDefinitionIndex = 43134u;
#pragma pack(push, 1)
class NINEMEMDNBK : public ::Il2CppObject {
public:
    using CCIABHCDFMM = ::NINEMEMDNBK__CCIABHCDFMM;
    ::Il2CppArray<::CIGLFKLHBGD>* ICGBJKOMOHK; // 0x10
    ::Il2CppArray<::System::UInt32>* IIKCHBKIIBH; // 0x18
    ::Il2CppArray<::NINEMEMDNBK__CCIABHCDFMM>* ODJHNBMEDGB; // 0x20
    ::System::Int32 JAAGEILMMED; // 0x28
    ::System::UInt32 ELECBBOHPEE; // 0x2C
    ::System::UInt32 NDKEGAADDHI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_GKHLLBJIACH() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(NINEMEMDNBK_TypeDefinitionIndex, 0x4F690u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E469430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E48D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x1E468010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDMPHHBNFGG = ::System::Boolean (*)(void*, ::System::Int32, ::System::Byte*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CDMPHHBNFGG { static constexpr ::std::uintptr_t rva = 0x1E4680C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDMPHHBNFGG"; using Fn = Fn_CDMPHHBNFGG; };
    ::System::Boolean CDMPHHBNFGG(::System::Int32 a1, ::System::Byte* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_CDMPHHBNFGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Byte*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_CDMPHHBNFGG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JAEBKKNNKGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAEBKKNNKGN { static constexpr ::std::uintptr_t rva = 0x1E48CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEBKKNNKGN"; using Fn = Fn_JAEBKKNNKGN; };
    ::System::Void JAEBKKNNKGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_JAEBKKNNKGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_JAEBKKNNKGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPGDCIEDGDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JPGDCIEDGDK { static constexpr ::std::uintptr_t rva = 0x1E4687C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGDCIEDGDK"; using Fn = Fn_JPGDCIEDGDK; };
    ::System::Boolean JPGDCIEDGDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_JPGDCIEDGDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_JPGDCIEDGDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNBFMBOONIL = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FNBFMBOONIL { static constexpr ::std::uintptr_t rva = 0x1E468C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNBFMBOONIL"; using Fn = Fn_FNBFMBOONIL; };
    ::System::Void FNBFMBOONIL(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_FNBFMBOONIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_FNBFMBOONIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNLBLBCKPGH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNLBLBCKPGH { static constexpr ::std::uintptr_t rva = 0x1E48D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLBLBCKPGH"; using Fn = Fn_PNLBLBCKPGH; };
    ::System::Void PNLBLBCKPGH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_PNLBLBCKPGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_PNLBLBCKPGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPJBKOFJNAK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPJBKOFJNAK { static constexpr ::std::uintptr_t rva = 0x1E48D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPJBKOFJNAK"; using Fn = Fn_BPJBKOFJNAK; };
    ::System::Void BPJBKOFJNAK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_BPJBKOFJNAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_BPJBKOFJNAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNJEEBMBJIP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNJEEBMBJIP { static constexpr ::std::uintptr_t rva = 0x1E48CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJEEBMBJIP"; using Fn = Fn_NNJEEBMBJIP; };
    ::System::Void NNJEEBMBJIP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINEMEMDNBK_NNJEEBMBJIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINEMEMDNBK_NNJEEBMBJIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NINEMEMDNBK) == 0x38, "NINEMEMDNBK size mismatch");
static_assert(offsetof(NINEMEMDNBK, ICGBJKOMOHK) == 0x10, "NINEMEMDNBK.ICGBJKOMOHK offset mismatch");
static_assert(offsetof(NINEMEMDNBK, IIKCHBKIIBH) == 0x18, "NINEMEMDNBK.IIKCHBKIIBH offset mismatch");
static_assert(offsetof(NINEMEMDNBK, ODJHNBMEDGB) == 0x20, "NINEMEMDNBK.ODJHNBMEDGB offset mismatch");
static_assert(offsetof(NINEMEMDNBK, JAAGEILMMED) == 0x28, "NINEMEMDNBK.JAAGEILMMED offset mismatch");
static_assert(offsetof(NINEMEMDNBK, ELECBBOHPEE) == 0x2C, "NINEMEMDNBK.ELECBBOHPEE offset mismatch");
static_assert(offsetof(NINEMEMDNBK, NDKEGAADDHI) == 0x30, "NINEMEMDNBK.NDKEGAADDHI offset mismatch");
UNITYSDK_DIAG_POP
