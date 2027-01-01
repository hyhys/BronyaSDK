#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBKBPMNNGKG_CTOR_OFFSET UNITYSDK_OFFSET(0xF842340)
#define DBKBPMNNGKG_IFIDJPHDEHI_OFFSET UNITYSDK_OFFSET(0xF8423F0)
#define DBKBPMNNGKG_HCOIJJKNAJF_OFFSET UNITYSDK_OFFSET(0xF842830)

namespace offsets {
struct DBKBPMNNGKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84381u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x10u;
    static constexpr ::std::size_t kField_CKFIMAJPOOA = 0x18u;
    static constexpr ::std::size_t kField_NEADLJNICHM = 0x20u;
    static constexpr ::std::size_t kField_JMGKEICPACE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF842340u;
    static constexpr ::std::uintptr_t kRva_IFIDJPHDEHI = 0xF8423F0u;
    static constexpr int kSlot_IFIDJPHDEHI = 4;
    static constexpr ::std::uintptr_t kRva_HCOIJJKNAJF = 0xF842830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBKBPMNNGKG_TypeDefinitionIndex = 84381u;
#pragma pack(push, 1)
class DBKBPMNNGKG : public ::Il2CppObject {
public:
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x10
    ::CGEAHGGAADH* CKFIMAJPOOA; // 0x18
    ::PIPDCBLLPDI* NEADLJNICHM; // 0x20
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::DAPLFNJDOAA*>* JMGKEICPACE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PIPDCBLLPDI*, ::JOOHEPGEHNK*, ::CGEAHGGAADH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF842340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PIPDCBLLPDI* a1, ::JOOHEPGEHNK* a2, ::CGEAHGGAADH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKBPMNNGKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIPDCBLLPDI*, ::JOOHEPGEHNK*, ::CGEAHGGAADH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKBPMNNGKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IFIDJPHDEHI = ::System::String* (*)(void*, ::KKGMHJNMOID*, const ::MethodInfo*);
    struct Hook_IFIDJPHDEHI { static constexpr ::std::uintptr_t rva = 0xF8423F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IFIDJPHDEHI"; using Fn = Fn_IFIDJPHDEHI; };
    ::System::String* IFIDJPHDEHI(::KKGMHJNMOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKBPMNNGKG_IFIDJPHDEHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KKGMHJNMOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKBPMNNGKG_IFIDJPHDEHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_IFIDJPHDEHI(::KKGMHJNMOID* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCOIJJKNAJF = ::DAPLFNJDOAA* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, const ::MethodInfo*);
    struct Hook_HCOIJJKNAJF { static constexpr ::std::uintptr_t rva = 0xF842830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOIJJKNAJF"; using Fn = Fn_HCOIJJKNAJF; };
    ::DAPLFNJDOAA* HCOIJJKNAJF(::RPG::Client::MechCraft::MechCraftConstraintConditionStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKBPMNNGKG_HCOIJJKNAJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAPLFNJDOAA* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKBPMNNGKG_HCOIJJKNAJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBKBPMNNGKG) == 0x30, "DBKBPMNNGKG size mismatch");
static_assert(offsetof(DBKBPMNNGKG, PONKAEHCHGF) == 0x10, "DBKBPMNNGKG.PONKAEHCHGF offset mismatch");
static_assert(offsetof(DBKBPMNNGKG, CKFIMAJPOOA) == 0x18, "DBKBPMNNGKG.CKFIMAJPOOA offset mismatch");
static_assert(offsetof(DBKBPMNNGKG, NEADLJNICHM) == 0x20, "DBKBPMNNGKG.NEADLJNICHM offset mismatch");
static_assert(offsetof(DBKBPMNNGKG, JMGKEICPACE) == 0x28, "DBKBPMNNGKG.JMGKEICPACE offset mismatch");
UNITYSDK_DIAG_POP
