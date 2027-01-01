#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define IGIOGBFAMMP_CTOR_OFFSET UNITYSDK_OFFSET(0xBD70860)
#define IGIOGBFAMMP_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xBD708A0)

namespace offsets {
struct IGIOGBFAMMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82665u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEIHJAEIGHK = 0x10u;
    static constexpr ::std::size_t kField_LPCDHEMDNEL = 0x18u;
    static constexpr ::std::size_t kField_KOIDLDFAKEP = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD70860u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xBD708A0u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGIOGBFAMMP_TypeDefinitionIndex = 82665u;
#pragma pack(push, 1)
class IGIOGBFAMMP : public ::NAJJJACIAHJ {
public:
    ::RPG::GameCore::BangbooVsChenlingActionConfig* PEIHJAEIGHK; // 0x10
    ::HKFPKFFNFLK LPCDHEMDNEL; // 0x18
    ::OMALHIKKDIJ* KOIDLDFAKEP; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMALHIKKDIJ*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingActionConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD70860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMALHIKKDIJ* a1, ::HKFPKFFNFLK a2, ::RPG::GameCore::BangbooVsChenlingActionConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIOGBFAMMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMALHIKKDIJ*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIOGBFAMMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xBD708A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIOGBFAMMP_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIOGBFAMMP_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGIOGBFAMMP) == 0x78, "IGIOGBFAMMP size mismatch");
static_assert(offsetof(IGIOGBFAMMP, PEIHJAEIGHK) == 0x10, "IGIOGBFAMMP.PEIHJAEIGHK offset mismatch");
static_assert(offsetof(IGIOGBFAMMP, LPCDHEMDNEL) == 0x18, "IGIOGBFAMMP.LPCDHEMDNEL offset mismatch");
static_assert(offsetof(IGIOGBFAMMP, KOIDLDFAKEP) == 0x70, "IGIOGBFAMMP.KOIDLDFAKEP offset mismatch");
UNITYSDK_DIAG_POP
