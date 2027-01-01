#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lc/LCBKCCPECEN.h"

#define MHMHDGLNDCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC985090)
#define MHMHDGLNDCJ_GNPCEAPJJEP_OFFSET UNITYSDK_OFFSET(0xC985240)
#define MHMHDGLNDCJ_GKLEHMHPNCD_OFFSET UNITYSDK_OFFSET(0xC985290)
#define MHMHDGLNDCJ_FFLCJNKLJBM_OFFSET UNITYSDK_OFFSET(0xC985140)
#define MHMHDGLNDCJ_PBEOADAADJO_OFFSET UNITYSDK_OFFSET(0xC985510)

namespace offsets {
struct MHMHDGLNDCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63776u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APMIKLLFEOP = 0x40u;
    static constexpr ::std::size_t kField_FNHMEHJKBEN = 0x48u;
    static constexpr ::std::size_t kField_ADDBGNJAHDO = 0x50u;
    static constexpr ::std::size_t kField_GGALBOIEFFF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC985090u;
    static constexpr ::std::uintptr_t kRva_GNPCEAPJJEP = 0xC985240u;
    static constexpr ::std::uintptr_t kRva_GKLEHMHPNCD = 0xC985290u;
    static constexpr int kSlot_GKLEHMHPNCD = 9;
    static constexpr ::std::uintptr_t kRva_FFLCJNKLJBM = 0xC985140u;
    static constexpr ::std::uintptr_t kRva_PBEOADAADJO = 0xC985510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHMHDGLNDCJ_TypeDefinitionIndex = 63776u;
#pragma pack(push, 1)
class MHMHDGLNDCJ : public ::LCBKCCPECEN {
public:
    ::RPG::Client::VersionUpdateProgressInfo* APMIKLLFEOP; // 0x40
    ::EMILHGPLJHC* FNHMEHJKBEN; // 0x48
    ::System::String* ADDBGNJAHDO; // 0x50
    ::System::String* GGALBOIEFFF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC985090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMHDGLNDCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMHDGLNDCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNPCEAPJJEP = ::System::Void (*)(void*, ::EMILHGPLJHC*, const ::MethodInfo*);
    struct Hook_GNPCEAPJJEP { static constexpr ::std::uintptr_t rva = 0xC985240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPCEAPJJEP"; using Fn = Fn_GNPCEAPJJEP; };
    ::System::Void GNPCEAPJJEP(::EMILHGPLJHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMHDGLNDCJ_GNPCEAPJJEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMILHGPLJHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMHDGLNDCJ_GNPCEAPJJEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKLEHMHPNCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKLEHMHPNCD { static constexpr ::std::uintptr_t rva = 0xC985290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GKLEHMHPNCD"; using Fn = Fn_GKLEHMHPNCD; };
    ::System::Void GKLEHMHPNCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMHDGLNDCJ_GKLEHMHPNCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMHDGLNDCJ_GKLEHMHPNCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKLEHMHPNCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FFLCJNKLJBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFLCJNKLJBM { static constexpr ::std::uintptr_t rva = 0xC985140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLCJNKLJBM"; using Fn = Fn_FFLCJNKLJBM; };
    ::System::Void FFLCJNKLJBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMHDGLNDCJ_FFLCJNKLJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMHDGLNDCJ_FFLCJNKLJBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBEOADAADJO = ::System::Void (*)(void*, ::RPG::Client::VersionUpdateProgressInfo*, const ::MethodInfo*);
    struct Hook_PBEOADAADJO { static constexpr ::std::uintptr_t rva = 0xC985510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEOADAADJO"; using Fn = Fn_PBEOADAADJO; };
    ::System::Void PBEOADAADJO(::RPG::Client::VersionUpdateProgressInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHMHDGLNDCJ_PBEOADAADJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::VersionUpdateProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHMHDGLNDCJ_PBEOADAADJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHMHDGLNDCJ) == 0x60, "MHMHDGLNDCJ size mismatch");
static_assert(offsetof(MHMHDGLNDCJ, APMIKLLFEOP) == 0x40, "MHMHDGLNDCJ.APMIKLLFEOP offset mismatch");
static_assert(offsetof(MHMHDGLNDCJ, FNHMEHJKBEN) == 0x48, "MHMHDGLNDCJ.FNHMEHJKBEN offset mismatch");
static_assert(offsetof(MHMHDGLNDCJ, ADDBGNJAHDO) == 0x50, "MHMHDGLNDCJ.ADDBGNJAHDO offset mismatch");
static_assert(offsetof(MHMHDGLNDCJ, GGALBOIEFFF) == 0x58, "MHMHDGLNDCJ.GGALBOIEFFF offset mismatch");
UNITYSDK_DIAG_POP
