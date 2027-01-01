#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AEAGFGMOICG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E545EF0)
#define AEAGFGMOICG_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E545E90)

namespace offsets {
struct AEAGFGMOICG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLGGCFAGLAL = 0x10u;
    static constexpr ::std::size_t kField_GEGKCAOLMOH = 0x18u;
    static constexpr ::std::size_t kField_GACGNFFJOAH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E545EF0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E545E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEAGFGMOICG_TypeDefinitionIndex = 37786u;
#pragma pack(push, 1)
class AEAGFGMOICG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::GLPPDCIBMIH*, ::System::UInt32>* DLGGCFAGLAL; // 0x10
    ::Il2CppList<::IJFIHJJPHNA*>* GEGKCAOLMOH; // 0x18
    ::System::Int32 GACGNFFJOAH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E545EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAGFGMOICG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAGFGMOICG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::AEAGFGMOICG*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E545E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::AEAGFGMOICG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEAGFGMOICG_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEAGFGMOICG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEAGFGMOICG_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEAGFGMOICG) == 0x28, "AEAGFGMOICG size mismatch");
static_assert(offsetof(AEAGFGMOICG, DLGGCFAGLAL) == 0x10, "AEAGFGMOICG.DLGGCFAGLAL offset mismatch");
static_assert(offsetof(AEAGFGMOICG, GEGKCAOLMOH) == 0x18, "AEAGFGMOICG.GEGKCAOLMOH offset mismatch");
static_assert(offsetof(AEAGFGMOICG, GACGNFFJOAH) == 0x20, "AEAGFGMOICG.GACGNFFJOAH offset mismatch");
UNITYSDK_DIAG_POP
