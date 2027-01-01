#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHHPHPGCODJ_ADPCHNCFIJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC535040)
#define BHHPHPGCODJ_ADPCHNCFIJM_EPBIHGNFANB_OFFSET UNITYSDK_OFFSET(0xC535050)
#define BHHPHPGCODJ_ADPCHNCFIJM_MKBAFGPDDEF_OFFSET UNITYSDK_OFFSET(0xC535160)

namespace offsets {
struct BHHPHPGCODJ__ADPCHNCFIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84115u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLOCADHAALJ = 0x10u;
    static constexpr ::std::size_t kField_NEADLJNICHM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC535040u;
    static constexpr ::std::uintptr_t kRva_EPBIHGNFANB = 0xC535050u;
    static constexpr ::std::uintptr_t kRva_MKBAFGPDDEF = 0xC535160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHHPHPGCODJ__ADPCHNCFIJM_TypeDefinitionIndex = 84115u;
#pragma pack(push, 1)
class BHHPHPGCODJ__ADPCHNCFIJM : public ::Il2CppObject {
public:
    using u_u_c = ::BHHPHPGCODJ__ADPCHNCFIJM__u_u_c;
    ::GGBEEJNPPOP* LLOCADHAALJ; // 0x10
    ::NDCLBAKBEIP* NEADLJNICHM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDCLBAKBEIP*, ::GGBEEJNPPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC535040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDCLBAKBEIP* a1, ::GGBEEJNPPOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_ADPCHNCFIJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDCLBAKBEIP*, ::GGBEEJNPPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_ADPCHNCFIJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPBIHGNFANB = ::BHHPHPGCODJ* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32, const ::MethodInfo*);
    struct Hook_EPBIHGNFANB { static constexpr ::std::uintptr_t rva = 0xC535050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPBIHGNFANB"; using Fn = Fn_EPBIHGNFANB; };
    ::BHHPHPGCODJ* EPBIHGNFANB(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_ADPCHNCFIJM_EPBIHGNFANB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHHPHPGCODJ* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_ADPCHNCFIJM_EPBIHGNFANB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKBAFGPDDEF = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKBAFGPDDEF { static constexpr ::std::uintptr_t rva = 0xC535160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBAFGPDDEF"; using Fn = Fn_MKBAFGPDDEF; };
    ::Il2CppObject* MKBAFGPDDEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPHPGCODJ_ADPCHNCFIJM_MKBAFGPDDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPHPGCODJ_ADPCHNCFIJM_MKBAFGPDDEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHHPHPGCODJ__ADPCHNCFIJM) == 0x20, "BHHPHPGCODJ__ADPCHNCFIJM size mismatch");
static_assert(offsetof(BHHPHPGCODJ__ADPCHNCFIJM, LLOCADHAALJ) == 0x10, "BHHPHPGCODJ__ADPCHNCFIJM.LLOCADHAALJ offset mismatch");
static_assert(offsetof(BHHPHPGCODJ__ADPCHNCFIJM, NEADLJNICHM) == 0x18, "BHHPHPGCODJ__ADPCHNCFIJM.NEADLJNICHM offset mismatch");
UNITYSDK_DIAG_POP
