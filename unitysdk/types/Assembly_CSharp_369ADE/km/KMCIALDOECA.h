#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMCIALDOECA_CTOR_OFFSET UNITYSDK_OFFSET(0xC48B900)
#define KMCIALDOECA_PDAKILNLHNA_OFFSET UNITYSDK_OFFSET(0xC48B210)

namespace offsets {
struct KMCIALDOECA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48B900u;
    static constexpr ::std::uintptr_t kRva_PDAKILNLHNA = 0xC48B210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMCIALDOECA_TypeDefinitionIndex = 62248u;
#pragma pack(push, 1)
class KMCIALDOECA : public ::Il2CppObject {
public:
    using JOGGJKPKDDP = ::KMCIALDOECA__JOGGJKPKDDP;
    using CHIGHACNKOL = ::KMCIALDOECA__CHIGHACNKOL;
    using NBFNBKEONKJ = ::KMCIALDOECA__NBFNBKEONKJ;
    using FJDIPMCEBIN = ::KMCIALDOECA__FJDIPMCEBIN;
    using FABJKJMCEFF = ::KMCIALDOECA__FABJKJMCEFF;
    using DALPOOKCEHN = ::KMCIALDOECA__DALPOOKCEHN;
    using OBFDKKHAMKM = ::KMCIALDOECA__OBFDKKHAMKM;
    using EKIBBKMAJJE = ::KMCIALDOECA__EKIBBKMAJJE;
    using KOINOHGINCF = ::KMCIALDOECA__KOINOHGINCF;
    using BBCBEHMHOED = ::KMCIALDOECA__BBCBEHMHOED;
    using IFCADGJCDIB = ::KMCIALDOECA__IFCADGJCDIB;
    using HOOAJAIBDPF = ::KMCIALDOECA__HOOAJAIBDPF;
    using BCFNHBIBANM = ::KMCIALDOECA__BCFNHBIBANM;
    using FNJICCJOKFL = ::KMCIALDOECA__FNJICCJOKFL;
    using IGCAPFLMJOK = ::KMCIALDOECA__IGCAPFLMJOK;
    using NNANMBCIAOK = ::KMCIALDOECA__NNANMBCIAOK;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDAKILNLHNA = ::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::KMCIALDOECA__JOGGJKPKDDP*>* (*)(const ::MethodInfo*);
    struct Hook_PDAKILNLHNA { static constexpr ::std::uintptr_t rva = 0xC48B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAKILNLHNA"; using Fn = Fn_PDAKILNLHNA; };
    static ::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::KMCIALDOECA__JOGGJKPKDDP*>* PDAKILNLHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMCIALDOECA_PDAKILNLHNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::KMCIALDOECA__JOGGJKPKDDP*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMCIALDOECA_PDAKILNLHNA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMCIALDOECA) == 0x10, "KMCIALDOECA size mismatch");
UNITYSDK_DIAG_POP
