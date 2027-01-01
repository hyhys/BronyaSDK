#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlanetFesFloatingController__ItemType.h"

#define HCEHCIBALJO_CTOR_OFFSET UNITYSDK_OFFSET(0x176C41E0)
#define HCEHCIBALJO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x176C4080)
#define HCEHCIBALJO_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x176C4110)
#define HCEHCIBALJO_ONEXECUTE_B_1_0_OFFSET UNITYSDK_OFFSET(0x176C41F0)

namespace offsets {
struct HCEHCIBALJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77862u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LINLNNHIBAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176C41E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x176C4080u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x176C4110u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_1_0 = 0x176C41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCEHCIBALJO_TypeDefinitionIndex = 77862u;
#pragma pack(push, 1)
class HCEHCIBALJO : public ::MFDDEJCPLON {
public:
    ::RPG::Client::PlanetFesFloatingController__ItemType LINLNNHIBAK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176C41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHCIBALJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHCIBALJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HCEHCIBALJO* (*)(::RPG::Client::PlanetFesFloatingController*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x176C4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HCEHCIBALJO* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::RPG::Client::PlanetFesFloatingController__ItemType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHCIBALJO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCEHCIBALJO* (*)(::RPG::Client::PlanetFesFloatingController*, ::RPG::Client::PlanetFesFloatingController__ItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHCIBALJO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x176C4110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHCIBALJO_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHCIBALJO_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnExecute_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x176C41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__1_0"; using Fn = Fn_m_OnExecute_b_u_1_0; };
    ::System::Void m_OnExecute_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCEHCIBALJO_ONEXECUTE_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCEHCIBALJO_ONEXECUTE_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCEHCIBALJO) == 0x30, "HCEHCIBALJO size mismatch");
static_assert(offsetof(HCEHCIBALJO, LINLNNHIBAK) == 0x28, "HCEHCIBALJO.LINLNNHIBAK offset mismatch");
UNITYSDK_DIAG_POP
