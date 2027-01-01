#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOMAECLEPIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C50A0)
#define JOMAECLEPIB_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1C62D0)
#define JOMAECLEPIB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1C5110)
#define JOMAECLEPIB_KAFHHKCGAEN_OFFSET UNITYSDK_OFFSET(0xC1C5510)
#define JOMAECLEPIB_MGEFMEFCICP_OFFSET UNITYSDK_OFFSET(0xC1C6140)
#define JOMAECLEPIB_MCHILAAHBLH_OFFSET UNITYSDK_OFFSET(0xC1C5C90)

namespace offsets {
struct JOMAECLEPIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84449u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEFLCNICLED = 0x10u;
    static constexpr ::std::size_t kField_KCBGOKGEIDD = 0x18u;
    static constexpr ::std::size_t kField_FALCIBDCBJK = 0x20u;
    static constexpr ::std::size_t kField_JCCDFLJFLNJ = 0x28u;
    static constexpr ::std::size_t kField_PGCEEDIPLJJ = 0x30u;
    static constexpr ::std::size_t kField_FDENINIIPHM = 0x38u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x40u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x48u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x50u;
    static constexpr ::std::size_t kField_JNMEHDHDMMI = 0x58u;
    static constexpr ::std::size_t kField_HPIBHGDEBOH = 0x60u;
    static constexpr ::std::size_t kField_NHBLHOGMAHA = 0x68u;
    static constexpr ::std::uint32_t kStatic_NDBPHCCELGB = 0x13150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C50A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1C62D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1C5110u;
    static constexpr ::std::uintptr_t kRva_KAFHHKCGAEN = 0xC1C5510u;
    static constexpr ::std::uintptr_t kRva_MGEFMEFCICP = 0xC1C6140u;
    static constexpr ::std::uintptr_t kRva_MCHILAAHBLH = 0xC1C5C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOMAECLEPIB_TypeDefinitionIndex = 84449u;
#pragma pack(push, 1)
class JOMAECLEPIB : public ::Il2CppObject {
public:
    using u_u_c = ::JOMAECLEPIB__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::JOMAECLEPIB__u_u_c_u_DisplayClass17_0;
    ::OADFMMPLOGL* KEFLCNICLED; // 0x10
    ::JBBAMLKCDKG* KCBGOKGEIDD; // 0x18
    ::EJCLAFODBMD* FALCIBDCBJK; // 0x20
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel__Factory* JCCDFLJFLNJ; // 0x28
    ::FOACJPEHDKO__HNPBEHNHICE* PGCEEDIPLJJ; // 0x30
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel__Factory* FDENINIIPHM; // 0x38
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x40
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x48
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x50
    ::KPOPHKNMCAJ* JNMEHDHDMMI; // 0x58
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* HPIBHGDEBOH; // 0x60
    ::EAKMNIMFGGK* NHBLHOGMAHA; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_NDBPHCCELGB() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(JOMAECLEPIB_TypeDefinitionIndex, 0x13150u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::AMFNPJFKAOH*, ::FOACJPEHDKO__HNPBEHNHICE*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel__Factory*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel__Factory*, ::EAKMNIMFGGK*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, ::KPOPHKNMCAJ*, ::OADFMMPLOGL*, ::JBBAMLKCDKG*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, ::EJCLAFODBMD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMFNPJFKAOH* a1, ::FOACJPEHDKO__HNPBEHNHICE* a2, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel__Factory* a3, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel__Factory* a4, ::EAKMNIMFGGK* a5, ::KCJNGDLDKFG* a6, ::OBJANKHLNGO* a7, ::KPOPHKNMCAJ* a8, ::OADFMMPLOGL* a9, ::JBBAMLKCDKG* a10, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a11, ::EJCLAFODBMD* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMFNPJFKAOH*, ::FOACJPEHDKO__HNPBEHNHICE*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel__Factory*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel__Factory*, ::EAKMNIMFGGK*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, ::KPOPHKNMCAJ*, ::OADFMMPLOGL*, ::JBBAMLKCDKG*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, ::EJCLAFODBMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1C62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOHGGGFAGNK* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1C5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::FOHGGGFAGNK* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOHGGGFAGNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAFHHKCGAEN = ::Il2CppList<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KAFHHKCGAEN { static constexpr ::std::uintptr_t rva = 0xC1C5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFHHKCGAEN"; using Fn = Fn_KAFHHKCGAEN; };
    ::Il2CppList<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*>* KAFHHKCGAEN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_KAFHHKCGAEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointPhaseViewModel*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_KAFHHKCGAEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGEFMEFCICP = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MGEFMEFCICP { static constexpr ::std::uintptr_t rva = 0xC1C6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGEFMEFCICP"; using Fn = Fn_MGEFMEFCICP; };
    ::System::UInt32 MGEFMEFCICP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_MGEFMEFCICP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_MGEFMEFCICP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCHILAAHBLH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MCHILAAHBLH { static constexpr ::std::uintptr_t rva = 0xC1C5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCHILAAHBLH"; using Fn = Fn_MCHILAAHBLH; };
    ::Il2CppObject* MCHILAAHBLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOMAECLEPIB_MCHILAAHBLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOMAECLEPIB_MCHILAAHBLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOMAECLEPIB) == 0x70, "JOMAECLEPIB size mismatch");
static_assert(offsetof(JOMAECLEPIB, KEFLCNICLED) == 0x10, "JOMAECLEPIB.KEFLCNICLED offset mismatch");
static_assert(offsetof(JOMAECLEPIB, KCBGOKGEIDD) == 0x18, "JOMAECLEPIB.KCBGOKGEIDD offset mismatch");
static_assert(offsetof(JOMAECLEPIB, FALCIBDCBJK) == 0x20, "JOMAECLEPIB.FALCIBDCBJK offset mismatch");
static_assert(offsetof(JOMAECLEPIB, JCCDFLJFLNJ) == 0x28, "JOMAECLEPIB.JCCDFLJFLNJ offset mismatch");
static_assert(offsetof(JOMAECLEPIB, PGCEEDIPLJJ) == 0x30, "JOMAECLEPIB.PGCEEDIPLJJ offset mismatch");
static_assert(offsetof(JOMAECLEPIB, FDENINIIPHM) == 0x38, "JOMAECLEPIB.FDENINIIPHM offset mismatch");
static_assert(offsetof(JOMAECLEPIB, GJALMBBNNOF) == 0x40, "JOMAECLEPIB.GJALMBBNNOF offset mismatch");
static_assert(offsetof(JOMAECLEPIB, BDLGFMBOOGC) == 0x48, "JOMAECLEPIB.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(JOMAECLEPIB, JGJPOOFDENC) == 0x50, "JOMAECLEPIB.JGJPOOFDENC offset mismatch");
static_assert(offsetof(JOMAECLEPIB, JNMEHDHDMMI) == 0x58, "JOMAECLEPIB.JNMEHDHDMMI offset mismatch");
static_assert(offsetof(JOMAECLEPIB, HPIBHGDEBOH) == 0x60, "JOMAECLEPIB.HPIBHGDEBOH offset mismatch");
static_assert(offsetof(JOMAECLEPIB, NHBLHOGMAHA) == 0x68, "JOMAECLEPIB.NHBLHOGMAHA offset mismatch");
UNITYSDK_DIAG_POP
