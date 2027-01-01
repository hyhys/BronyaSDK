#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKEJBHFMHCB.h"

#define GINLLEEBIOH_CTOR_OFFSET UNITYSDK_OFFSET(0x174DC210)
#define GINLLEEBIOH_LLOMGNOIIBF_OFFSET UNITYSDK_OFFSET(0x174DC110)
#define GINLLEEBIOH_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0x174DC150)

namespace offsets {
struct GINLLEEBIOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82993u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OEKDLELNKPP = 0x28u;
    static constexpr ::std::size_t kField_HCABGOKDFJB = 0x30u;
    static constexpr ::std::size_t kField_OHBJMAGBEEF = 0x38u;
    static constexpr ::std::size_t kField_HPGPKEPIBBP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174DC210u;
    static constexpr ::std::uintptr_t kRva_LLOMGNOIIBF = 0x174DC110u;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0x174DC150u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GINLLEEBIOH_TypeDefinitionIndex = 82993u;
#pragma pack(push, 1)
class GINLLEEBIOH : public ::PKEJBHFMHCB {
public:
    using m_SelectEntityIDs_d_u_6 = ::GINLLEEBIOH__m_SelectEntityIDs_d_u_6;
    ::Il2CppList<::System::Int32>* OEKDLELNKPP; // 0x28
    ::GDAACOIKPFC* HCABGOKDFJB; // 0x30
    ::std::uint8_t OHBJMAGBEEF[0x8]; // 0x38 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t HPGPKEPIBBP[0x8]; // 0x40 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174DC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GINLLEEBIOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GINLLEEBIOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLOMGNOIIBF = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_LLOMGNOIIBF { static constexpr ::std::uintptr_t rva = 0x174DC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOMGNOIIBF"; using Fn = Fn_LLOMGNOIIBF; };
    static ::System::String* LLOMGNOIIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GINLLEEBIOH_LLOMGNOIIBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GINLLEEBIOH_LLOMGNOIIBF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0x174DC150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GINLLEEBIOH_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GINLLEEBIOH_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GINLLEEBIOH) == 0x48, "GINLLEEBIOH size mismatch");
static_assert(offsetof(GINLLEEBIOH, OEKDLELNKPP) == 0x28, "GINLLEEBIOH.OEKDLELNKPP offset mismatch");
static_assert(offsetof(GINLLEEBIOH, HCABGOKDFJB) == 0x30, "GINLLEEBIOH.HCABGOKDFJB offset mismatch");
static_assert(offsetof(GINLLEEBIOH, OHBJMAGBEEF) == 0x38, "GINLLEEBIOH.OHBJMAGBEEF offset mismatch");
static_assert(offsetof(GINLLEEBIOH, HPGPKEPIBBP) == 0x40, "GINLLEEBIOH.HPGPKEPIBBP offset mismatch");
UNITYSDK_DIAG_POP
