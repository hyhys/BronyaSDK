#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLKHCMABFLO_CTOR_OFFSET UNITYSDK_OFFSET(0xED60340)
#define CLKHCMABFLO_LMLBPPIIMDD_OFFSET UNITYSDK_OFFSET(0xED603F0)
#define CLKHCMABFLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED60480)
#define CLKHCMABFLO_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0xED60710)
#define CLKHCMABFLO_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xED60570)
#define CLKHCMABFLO_EBPDLMBPLBL_OFFSET UNITYSDK_OFFSET(0xED608C0)
#define CLKHCMABFLO_DMAOAKCPNAA_OFFSET UNITYSDK_OFFSET(0xED60E60)
#define CLKHCMABFLO_LKBFLOIDENI_OFFSET UNITYSDK_OFFSET(0xED61000)
#define CLKHCMABFLO_KBCNINCDBLP_OFFSET UNITYSDK_OFFSET(0xED61190)
#define CLKHCMABFLO_AEPBGGMMGMK_OFFSET UNITYSDK_OFFSET(0xED61450)
#define CLKHCMABFLO_PFPBOPFOGPI_OFFSET UNITYSDK_OFFSET(0xED60B00)
#define CLKHCMABFLO_NBKIEIPIEAE_OFFSET UNITYSDK_OFFSET(0xED60A60)
#define CLKHCMABFLO_DLNDFBPLGOP_OFFSET UNITYSDK_OFFSET(0xED613C0)
#define CLKHCMABFLO_BJCOIKMNDPE_OFFSET UNITYSDK_OFFSET(0xED60E00)

namespace offsets {
struct CLKHCMABFLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74632u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEOGCOCEPHC = 0x10u;
    static constexpr ::std::size_t kField_IJILNNAPAHH = 0x18u;
    static constexpr ::std::size_t kField_IAKCIDOFHCC = 0x20u;
    static constexpr ::std::size_t kField_EMJHNHGEFKP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED60340u;
    static constexpr ::std::uintptr_t kRva_LMLBPPIIMDD = 0xED603F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED60480u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0xED60710u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xED60570u;
    static constexpr ::std::uintptr_t kRva_EBPDLMBPLBL = 0xED608C0u;
    static constexpr ::std::uintptr_t kRva_DMAOAKCPNAA = 0xED60E60u;
    static constexpr ::std::uintptr_t kRva_LKBFLOIDENI = 0xED61000u;
    static constexpr ::std::uintptr_t kRva_KBCNINCDBLP = 0xED61190u;
    static constexpr ::std::uintptr_t kRva_AEPBGGMMGMK = 0xED61450u;
    static constexpr ::std::uintptr_t kRva_PFPBOPFOGPI = 0xED60B00u;
    static constexpr ::std::uintptr_t kRva_NBKIEIPIEAE = 0xED60A60u;
    static constexpr ::std::uintptr_t kRva_DLNDFBPLGOP = 0xED613C0u;
    static constexpr ::std::uintptr_t kRva_BJCOIKMNDPE = 0xED60E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLKHCMABFLO_TypeDefinitionIndex = 74632u;
#pragma pack(push, 1)
class CLKHCMABFLO : public ::Il2CppObject {
public:
    using m_GetSpecialBuffList_d_u_1 = ::CLKHCMABFLO__m_GetSpecialBuffList_d_u_1;
    ::CDBOHDAGDHD* EEOGCOCEPHC; // 0x10
    ::Il2CppList<::EANJILGOKBE*>* IJILNNAPAHH; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::TurnBasedModifierInstance*, ::EANJILGOKBE*>* IAKCIDOFHCC; // 0x20
    ::System::Boolean EMJHNHGEFKP; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED60340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMLBPPIIMDD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LMLBPPIIMDD { static constexpr ::std::uintptr_t rva = 0xED603F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLBPPIIMDD"; using Fn = Fn_LMLBPPIIMDD; };
    ::Il2CppObject* LMLBPPIIMDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_LMLBPPIIMDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_LMLBPPIIMDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED60480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0xED60710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xED60570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBPDLMBPLBL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EBPDLMBPLBL { static constexpr ::std::uintptr_t rva = 0xED608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBPDLMBPLBL"; using Fn = Fn_EBPDLMBPLBL; };
    ::System::Void EBPDLMBPLBL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_EBPDLMBPLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_EBPDLMBPLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMAOAKCPNAA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMAOAKCPNAA { static constexpr ::std::uintptr_t rva = 0xED60E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAOAKCPNAA"; using Fn = Fn_DMAOAKCPNAA; };
    ::System::Void DMAOAKCPNAA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_DMAOAKCPNAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_DMAOAKCPNAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKBFLOIDENI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKBFLOIDENI { static constexpr ::std::uintptr_t rva = 0xED61000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBFLOIDENI"; using Fn = Fn_LKBFLOIDENI; };
    ::System::Void LKBFLOIDENI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_LKBFLOIDENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_LKBFLOIDENI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCNINCDBLP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KBCNINCDBLP { static constexpr ::std::uintptr_t rva = 0xED61190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCNINCDBLP"; using Fn = Fn_KBCNINCDBLP; };
    ::System::Void KBCNINCDBLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_KBCNINCDBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_KBCNINCDBLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEPBGGMMGMK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AEPBGGMMGMK { static constexpr ::std::uintptr_t rva = 0xED61450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPBGGMMGMK"; using Fn = Fn_AEPBGGMMGMK; };
    ::System::Void AEPBGGMMGMK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_AEPBGGMMGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_AEPBGGMMGMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFPBOPFOGPI = ::EANJILGOKBE* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFPBOPFOGPI { static constexpr ::std::uintptr_t rva = 0xED60B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFPBOPFOGPI"; using Fn = Fn_PFPBOPFOGPI; };
    ::EANJILGOKBE* PFPBOPFOGPI(::RPG::GameCore::TurnBasedModifierInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_PFPBOPFOGPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EANJILGOKBE* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_PFPBOPFOGPI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBKIEIPIEAE = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_NBKIEIPIEAE { static constexpr ::std::uintptr_t rva = 0xED60A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKIEIPIEAE"; using Fn = Fn_NBKIEIPIEAE; };
    ::System::Boolean NBKIEIPIEAE(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_NBKIEIPIEAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_NBKIEIPIEAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLNDFBPLGOP = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DLNDFBPLGOP { static constexpr ::std::uintptr_t rva = 0xED613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNDFBPLGOP"; using Fn = Fn_DLNDFBPLGOP; };
    ::System::Boolean DLNDFBPLGOP(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_DLNDFBPLGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_DLNDFBPLGOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJCOIKMNDPE = ::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_BJCOIKMNDPE { static constexpr ::std::uintptr_t rva = 0xED60E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCOIKMNDPE"; using Fn = Fn_BJCOIKMNDPE; };
    ::System::Void BJCOIKMNDPE(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLKHCMABFLO_BJCOIKMNDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLKHCMABFLO_BJCOIKMNDPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLKHCMABFLO) == 0x30, "CLKHCMABFLO size mismatch");
static_assert(offsetof(CLKHCMABFLO, EEOGCOCEPHC) == 0x10, "CLKHCMABFLO.EEOGCOCEPHC offset mismatch");
static_assert(offsetof(CLKHCMABFLO, IJILNNAPAHH) == 0x18, "CLKHCMABFLO.IJILNNAPAHH offset mismatch");
static_assert(offsetof(CLKHCMABFLO, IAKCIDOFHCC) == 0x20, "CLKHCMABFLO.IAKCIDOFHCC offset mismatch");
static_assert(offsetof(CLKHCMABFLO, EMJHNHGEFKP) == 0x28, "CLKHCMABFLO.EMJHNHGEFKP offset mismatch");
UNITYSDK_DIAG_POP
