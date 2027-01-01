#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define GJGPEPABEBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x174FE6B0)
#define GJGPEPABEBJ_START_OFFSET UNITYSDK_OFFSET(0x174FE7F0)
#define GJGPEPABEBJ_STOP_OFFSET UNITYSDK_OFFSET(0x174FE9F0)
#define GJGPEPABEBJ_ABJOLCKALPA_OFFSET UNITYSDK_OFFSET(0x174FEA90)
#define GJGPEPABEBJ_BONCKNMLMNP_OFFSET UNITYSDK_OFFSET(0x174FEB50)
#define GJGPEPABEBJ_POKBLLFACLC_OFFSET UNITYSDK_OFFSET(0x174FEBE0)
#define GJGPEPABEBJ_BEEKMEJDKCM_OFFSET UNITYSDK_OFFSET(0x174FEC50)
#define GJGPEPABEBJ_OPMGENINLDF_OFFSET UNITYSDK_OFFSET(0x174FECB0)
#define GJGPEPABEBJ_FAGFEPPGHOG_OFFSET UNITYSDK_OFFSET(0x174FED10)

namespace offsets {
struct GJGPEPABEBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69864u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x20u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x28u;
    static constexpr ::std::size_t kField_MEGLBLIJGCF = 0x30u;
    static constexpr ::std::size_t kField_CPLMEGBNGOL = 0x38u;
    static constexpr ::std::size_t kField_FOLKHIGMIGN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174FE6B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x174FE7F0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0x174FE9F0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_ABJOLCKALPA = 0x174FEA90u;
    static constexpr ::std::uintptr_t kRva_BONCKNMLMNP = 0x174FEB50u;
    static constexpr ::std::uintptr_t kRva_POKBLLFACLC = 0x174FEBE0u;
    static constexpr ::std::uintptr_t kRva_BEEKMEJDKCM = 0x174FEC50u;
    static constexpr ::std::uintptr_t kRva_OPMGENINLDF = 0x174FECB0u;
    static constexpr ::std::uintptr_t kRva_FAGFEPPGHOG = 0x174FED10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJGPEPABEBJ_TypeDefinitionIndex = 69864u;
#pragma pack(push, 1)
class GJGPEPABEBJ : public ::BHPMNMMGLHI {
public:
    ::POICJJPPMDA* LBNAGLIGKIO; // 0x20
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x28
    ::HJCHNOIBJCA* MEGLBLIJGCF; // 0x30
    ::KJILOMKCDEM* CPLMEGBNGOL; // 0x38
    ::MHOICJPNIML* FOLKHIGMIGN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HJCHNOIBJCA*, ::POICJJPPMDA*, ::KJILOMKCDEM*, ::MHOICJPNIML*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174FE6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HJCHNOIBJCA* a1, ::POICJJPPMDA* a2, ::KJILOMKCDEM* a3, ::MHOICJPNIML* a4, ::OBJANKHLNGO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJCHNOIBJCA*, ::POICJJPPMDA*, ::KJILOMKCDEM*, ::MHOICJPNIML*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x174FE7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x174FE9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ABJOLCKALPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABJOLCKALPA { static constexpr ::std::uintptr_t rva = 0x174FEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABJOLCKALPA"; using Fn = Fn_ABJOLCKALPA; };
    ::System::Void ABJOLCKALPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_ABJOLCKALPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_ABJOLCKALPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BONCKNMLMNP = ::System::Void (*)(void*, ::System::UInt16, ::NMLGHIFLBNN*, const ::MethodInfo*);
    struct Hook_BONCKNMLMNP { static constexpr ::std::uintptr_t rva = 0x174FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONCKNMLMNP"; using Fn = Fn_BONCKNMLMNP; };
    ::System::Void BONCKNMLMNP(::System::UInt16 a1, ::NMLGHIFLBNN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_BONCKNMLMNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::NMLGHIFLBNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_BONCKNMLMNP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POKBLLFACLC = ::System::Void (*)(void*, ::System::UInt16, ::CEAIGOBEACN*, const ::MethodInfo*);
    struct Hook_POKBLLFACLC { static constexpr ::std::uintptr_t rva = 0x174FEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POKBLLFACLC"; using Fn = Fn_POKBLLFACLC; };
    ::System::Void POKBLLFACLC(::System::UInt16 a1, ::CEAIGOBEACN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_POKBLLFACLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::CEAIGOBEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_POKBLLFACLC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEEKMEJDKCM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BEEKMEJDKCM { static constexpr ::std::uintptr_t rva = 0x174FEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEEKMEJDKCM"; using Fn = Fn_BEEKMEJDKCM; };
    ::System::Void BEEKMEJDKCM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_BEEKMEJDKCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_BEEKMEJDKCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPMGENINLDF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OPMGENINLDF { static constexpr ::std::uintptr_t rva = 0x174FECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMGENINLDF"; using Fn = Fn_OPMGENINLDF; };
    ::System::Void OPMGENINLDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_OPMGENINLDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_OPMGENINLDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAGFEPPGHOG = ::System::Void (*)(void*, ::GKEPCDFBABH*, const ::MethodInfo*);
    struct Hook_FAGFEPPGHOG { static constexpr ::std::uintptr_t rva = 0x174FED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAGFEPPGHOG"; using Fn = Fn_FAGFEPPGHOG; };
    ::System::Void FAGFEPPGHOG(::GKEPCDFBABH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJGPEPABEBJ_FAGFEPPGHOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKEPCDFBABH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJGPEPABEBJ_FAGFEPPGHOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJGPEPABEBJ) == 0x48, "GJGPEPABEBJ size mismatch");
static_assert(offsetof(GJGPEPABEBJ, LBNAGLIGKIO) == 0x20, "GJGPEPABEBJ.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(GJGPEPABEBJ, GJALMBBNNOF) == 0x28, "GJGPEPABEBJ.GJALMBBNNOF offset mismatch");
static_assert(offsetof(GJGPEPABEBJ, MEGLBLIJGCF) == 0x30, "GJGPEPABEBJ.MEGLBLIJGCF offset mismatch");
static_assert(offsetof(GJGPEPABEBJ, CPLMEGBNGOL) == 0x38, "GJGPEPABEBJ.CPLMEGBNGOL offset mismatch");
static_assert(offsetof(GJGPEPABEBJ, FOLKHIGMIGN) == 0x40, "GJGPEPABEBJ.FOLKHIGMIGN offset mismatch");
UNITYSDK_DIAG_POP
