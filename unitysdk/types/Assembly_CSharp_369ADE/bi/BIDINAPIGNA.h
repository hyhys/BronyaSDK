#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCFMCBFNLND.h"

#define BIDINAPIGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC54DB60)
#define BIDINAPIGNA_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0xC54DBE0)
#define BIDINAPIGNA_LEEPJIGMNDK_OFFSET UNITYSDK_OFFSET(0xC54DCA0)

namespace offsets {
struct BIDINAPIGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81940u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMILCIBMANG = 0x30u;
    static constexpr ::std::size_t kField_NOMMFKJOBOD = 0x38u;
    static constexpr ::std::size_t kField_PGPLOHEEHLN = 0x3Cu;
    static constexpr ::std::size_t kField_EGAKBLAGLPJ = 0x40u;
    static constexpr ::std::size_t kField_DDAHAJMOOMK = 0x44u;
    static constexpr ::std::size_t kField_BJHHAGGONAJ = 0x48u;
    static constexpr ::std::size_t kField_NDBEJOPFPOC = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54DB60u;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0xC54DBE0u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
    static constexpr ::std::uintptr_t kRva_LEEPJIGMNDK = 0xC54DCA0u;
    static constexpr int kSlot_LEEPJIGMNDK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDINAPIGNA_TypeDefinitionIndex = 81940u;
#pragma pack(push, 1)
class BIDINAPIGNA : public ::OCFMCBFNLND {
public:
    using m_SelectEntityIDs_d_u_8 = ::BIDINAPIGNA__m_SelectEntityIDs_d_u_8;
    ::KAKADGHNMFK* MMILCIBMANG; // 0x30
    ::System::Int32 NOMMFKJOBOD; // 0x38
    ::System::Int32 PGPLOHEEHLN; // 0x3C
    ::System::Int32 EGAKBLAGLPJ; // 0x40
    ::System::Int32 DDAHAJMOOMK; // 0x44
    ::System::Int32 BJHHAGGONAJ; // 0x48
    ::System::Int32 NDBEJOPFPOC; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDINAPIGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDINAPIGNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0xC54DBE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDINAPIGNA_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDINAPIGNA_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LEEPJIGMNDK = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LEEPJIGMNDK { static constexpr ::std::uintptr_t rva = 0xC54DCA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LEEPJIGMNDK"; using Fn = Fn_LEEPJIGMNDK; };
    ::KAKADGHNMFK* LEEPJIGMNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDINAPIGNA_LEEPJIGMNDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDINAPIGNA_LEEPJIGMNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_LEEPJIGMNDK() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDINAPIGNA) == 0x50, "BIDINAPIGNA size mismatch");
static_assert(offsetof(BIDINAPIGNA, MMILCIBMANG) == 0x30, "BIDINAPIGNA.MMILCIBMANG offset mismatch");
static_assert(offsetof(BIDINAPIGNA, NOMMFKJOBOD) == 0x38, "BIDINAPIGNA.NOMMFKJOBOD offset mismatch");
static_assert(offsetof(BIDINAPIGNA, PGPLOHEEHLN) == 0x3C, "BIDINAPIGNA.PGPLOHEEHLN offset mismatch");
static_assert(offsetof(BIDINAPIGNA, EGAKBLAGLPJ) == 0x40, "BIDINAPIGNA.EGAKBLAGLPJ offset mismatch");
static_assert(offsetof(BIDINAPIGNA, DDAHAJMOOMK) == 0x44, "BIDINAPIGNA.DDAHAJMOOMK offset mismatch");
static_assert(offsetof(BIDINAPIGNA, BJHHAGGONAJ) == 0x48, "BIDINAPIGNA.BJHHAGGONAJ offset mismatch");
static_assert(offsetof(BIDINAPIGNA, NDBEJOPFPOC) == 0x4C, "BIDINAPIGNA.NDBEJOPFPOC offset mismatch");
UNITYSDK_DIAG_POP
