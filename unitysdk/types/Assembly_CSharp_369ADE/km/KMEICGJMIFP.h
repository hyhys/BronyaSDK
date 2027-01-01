#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMEICGJMIFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC493BF0)
#define KMEICGJMIFP_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC493C00)
#define KMEICGJMIFP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC493C40)
#define KMEICGJMIFP_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC493D90)
#define KMEICGJMIFP_CLKHHBNJJHH_OFFSET UNITYSDK_OFFSET(0xC493E50)
#define KMEICGJMIFP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC493F60)
#define KMEICGJMIFP_GOFBEDNHEPP_OFFSET UNITYSDK_OFFSET(0xC4949B0)
#define KMEICGJMIFP_BBOCKDKLHNK_OFFSET UNITYSDK_OFFSET(0xC494AE0)
#define KMEICGJMIFP_PPAGEAIINMC_OFFSET UNITYSDK_OFFSET(0xC4942A0)
#define KMEICGJMIFP_SHOWSUCCESSUI_B_6_0_OFFSET UNITYSDK_OFFSET(0xC494C10)
#define KMEICGJMIFP_SHOWFAILUI_B_7_0_OFFSET UNITYSDK_OFFSET(0xC494C20)

namespace offsets {
struct KMEICGJMIFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80240u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_LLIMLCCEBAH = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_BFEBAPJBGHE = 0x28u;
    static constexpr ::std::size_t kField_JBDHLNBBAAJ = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC493BF0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xC493C00u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC493C40u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC493D90u;
    static constexpr int kSlot_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_CLKHHBNJJHH = 0xC493E50u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC493F60u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_GOFBEDNHEPP = 0xC4949B0u;
    static constexpr ::std::uintptr_t kRva_BBOCKDKLHNK = 0xC494AE0u;
    static constexpr ::std::uintptr_t kRva_PPAGEAIINMC = 0xC4942A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowSuccessUI_b_u_6_0 = 0xC494C10u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowFailUI_b_u_7_0 = 0xC494C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMEICGJMIFP_TypeDefinitionIndex = 80240u;
#pragma pack(push, 1)
class KMEICGJMIFP : public ::Il2CppObject {
public:
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x10
    ::Il2CppObject* LLIMLCCEBAH; // 0x18
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x20
    ::System::Boolean BFEBAPJBGHE; // 0x28
    ::System::Boolean JBDHLNBBAAJ; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC493BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xC493C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC493C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC493D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CLKHHBNJJHH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLKHHBNJJHH { static constexpr ::std::uintptr_t rva = 0xC493E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKHHBNJJHH"; using Fn = Fn_CLKHHBNJJHH; };
    ::System::Void CLKHHBNJJHH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_CLKHHBNJJHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_CLKHHBNJJHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC493F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GOFBEDNHEPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFBEDNHEPP { static constexpr ::std::uintptr_t rva = 0xC4949B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFBEDNHEPP"; using Fn = Fn_GOFBEDNHEPP; };
    ::System::Void GOFBEDNHEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_GOFBEDNHEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_GOFBEDNHEPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBOCKDKLHNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBOCKDKLHNK { static constexpr ::std::uintptr_t rva = 0xC494AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBOCKDKLHNK"; using Fn = Fn_BBOCKDKLHNK; };
    ::System::Void BBOCKDKLHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_BBOCKDKLHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_BBOCKDKLHNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPAGEAIINMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PPAGEAIINMC { static constexpr ::std::uintptr_t rva = 0xC4942A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAGEAIINMC"; using Fn = Fn_PPAGEAIINMC; };
    ::System::Boolean PPAGEAIINMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_PPAGEAIINMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_PPAGEAIINMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowSuccessUI_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowSuccessUI_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC494C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowSuccessUI>b__6_0"; using Fn = Fn_u_u_ShowSuccessUI_b_u_6_0; };
    ::System::Void u_u_ShowSuccessUI_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_SHOWSUCCESSUI_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_SHOWSUCCESSUI_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowFailUI_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowFailUI_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xC494C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowFailUI>b__7_0"; using Fn = Fn_u_u_ShowFailUI_b_u_7_0; };
    ::System::Void u_u_ShowFailUI_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEICGJMIFP_SHOWFAILUI_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEICGJMIFP_SHOWFAILUI_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMEICGJMIFP) == 0x30, "KMEICGJMIFP size mismatch");
static_assert(offsetof(KMEICGJMIFP, FKINCGODJEP) == 0x10, "KMEICGJMIFP.FKINCGODJEP offset mismatch");
static_assert(offsetof(KMEICGJMIFP, LLIMLCCEBAH) == 0x18, "KMEICGJMIFP.LLIMLCCEBAH offset mismatch");
static_assert(offsetof(KMEICGJMIFP, PDENFEFCAGN) == 0x20, "KMEICGJMIFP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KMEICGJMIFP, BFEBAPJBGHE) == 0x28, "KMEICGJMIFP.BFEBAPJBGHE offset mismatch");
static_assert(offsetof(KMEICGJMIFP, JBDHLNBBAAJ) == 0x29, "KMEICGJMIFP.JBDHLNBBAAJ offset mismatch");
UNITYSDK_DIAG_POP
