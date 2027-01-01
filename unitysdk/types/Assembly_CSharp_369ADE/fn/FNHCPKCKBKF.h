#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define FNHCPKCKBKF_CTOR_OFFSET UNITYSDK_OFFSET(0x172DC170)
#define FNHCPKCKBKF_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0x172DC1A0)

namespace offsets {
struct FNHCPKCKBKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81989u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOMMFKJOBOD = 0x10u;
    static constexpr ::std::size_t kField_NDBEJOPFPOC = 0x14u;
    static constexpr ::std::size_t kField_PGPLOHEEHLN = 0x18u;
    static constexpr ::std::size_t kField_DDAHAJMOOMK = 0x1Cu;
    static constexpr ::std::size_t kField_BJHHAGGONAJ = 0x20u;
    static constexpr ::std::size_t kField_EGAKBLAGLPJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DC170u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0x172DC1A0u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNHCPKCKBKF_TypeDefinitionIndex = 81989u;
#pragma pack(push, 1)
class FNHCPKCKBKF : public ::HBLDGJCDJPF {
public:
    ::System::Int32 NOMMFKJOBOD; // 0x10
    ::System::Int32 NDBEJOPFPOC; // 0x14
    ::System::Int32 PGPLOHEEHLN; // 0x18
    ::System::Int32 DDAHAJMOOMK; // 0x1C
    ::System::Int32 BJHHAGGONAJ; // 0x20
    ::System::Int32 EGAKBLAGLPJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHCPKCKBKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHCPKCKBKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0x172DC1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNHCPKCKBKF_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNHCPKCKBKF_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNHCPKCKBKF) == 0x28, "FNHCPKCKBKF size mismatch");
static_assert(offsetof(FNHCPKCKBKF, NOMMFKJOBOD) == 0x10, "FNHCPKCKBKF.NOMMFKJOBOD offset mismatch");
static_assert(offsetof(FNHCPKCKBKF, NDBEJOPFPOC) == 0x14, "FNHCPKCKBKF.NDBEJOPFPOC offset mismatch");
static_assert(offsetof(FNHCPKCKBKF, PGPLOHEEHLN) == 0x18, "FNHCPKCKBKF.PGPLOHEEHLN offset mismatch");
static_assert(offsetof(FNHCPKCKBKF, DDAHAJMOOMK) == 0x1C, "FNHCPKCKBKF.DDAHAJMOOMK offset mismatch");
static_assert(offsetof(FNHCPKCKBKF, BJHHAGGONAJ) == 0x20, "FNHCPKCKBKF.BJHHAGGONAJ offset mismatch");
static_assert(offsetof(FNHCPKCKBKF, EGAKBLAGLPJ) == 0x24, "FNHCPKCKBKF.EGAKBLAGLPJ offset mismatch");
UNITYSDK_DIAG_POP
