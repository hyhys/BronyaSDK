#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCMNLOPKLDO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hf/HFCIKOMDEIM.h"

#define FDFGAJBKPMD_CTOR_OFFSET UNITYSDK_OFFSET(0x17113610)
#define FDFGAJBKPMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x17114240)
#define FDFGAJBKPMD_COEONDABKIH_OFFSET UNITYSDK_OFFSET(0x17113640)
#define FDFGAJBKPMD_FOCIPHMHHEB_OFFSET UNITYSDK_OFFSET(0x17113650)
#define FDFGAJBKPMD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17113660)
#define FDFGAJBKPMD_GAJOGNKBPJC_OFFSET UNITYSDK_OFFSET(0x17113790)
#define FDFGAJBKPMD_APHKGPOCPBG_OFFSET UNITYSDK_OFFSET(0x17113AB0)
#define FDFGAJBKPMD_BKJAIHLBGAC_OFFSET UNITYSDK_OFFSET(0x17113B20)
#define FDFGAJBKPMD_DDNEBCGEFKC_OFFSET UNITYSDK_OFFSET(0x17113A00)

namespace offsets {
struct FDFGAJBKPMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61729u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFMHOHEHFBL = 0x38u;
    static constexpr ::std::uint32_t kStatic_JOEDMKOGLBL = 0x8150u;
    static constexpr ::std::uint32_t kStatic_IFPNNBIHMDF = 0x8154u;
    static constexpr ::std::uint32_t kStatic_MNOMBDMBECB = 0x8158u;
    static constexpr ::std::uint32_t kStatic_GCFGMNILOMM = 0x815Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17113610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17114240u;
    static constexpr ::std::uintptr_t kRva_COEONDABKIH = 0x17113640u;
    static constexpr ::std::uintptr_t kRva_FOCIPHMHHEB = 0x17113650u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17113660u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_GAJOGNKBPJC = 0x17113790u;
    static constexpr int kSlot_GAJOGNKBPJC = 5;
    static constexpr ::std::uintptr_t kRva_APHKGPOCPBG = 0x17113AB0u;
    static constexpr int kSlot_APHKGPOCPBG = 6;
    static constexpr ::std::uintptr_t kRva_BKJAIHLBGAC = 0x17113B20u;
    static constexpr int kSlot_BKJAIHLBGAC = 8;
    static constexpr ::std::uintptr_t kRva_DDNEBCGEFKC = 0x17113A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDFGAJBKPMD_TypeDefinitionIndex = 61729u;
#pragma pack(push, 1)
class FDFGAJBKPMD : public ::HFCIKOMDEIM {
public:
    ::System::Boolean IFMHOHEHFBL; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_JOEDMKOGLBL() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FDFGAJBKPMD_TypeDefinitionIndex, 0x8150u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IFPNNBIHMDF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FDFGAJBKPMD_TypeDefinitionIndex, 0x8154u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MNOMBDMBECB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FDFGAJBKPMD_TypeDefinitionIndex, 0x8158u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GCFGMNILOMM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FDFGAJBKPMD_TypeDefinitionIndex, 0x815Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17113610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17114240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_COEONDABKIH = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_COEONDABKIH { static constexpr ::std::uintptr_t rva = 0x17113640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEONDABKIH"; using Fn = Fn_COEONDABKIH; };
    static ::System::Single COEONDABKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_COEONDABKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_COEONDABKIH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FOCIPHMHHEB = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FOCIPHMHHEB { static constexpr ::std::uintptr_t rva = 0x17113650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCIPHMHHEB"; using Fn = Fn_FOCIPHMHHEB; };
    static ::System::Void FOCIPHMHHEB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_FOCIPHMHHEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_FOCIPHMHHEB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17113660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GAJOGNKBPJC = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_GAJOGNKBPJC { static constexpr ::std::uintptr_t rva = 0x17113790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GAJOGNKBPJC"; using Fn = Fn_GAJOGNKBPJC; };
    ::System::Void GAJOGNKBPJC(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_GAJOGNKBPJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_GAJOGNKBPJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GAJOGNKBPJC(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_APHKGPOCPBG = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_APHKGPOCPBG { static constexpr ::std::uintptr_t rva = 0x17113AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "APHKGPOCPBG"; using Fn = Fn_APHKGPOCPBG; };
    ::System::Void APHKGPOCPBG(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_APHKGPOCPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_APHKGPOCPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_APHKGPOCPBG(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BKJAIHLBGAC = ::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*);
    struct Hook_BKJAIHLBGAC { static constexpr ::std::uintptr_t rva = 0x17113B20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKJAIHLBGAC"; using Fn = Fn_BKJAIHLBGAC; };
    ::System::Void BKJAIHLBGAC(::BCMNLOPKLDO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_BKJAIHLBGAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCMNLOPKLDO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_BKJAIHLBGAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BKJAIHLBGAC(::BCMNLOPKLDO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DDNEBCGEFKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDNEBCGEFKC { static constexpr ::std::uintptr_t rva = 0x17113A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDNEBCGEFKC"; using Fn = Fn_DDNEBCGEFKC; };
    ::System::Void DDNEBCGEFKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFGAJBKPMD_DDNEBCGEFKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFGAJBKPMD_DDNEBCGEFKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDFGAJBKPMD) == 0x40, "FDFGAJBKPMD size mismatch");
static_assert(offsetof(FDFGAJBKPMD, IFMHOHEHFBL) == 0x38, "FDFGAJBKPMD.IFMHOHEHFBL offset mismatch");
UNITYSDK_DIAG_POP
