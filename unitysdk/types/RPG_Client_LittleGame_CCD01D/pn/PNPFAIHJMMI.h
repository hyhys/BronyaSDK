#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PNPFAIHJMMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA16C20)

namespace offsets {
struct PNPFAIHJMMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44067u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x10u;
    static constexpr ::std::size_t kField_EGKNKHEANAN = 0x18u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x1Cu;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA16C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNPFAIHJMMI_TypeDefinitionIndex = 44067u;
#pragma pack(push, 1)
class PNPFAIHJMMI : public ::Il2CppObject {
public:
    ::System::String* CDMFNHJGGKF; // 0x10
    ::System::Boolean EGKNKHEANAN; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::UnityEngine::Vector3 NMELCPIOKNO; // 0x1C
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA16C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPFAIHJMMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPFAIHJMMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNPFAIHJMMI) == 0x38, "PNPFAIHJMMI size mismatch");
static_assert(offsetof(PNPFAIHJMMI, CDMFNHJGGKF) == 0x10, "PNPFAIHJMMI.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(PNPFAIHJMMI, EGKNKHEANAN) == 0x18, "PNPFAIHJMMI.EGKNKHEANAN offset mismatch");
static_assert(offsetof(PNPFAIHJMMI, NMELCPIOKNO) == 0x1C, "PNPFAIHJMMI.NMELCPIOKNO offset mismatch");
static_assert(offsetof(PNPFAIHJMMI, BBFOLEOPPPL) == 0x28, "PNPFAIHJMMI.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
