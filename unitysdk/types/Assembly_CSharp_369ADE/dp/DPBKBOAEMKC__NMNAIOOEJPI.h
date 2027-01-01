#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPBKBOAEMKC_NMNAIOOEJPI_CTOR_OFFSET UNITYSDK_OFFSET(0x144BC5F0)
#define DPBKBOAEMKC_NMNAIOOEJPI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x144BC600)

namespace offsets {
struct DPBKBOAEMKC__NMNAIOOEJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86530u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BC5F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x144BC600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPBKBOAEMKC__NMNAIOOEJPI_TypeDefinitionIndex = 86530u;
#pragma pack(push, 1)
class DPBKBOAEMKC__NMNAIOOEJPI : public ::Il2CppObject {
public:
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_NMNAIOOEJPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_NMNAIOOEJPI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MHCENODONKP* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x144BC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MHCENODONKP* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPBKBOAEMKC_NMNAIOOEJPI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHCENODONKP* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPBKBOAEMKC_NMNAIOOEJPI_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPBKBOAEMKC__NMNAIOOEJPI) == 0x18, "DPBKBOAEMKC__NMNAIOOEJPI size mismatch");
static_assert(offsetof(DPBKBOAEMKC__NMNAIOOEJPI, FPNMIGDJBIE) == 0x10, "DPBKBOAEMKC__NMNAIOOEJPI.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
