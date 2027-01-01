#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IABKDGPJEFI_DDEKAJAJHGA_CTOR_OFFSET UNITYSDK_OFFSET(0x178E9E80)
#define IABKDGPJEFI_DDEKAJAJHGA_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0x178EA840)
#define IABKDGPJEFI_DDEKAJAJHGA_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0x178EA890)
#define IABKDGPJEFI_DDEKAJAJHGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178EABB0)
#define IABKDGPJEFI_DDEKAJAJHGA_FNJJAALEDCJ_OFFSET UNITYSDK_OFFSET(0x178EADB0)
#define IABKDGPJEFI_DDEKAJAJHGA_GAPIPCKONEP_OFFSET UNITYSDK_OFFSET(0x178EAE30)

namespace offsets {
struct IABKDGPJEFI__DDEKAJAJHGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84850u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x10u;
    static constexpr ::std::size_t kField_KELCJDKACJF = 0x18u;
    static constexpr ::std::size_t kField_BOCCOCLAMAK = 0x20u;
    static constexpr ::std::size_t kField_GIOPCBHBLJD = 0x28u;
    static constexpr ::std::size_t kField_ANPIJLKMNMB = 0x30u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178E9E80u;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0x178EA840u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 5;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0x178EA890u;
    static constexpr int kSlot_OnAfterModelArtLoad = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178EABB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FNJJAALEDCJ = 0x178EADB0u;
    static constexpr ::std::uintptr_t kRva_GAPIPCKONEP = 0x178EAE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABKDGPJEFI__DDEKAJAJHGA_TypeDefinitionIndex = 84850u;
#pragma pack(push, 1)
class IABKDGPJEFI__DDEKAJAJHGA : public ::Il2CppObject {
public:
    ::IABKDGPJEFI* ADJNOFMEIKM; // 0x10
    ::RPG::GameCore::CharacterModelComponent* KELCJDKACJF; // 0x18
    ::System::IDisposable* BOCCOCLAMAK; // 0x20
    ::Il2CppObject* GIOPCBHBLJD; // 0x28
    ::Il2CppObject* ANPIJLKMNMB; // 0x30
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IABKDGPJEFI*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterModelComponent*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178E9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IABKDGPJEFI* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::CharacterModelComponent* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_DDEKAJAJHGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IABKDGPJEFI*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::CharacterModelComponent*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_DDEKAJAJHGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0x178EA840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_DDEKAJAJHGA_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_DDEKAJAJHGA_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0x178EA890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_DDEKAJAJHGA_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_DDEKAJAJHGA_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178EABB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_DDEKAJAJHGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_DDEKAJAJHGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FNJJAALEDCJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FNJJAALEDCJ { static constexpr ::std::uintptr_t rva = 0x178EADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJJAALEDCJ"; using Fn = Fn_FNJJAALEDCJ; };
    ::System::Void FNJJAALEDCJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_DDEKAJAJHGA_FNJJAALEDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_DDEKAJAJHGA_FNJJAALEDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAPIPCKONEP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GAPIPCKONEP { static constexpr ::std::uintptr_t rva = 0x178EAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPIPCKONEP"; using Fn = Fn_GAPIPCKONEP; };
    ::System::Void GAPIPCKONEP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_DDEKAJAJHGA_GAPIPCKONEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_DDEKAJAJHGA_GAPIPCKONEP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABKDGPJEFI__DDEKAJAJHGA) == 0x40, "IABKDGPJEFI__DDEKAJAJHGA size mismatch");
static_assert(offsetof(IABKDGPJEFI__DDEKAJAJHGA, ADJNOFMEIKM) == 0x10, "IABKDGPJEFI__DDEKAJAJHGA.ADJNOFMEIKM offset mismatch");
static_assert(offsetof(IABKDGPJEFI__DDEKAJAJHGA, KELCJDKACJF) == 0x18, "IABKDGPJEFI__DDEKAJAJHGA.KELCJDKACJF offset mismatch");
static_assert(offsetof(IABKDGPJEFI__DDEKAJAJHGA, BOCCOCLAMAK) == 0x20, "IABKDGPJEFI__DDEKAJAJHGA.BOCCOCLAMAK offset mismatch");
static_assert(offsetof(IABKDGPJEFI__DDEKAJAJHGA, GIOPCBHBLJD) == 0x28, "IABKDGPJEFI__DDEKAJAJHGA.GIOPCBHBLJD offset mismatch");
static_assert(offsetof(IABKDGPJEFI__DDEKAJAJHGA, ANPIJLKMNMB) == 0x30, "IABKDGPJEFI__DDEKAJAJHGA.ANPIJLKMNMB offset mismatch");
static_assert(offsetof(IABKDGPJEFI__DDEKAJAJHGA, KAKEIDJDNHJ) == 0x38, "IABKDGPJEFI__DDEKAJAJHGA.KAKEIDJDNHJ offset mismatch");
UNITYSDK_DIAG_POP
