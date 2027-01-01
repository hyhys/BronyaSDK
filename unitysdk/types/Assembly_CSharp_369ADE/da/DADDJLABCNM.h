#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define DADDJLABCNM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AB1F0)
#define DADDJLABCNM_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xF5AB150)

namespace offsets {
struct DADDJLABCNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82014u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x18u;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AB1F0u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xF5AB150u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DADDJLABCNM_TypeDefinitionIndex = 82014u;
#pragma pack(push, 1)
class DADDJLABCNM : public ::HBLDGJCDJPF {
public:
    ::RPG::GameCore::ChimeraDuelSwapPositionNode* EABKOHGCHFP; // 0x10
    ::std::uint8_t OLCHHDKKPLI[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t ICGKFDEILKA[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADDJLABCNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADDJLABCNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xF5AB150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DADDJLABCNM_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DADDJLABCNM_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DADDJLABCNM) == 0x28, "DADDJLABCNM size mismatch");
static_assert(offsetof(DADDJLABCNM, EABKOHGCHFP) == 0x10, "DADDJLABCNM.EABKOHGCHFP offset mismatch");
static_assert(offsetof(DADDJLABCNM, OLCHHDKKPLI) == 0x18, "DADDJLABCNM.OLCHHDKKPLI offset mismatch");
static_assert(offsetof(DADDJLABCNM, ICGKFDEILKA) == 0x20, "DADDJLABCNM.ICGKFDEILKA offset mismatch");
UNITYSDK_DIAG_POP
