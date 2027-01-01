#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define CCELCIIBKMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E56B0)
#define CCELCIIBKMJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xD7E56D0)
#define CCELCIIBKMJ_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xD7E5830)
#define CCELCIIBKMJ_EEBFMFBOIHN_OFFSET UNITYSDK_OFFSET(0xD7E5A10)

namespace offsets {
struct CCELCIIBKMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62810u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x18u;
    static constexpr ::std::size_t kField_JDPGFIBLFOP = 0x20u;
    static constexpr ::std::size_t kField_ILLBOOLGFBO = 0x21u;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E56B0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xD7E56D0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xD7E5830u;
    static constexpr ::std::uintptr_t kRva_EEBFMFBOIHN = 0xD7E5A10u;
    static constexpr int kSlot_EEBFMFBOIHN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCELCIIBKMJ_TypeDefinitionIndex = 62810u;
#pragma pack(push, 1)
class CCELCIIBKMJ : public ::EFNJLACKEDH {
public:
    ::GLPPDCIBMIH* OJAHLJGABMJ; // 0x18
    ::System::Boolean JDPGFIBLFOP; // 0x20
    ::System::Boolean ILLBOOLGFBO; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 MPIMEEAIELI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Boolean, ::GLPPDCIBMIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::System::Boolean a3, ::GLPPDCIBMIH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCELCIIBKMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Boolean, ::GLPPDCIBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCELCIIBKMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xD7E56D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCELCIIBKMJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCELCIIBKMJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xD7E5830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCELCIIBKMJ_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCELCIIBKMJ_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEBFMFBOIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBFMFBOIHN { static constexpr ::std::uintptr_t rva = 0xD7E5A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EEBFMFBOIHN"; using Fn = Fn_EEBFMFBOIHN; };
    ::System::Void EEBFMFBOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCELCIIBKMJ_EEBFMFBOIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCELCIIBKMJ_EEBFMFBOIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EEBFMFBOIHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCELCIIBKMJ) == 0x28, "CCELCIIBKMJ size mismatch");
static_assert(offsetof(CCELCIIBKMJ, OJAHLJGABMJ) == 0x18, "CCELCIIBKMJ.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(CCELCIIBKMJ, JDPGFIBLFOP) == 0x20, "CCELCIIBKMJ.JDPGFIBLFOP offset mismatch");
static_assert(offsetof(CCELCIIBKMJ, ILLBOOLGFBO) == 0x21, "CCELCIIBKMJ.ILLBOOLGFBO offset mismatch");
static_assert(offsetof(CCELCIIBKMJ, MPIMEEAIELI) == 0x24, "CCELCIIBKMJ.MPIMEEAIELI offset mismatch");
UNITYSDK_DIAG_POP
