#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GAJHGPHMGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAB220)
#define GAJHGPHMGFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EAAB230)
#define GAJHGPHMGFP_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x1EAAB2E0)
#define GAJHGPHMGFP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EAAB780)

namespace offsets {
struct GAJHGPHMGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44095u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x18u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x2Cu;
    static constexpr ::std::size_t kField_BAJEFBLFOLC = 0x30u;
    static constexpr ::std::size_t kField_NFPOGHKELGL = 0x34u;
    static constexpr ::std::size_t kField_GHIJIBBNKGC = 0x35u;
    static constexpr ::std::size_t kField_MMPGCFBENLO = 0x36u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAAB220u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EAAB230u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x1EAAB2E0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EAAB780u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAJHGPHMGFP_TypeDefinitionIndex = 44095u;
#pragma pack(push, 1)
class GAJHGPHMGFP : public ::KIDPCOMKMKJ {
public:
    ::BOGCBDLBHFK* LBNBPMIFDHI; // 0x18
    ::UnityEngine::Vector3 NAMGGEJCDMP; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x2C
    ::System::UInt32 BAJEFBLFOLC; // 0x30
    ::System::Boolean NFPOGHKELGL; // 0x34
    ::System::Boolean GHIJIBBNKGC; // 0x35
    ::System::Boolean MMPGCFBENLO; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::UnityEngine::Vector3 PDJBFBPEHFE; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAAB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJHGPHMGFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJHGPHMGFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EAAB230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJHGPHMGFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJHGPHMGFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x1EAAB2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJHGPHMGFP_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJHGPHMGFP_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EAAB780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAJHGPHMGFP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAJHGPHMGFP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAJHGPHMGFP) == 0x48, "GAJHGPHMGFP size mismatch");
static_assert(offsetof(GAJHGPHMGFP, LBNBPMIFDHI) == 0x18, "GAJHGPHMGFP.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, NAMGGEJCDMP) == 0x20, "GAJHGPHMGFP.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, PGMIOKKLHIE) == 0x2C, "GAJHGPHMGFP.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, BAJEFBLFOLC) == 0x30, "GAJHGPHMGFP.BAJEFBLFOLC offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, NFPOGHKELGL) == 0x34, "GAJHGPHMGFP.NFPOGHKELGL offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, GHIJIBBNKGC) == 0x35, "GAJHGPHMGFP.GHIJIBBNKGC offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, MMPGCFBENLO) == 0x36, "GAJHGPHMGFP.MMPGCFBENLO offset mismatch");
static_assert(offsetof(GAJHGPHMGFP, PDJBFBPEHFE) == 0x38, "GAJHGPHMGFP.PDJBFBPEHFE offset mismatch");
UNITYSDK_DIAG_POP
