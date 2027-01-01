#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define DCMEJECCEMC_CTOR_OFFSET UNITYSDK_OFFSET(0xF872C60)
#define DCMEJECCEMC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF872CB0)
#define DCMEJECCEMC_KLBFBHOPMDH_OFFSET UNITYSDK_OFFSET(0xF872F70)
#define DCMEJECCEMC_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0xF872FE0)

namespace offsets {
struct DCMEJECCEMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62791u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHBFPBLDOHM = 0x18u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x20u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x28u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF872C60u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF872CB0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_KLBFBHOPMDH = 0xF872F70u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0xF872FE0u;
    static constexpr int kSlot_HCOFMFKFMDK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCMEJECCEMC_TypeDefinitionIndex = 62791u;
#pragma pack(push, 1)
class DCMEJECCEMC : public ::EFNJLACKEDH {
public:
    ::GPDLKLOEOJG* HHBFPBLDOHM; // 0x18
    ::Il2CppList<::GLPPDCIBMIH*>* GNOEGILFEMD; // 0x20
    ::IJFIHJJPHNA* KAKEIDJDNHJ; // 0x28
    ::System::UInt32 MPIMEEAIELI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF872C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::Il2CppList<::GLPPDCIBMIH*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMEJECCEMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::Il2CppList<::GLPPDCIBMIH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMEJECCEMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF872CB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMEJECCEMC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMEJECCEMC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KLBFBHOPMDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLBFBHOPMDH { static constexpr ::std::uintptr_t rva = 0xF872F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBFBHOPMDH"; using Fn = Fn_KLBFBHOPMDH; };
    ::System::Void KLBFBHOPMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMEJECCEMC_KLBFBHOPMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMEJECCEMC_KLBFBHOPMDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0xF872FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCMEJECCEMC_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCMEJECCEMC_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCOFMFKFMDK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCMEJECCEMC) == 0x38, "DCMEJECCEMC size mismatch");
static_assert(offsetof(DCMEJECCEMC, HHBFPBLDOHM) == 0x18, "DCMEJECCEMC.HHBFPBLDOHM offset mismatch");
static_assert(offsetof(DCMEJECCEMC, GNOEGILFEMD) == 0x20, "DCMEJECCEMC.GNOEGILFEMD offset mismatch");
static_assert(offsetof(DCMEJECCEMC, KAKEIDJDNHJ) == 0x28, "DCMEJECCEMC.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(DCMEJECCEMC, MPIMEEAIELI) == 0x30, "DCMEJECCEMC.MPIMEEAIELI offset mismatch");
UNITYSDK_DIAG_POP
