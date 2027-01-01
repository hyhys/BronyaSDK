#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DACBBLDKCFF_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A61B0)
#define DACBBLDKCFF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5A61E0)
#define DACBBLDKCFF_JIFKINHMFHE_OFFSET UNITYSDK_OFFSET(0xF5A6530)
#define DACBBLDKCFF_DMOOFECJDCD_OFFSET UNITYSDK_OFFSET(0xF5A66C0)

namespace offsets {
struct DACBBLDKCFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84333u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFBDJPILCFH = 0x10u;
    static constexpr ::std::size_t kField_EGIKGLEBHDL = 0x18u;
    static constexpr ::std::size_t kField_MOOEPGBJJAF = 0x20u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x28u;
    static constexpr ::std::size_t kField_DGAFKAIOAFO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A61B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5A61E0u;
    static constexpr ::std::uintptr_t kRva_JIFKINHMFHE = 0xF5A6530u;
    static constexpr ::std::uintptr_t kRva_DMOOFECJDCD = 0xF5A66C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACBBLDKCFF_TypeDefinitionIndex = 84333u;
#pragma pack(push, 1)
class DACBBLDKCFF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::DACBBLDKCFF__u_u_c_u_DisplayClass6_0;
    ::HFAAONKNLFM* AFBDJPILCFH; // 0x10
    ::FKNABMFHPCN__BMHBNJMICEB* EGIKGLEBHDL; // 0x18
    ::MPEOLIBNMGE* MOOEPGBJJAF; // 0x20
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x28
    ::FABNLDDIMIG* DGAFKAIOAFO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HFAAONKNLFM*, ::FABNLDDIMIG*, ::FJFNJCPHFDM*, ::MPEOLIBNMGE*, ::FKNABMFHPCN__BMHBNJMICEB*, ::KCJNGDLDKFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HFAAONKNLFM* a1, ::FABNLDDIMIG* a2, ::FJFNJCPHFDM* a3, ::MPEOLIBNMGE* a4, ::FKNABMFHPCN__BMHBNJMICEB* a5, ::KCJNGDLDKFG* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFAAONKNLFM*, ::FABNLDDIMIG*, ::FJFNJCPHFDM*, ::MPEOLIBNMGE*, ::FKNABMFHPCN__BMHBNJMICEB*, ::KCJNGDLDKFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MNJKHKCHKLI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5A61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MNJKHKCHKLI* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNJKHKCHKLI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIFKINHMFHE = ::FKNABMFHPCN* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JIFKINHMFHE { static constexpr ::std::uintptr_t rva = 0xF5A6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFKINHMFHE"; using Fn = Fn_JIFKINHMFHE; };
    ::FKNABMFHPCN* JIFKINHMFHE(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_JIFKINHMFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKNABMFHPCN* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_JIFKINHMFHE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DMOOFECJDCD = ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMOOFECJDCD { static constexpr ::std::uintptr_t rva = 0xF5A66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMOOFECJDCD"; using Fn = Fn_DMOOFECJDCD; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState DMOOFECJDCD(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACBBLDKCFF_DMOOFECJDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftExamItemState (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACBBLDKCFF_DMOOFECJDCD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACBBLDKCFF) == 0x38, "DACBBLDKCFF size mismatch");
static_assert(offsetof(DACBBLDKCFF, AFBDJPILCFH) == 0x10, "DACBBLDKCFF.AFBDJPILCFH offset mismatch");
static_assert(offsetof(DACBBLDKCFF, EGIKGLEBHDL) == 0x18, "DACBBLDKCFF.EGIKGLEBHDL offset mismatch");
static_assert(offsetof(DACBBLDKCFF, MOOEPGBJJAF) == 0x20, "DACBBLDKCFF.MOOEPGBJJAF offset mismatch");
static_assert(offsetof(DACBBLDKCFF, JGJPOOFDENC) == 0x28, "DACBBLDKCFF.JGJPOOFDENC offset mismatch");
static_assert(offsetof(DACBBLDKCFF, DGAFKAIOAFO) == 0x30, "DACBBLDKCFF.DGAFKAIOAFO offset mismatch");
UNITYSDK_DIAG_POP
