#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBCEOIKNLOH_CTOR_OFFSET UNITYSDK_OFFSET(0x14B21C00)
#define EBCEOIKNLOH_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0x14B21C10)
#define EBCEOIKNLOH_NEKMIOOKAHO_OFFSET UNITYSDK_OFFSET(0x14B21C60)
#define EBCEOIKNLOH_FNKIKGABJCN_OFFSET UNITYSDK_OFFSET(0x14B21CD0)
#define EBCEOIKNLOH_BKKIBLDGFBC_OFFSET UNITYSDK_OFFSET(0x14B21EF0)
#define EBCEOIKNLOH_HAFHEJANLCC_OFFSET UNITYSDK_OFFSET(0x14B21F90)
#define EBCEOIKNLOH_NAOPJIDFCGG_OFFSET UNITYSDK_OFFSET(0x14B21FE0)
#define EBCEOIKNLOH_IBIDEIENCMO_OFFSET UNITYSDK_OFFSET(0x14B22050)
#define EBCEOIKNLOH_DMNADNGINMK_OFFSET UNITYSDK_OFFSET(0x14B22130)

namespace offsets {
struct EBCEOIKNLOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x10u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B21C00u;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0x14B21C10u;
    static constexpr int kSlot_CAJFDDIBPMI = 4;
    static constexpr ::std::uintptr_t kRva_NEKMIOOKAHO = 0x14B21C60u;
    static constexpr int kSlot_NEKMIOOKAHO = 5;
    static constexpr ::std::uintptr_t kRva_FNKIKGABJCN = 0x14B21CD0u;
    static constexpr int kSlot_FNKIKGABJCN = 6;
    static constexpr ::std::uintptr_t kRva_BKKIBLDGFBC = 0x14B21EF0u;
    static constexpr int kSlot_BKKIBLDGFBC = 7;
    static constexpr ::std::uintptr_t kRva_HAFHEJANLCC = 0x14B21F90u;
    static constexpr int kSlot_HAFHEJANLCC = 8;
    static constexpr ::std::uintptr_t kRva_NAOPJIDFCGG = 0x14B21FE0u;
    static constexpr int kSlot_NAOPJIDFCGG = 9;
    static constexpr ::std::uintptr_t kRva_IBIDEIENCMO = 0x14B22050u;
    static constexpr int kSlot_IBIDEIENCMO = 10;
    static constexpr ::std::uintptr_t kRva_DMNADNGINMK = 0x14B22130u;
    static constexpr int kSlot_DMNADNGINMK = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBCEOIKNLOH_TypeDefinitionIndex = 74972u;
#pragma pack(push, 1)
class EBCEOIKNLOH : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x10
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B21C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0x14B21C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NEKMIOOKAHO = ::KCMGAIFFBPL* (*)(void*, const ::MethodInfo*);
    struct Hook_NEKMIOOKAHO { static constexpr ::std::uintptr_t rva = 0x14B21C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NEKMIOOKAHO"; using Fn = Fn_NEKMIOOKAHO; };
    ::KCMGAIFFBPL* NEKMIOOKAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_NEKMIOOKAHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCMGAIFFBPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_NEKMIOOKAHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KCMGAIFFBPL* CallVirtual_NEKMIOOKAHO() {
        return ::unitysdk::invoke_virtual<::KCMGAIFFBPL*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FNKIKGABJCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FNKIKGABJCN { static constexpr ::std::uintptr_t rva = 0x14B21CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FNKIKGABJCN"; using Fn = Fn_FNKIKGABJCN; };
    ::System::Boolean FNKIKGABJCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_FNKIKGABJCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_FNKIKGABJCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FNKIKGABJCN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BKKIBLDGFBC = ::System::Boolean (*)(void*, ::Il2CppObject*, ::KCMGAIFFBPL**, const ::MethodInfo*);
    struct Hook_BKKIBLDGFBC { static constexpr ::std::uintptr_t rva = 0x14B21EF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BKKIBLDGFBC"; using Fn = Fn_BKKIBLDGFBC; };
    ::System::Boolean BKKIBLDGFBC(::Il2CppObject* a1, ::KCMGAIFFBPL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_BKKIBLDGFBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::KCMGAIFFBPL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_BKKIBLDGFBC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BKKIBLDGFBC(::Il2CppObject* a1, ::KCMGAIFFBPL** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HAFHEJANLCC = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HAFHEJANLCC { static constexpr ::std::uintptr_t rva = 0x14B21F90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HAFHEJANLCC"; using Fn = Fn_HAFHEJANLCC; };
    ::System::Boolean HAFHEJANLCC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_HAFHEJANLCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_HAFHEJANLCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HAFHEJANLCC(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NAOPJIDFCGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NAOPJIDFCGG { static constexpr ::std::uintptr_t rva = 0x14B21FE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NAOPJIDFCGG"; using Fn = Fn_NAOPJIDFCGG; };
    ::System::Boolean NAOPJIDFCGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_NAOPJIDFCGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_NAOPJIDFCGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NAOPJIDFCGG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IBIDEIENCMO = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_IBIDEIENCMO { static constexpr ::std::uintptr_t rva = 0x14B22050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IBIDEIENCMO"; using Fn = Fn_IBIDEIENCMO; };
    ::RPG::GameCore::AttackDamageType IBIDEIENCMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_IBIDEIENCMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_IBIDEIENCMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_IBIDEIENCMO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DMNADNGINMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMNADNGINMK { static constexpr ::std::uintptr_t rva = 0x14B22130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DMNADNGINMK"; using Fn = Fn_DMNADNGINMK; };
    ::System::UInt32 DMNADNGINMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCEOIKNLOH_DMNADNGINMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCEOIKNLOH_DMNADNGINMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DMNADNGINMK() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBCEOIKNLOH) == 0x20, "EBCEOIKNLOH size mismatch");
static_assert(offsetof(EBCEOIKNLOH, FGCIJADADDA) == 0x10, "EBCEOIKNLOH.FGCIJADADDA offset mismatch");
static_assert(offsetof(EBCEOIKNLOH, KAKEIDJDNHJ) == 0x18, "EBCEOIKNLOH.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
