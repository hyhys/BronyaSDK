#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPGEJMGJLOF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mg/MGBKFNIBKHF.h"

#define CLGMBADPMOO_CTOR_OFFSET UNITYSDK_OFFSET(0xED4ED40)
#define CLGMBADPMOO_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xED4EF50)
#define CLGMBADPMOO_DMKJAJLNEBK_OFFSET_2 UNITYSDK_OFFSET(0xED4EFC0)
#define CLGMBADPMOO_CCLHPIFFMCP_OFFSET UNITYSDK_OFFSET(0xED4F520)
#define CLGMBADPMOO_FEMADDHIGLF_OFFSET UNITYSDK_OFFSET(0xED4F9E0)
#define CLGMBADPMOO_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0xED4FE70)
#define CLGMBADPMOO_PDKLDMNAJBO_OFFSET_2 UNITYSDK_OFFSET(0xED4FED0)
#define CLGMBADPMOO_MBCCFNFNMHI_OFFSET UNITYSDK_OFFSET(0xED50220)
#define CLGMBADPMOO_PNLOHEEHALP_OFFSET UNITYSDK_OFFSET(0xED503B0)
#define CLGMBADPMOO_PKDCCLKHNOO_OFFSET UNITYSDK_OFFSET(0xED4F790)
#define CLGMBADPMOO_MNPFBBGLIDN_OFFSET UNITYSDK_OFFSET(0xED4FB60)
#define CLGMBADPMOO_DCHJNJHFDAC_OFFSET UNITYSDK_OFFSET(0xED50510)
#define CLGMBADPMOO_CCPAAJGNLLP_OFFSET UNITYSDK_OFFSET(0xED4F2D0)

namespace offsets {
struct CLGMBADPMOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85216u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKOEKIGAGAJ = 0x10u;
    static constexpr ::std::size_t kField_MIAJGJLGPOJ = 0x18u;
    static constexpr ::std::size_t kField_MLHKFHBHDKJ = 0x20u;
    static constexpr ::std::size_t kField_NIBNJBOGMID = 0x28u;
    static constexpr ::std::size_t kField_PCAHNFJEMML = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4ED40u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xED4EF50u;
    static constexpr int kSlot_DMKJAJLNEBK = 4;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK_2 = 0xED4EFC0u;
    static constexpr int kSlot_DMKJAJLNEBK_2 = 5;
    static constexpr ::std::uintptr_t kRva_CCLHPIFFMCP = 0xED4F520u;
    static constexpr ::std::uintptr_t kRva_FEMADDHIGLF = 0xED4F9E0u;
    static constexpr int kSlot_FEMADDHIGLF = 6;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0xED4FE70u;
    static constexpr int kSlot_PDKLDMNAJBO = 7;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO_2 = 0xED4FED0u;
    static constexpr int kSlot_PDKLDMNAJBO_2 = 8;
    static constexpr ::std::uintptr_t kRva_MBCCFNFNMHI = 0xED50220u;
    static constexpr int kSlot_MBCCFNFNMHI = 9;
    static constexpr ::std::uintptr_t kRva_PNLOHEEHALP = 0xED503B0u;
    static constexpr int kSlot_PNLOHEEHALP = 10;
    static constexpr ::std::uintptr_t kRva_PKDCCLKHNOO = 0xED4F790u;
    static constexpr ::std::uintptr_t kRva_MNPFBBGLIDN = 0xED4FB60u;
    static constexpr ::std::uintptr_t kRva_DCHJNJHFDAC = 0xED50510u;
    static constexpr ::std::uintptr_t kRva_CCPAAJGNLLP = 0xED4F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLGMBADPMOO_TypeDefinitionIndex = 85216u;
#pragma pack(push, 1)
class CLGMBADPMOO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0 = ::CLGMBADPMOO__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass7_0 = ::CLGMBADPMOO__u_u_c_u_DisplayClass7_0;
    ::Il2CppDictionary<::Il2CppObject*, ::System::String*>* FKOEKIGAGAJ; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::Sofa::BaseSofaUI3DWindow*>* MIAJGJLGPOJ; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::Sofa::BaseSofaWindow*>* MLHKFHBHDKJ; // 0x20
    ::KJGOCMDNOLJ* NIBNJBOGMID; // 0x28
    ::Il2CppDictionary<::Il2CppObject*, ::System::String*>* PCAHNFJEMML; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KJGOCMDNOLJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KJGOCMDNOLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJGOCMDNOLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xED4EF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK(::Il2CppObject* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DMKJAJLNEBK_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::MGBKFNIBKHF, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK_2 { static constexpr ::std::uintptr_t rva = 0xED4EFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK_2; };
    ::System::Void DMKJAJLNEBK_2(::Il2CppObject* a1, ::MGBKFNIBKHF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_DMKJAJLNEBK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::MGBKFNIBKHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_DMKJAJLNEBK_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK_2(::Il2CppObject* a1, ::MGBKFNIBKHF a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CCLHPIFFMCP = ::System::Void (*)(::Sofa::BaseSofaWindow*, ::MGBKFNIBKHF, const ::MethodInfo*);
    struct Hook_CCLHPIFFMCP { static constexpr ::std::uintptr_t rva = 0xED4F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLHPIFFMCP"; using Fn = Fn_CCLHPIFFMCP; };
    static ::System::Void CCLHPIFFMCP(::Sofa::BaseSofaWindow* a1, ::MGBKFNIBKHF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_CCLHPIFFMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Sofa::BaseSofaWindow*, ::MGBKFNIBKHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_CCLHPIFFMCP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEMADDHIGLF = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_FEMADDHIGLF { static constexpr ::std::uintptr_t rva = 0xED4F9E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FEMADDHIGLF"; using Fn = Fn_FEMADDHIGLF; };
    ::System::Void FEMADDHIGLF(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_FEMADDHIGLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_FEMADDHIGLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FEMADDHIGLF(::Il2CppObject* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0xED4FE70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDKLDMNAJBO(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PDKLDMNAJBO_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::BPGEJMGJLOF, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO_2 { static constexpr ::std::uintptr_t rva = 0xED4FED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO_2; };
    ::System::Void PDKLDMNAJBO_2(::Il2CppObject* a1, ::BPGEJMGJLOF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_PDKLDMNAJBO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BPGEJMGJLOF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_PDKLDMNAJBO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PDKLDMNAJBO_2(::Il2CppObject* a1, ::BPGEJMGJLOF a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_MBCCFNFNMHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBCCFNFNMHI { static constexpr ::std::uintptr_t rva = 0xED50220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MBCCFNFNMHI"; using Fn = Fn_MBCCFNFNMHI; };
    ::System::Void MBCCFNFNMHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_MBCCFNFNMHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_MBCCFNFNMHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MBCCFNFNMHI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PNLOHEEHALP = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PNLOHEEHALP { static constexpr ::std::uintptr_t rva = 0xED503B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PNLOHEEHALP"; using Fn = Fn_PNLOHEEHALP; };
    ::System::Void PNLOHEEHALP(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_PNLOHEEHALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_PNLOHEEHALP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PNLOHEEHALP(::Il2CppObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_PKDCCLKHNOO = ::System::Void (*)(void*, ::Il2CppObject*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*);
    struct Hook_PKDCCLKHNOO { static constexpr ::std::uintptr_t rva = 0xED4F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDCCLKHNOO"; using Fn = Fn_PKDCCLKHNOO; };
    ::System::Void PKDCCLKHNOO(::Il2CppObject* a1, ::Sofa::BaseSofaWindow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_PKDCCLKHNOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_PKDCCLKHNOO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNPFBBGLIDN = ::Sofa::BaseSofaUI3DWindow* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNPFBBGLIDN { static constexpr ::std::uintptr_t rva = 0xED4FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFBBGLIDN"; using Fn = Fn_MNPFBBGLIDN; };
    ::Sofa::BaseSofaUI3DWindow* MNPFBBGLIDN(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_MNPFBBGLIDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaUI3DWindow* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_MNPFBBGLIDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DCHJNJHFDAC = ::System::Void (*)(void*, ::Il2CppObject*, ::Sofa::BaseSofaUI3DWindow*, const ::MethodInfo*);
    struct Hook_DCHJNJHFDAC { static constexpr ::std::uintptr_t rva = 0xED50510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCHJNJHFDAC"; using Fn = Fn_DCHJNJHFDAC; };
    ::System::Void DCHJNJHFDAC(::Il2CppObject* a1, ::Sofa::BaseSofaUI3DWindow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_DCHJNJHFDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Sofa::BaseSofaUI3DWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_DCHJNJHFDAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CCPAAJGNLLP = ::System::Void (*)(::Il2CppDictionary<::Il2CppObject*, ::System::String*>*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CCPAAJGNLLP { static constexpr ::std::uintptr_t rva = 0xED4F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCPAAJGNLLP"; using Fn = Fn_CCPAAJGNLLP; };
    static ::System::Void CCPAAJGNLLP(::Il2CppDictionary<::Il2CppObject*, ::System::String*>* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_CCPAAJGNLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::Il2CppObject*, ::System::String*>*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_CCPAAJGNLLP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLGMBADPMOO) == 0x38, "CLGMBADPMOO size mismatch");
static_assert(offsetof(CLGMBADPMOO, FKOEKIGAGAJ) == 0x10, "CLGMBADPMOO.FKOEKIGAGAJ offset mismatch");
static_assert(offsetof(CLGMBADPMOO, MIAJGJLGPOJ) == 0x18, "CLGMBADPMOO.MIAJGJLGPOJ offset mismatch");
static_assert(offsetof(CLGMBADPMOO, MLHKFHBHDKJ) == 0x20, "CLGMBADPMOO.MLHKFHBHDKJ offset mismatch");
static_assert(offsetof(CLGMBADPMOO, NIBNJBOGMID) == 0x28, "CLGMBADPMOO.NIBNJBOGMID offset mismatch");
static_assert(offsetof(CLGMBADPMOO, PCAHNFJEMML) == 0x30, "CLGMBADPMOO.PCAHNFJEMML offset mismatch");
UNITYSDK_DIAG_POP
