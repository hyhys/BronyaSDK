#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LPPIHKNHFGF_CTOR_OFFSET UNITYSDK_OFFSET(0xC84E740)

namespace offsets {
struct LPPIHKNHFGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49016u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHINDEOHNML = 0x10u;
    static constexpr ::std::size_t kField_NOFKODKFNLM = 0x18u;
    static constexpr ::std::size_t kField_ELLCPPLOAHG = 0x20u;
    static constexpr ::std::size_t kField_CLENBJBNOFB = 0x24u;
    static constexpr ::std::size_t kField_FEFNGEJLLMC = 0x28u;
    static constexpr ::std::size_t kField_IFEPJHGNCOI = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84E740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPPIHKNHFGF_TypeDefinitionIndex = 49016u;
#pragma pack(push, 1)
class LPPIHKNHFGF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Boolean>* AHINDEOHNML; // 0x10
    ::Il2CppArray<::System::Single>* NOFKODKFNLM; // 0x18
    ::System::Int32 ELLCPPLOAHG; // 0x20
    ::System::Single CLENBJBNOFB; // 0x24
    ::UnityEngine::Vector3 FEFNGEJLLMC; // 0x28
    ::System::Single IFEPJHGNCOI; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPPIHKNHFGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPPIHKNHFGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPPIHKNHFGF) == 0x38, "LPPIHKNHFGF size mismatch");
static_assert(offsetof(LPPIHKNHFGF, AHINDEOHNML) == 0x10, "LPPIHKNHFGF.AHINDEOHNML offset mismatch");
static_assert(offsetof(LPPIHKNHFGF, NOFKODKFNLM) == 0x18, "LPPIHKNHFGF.NOFKODKFNLM offset mismatch");
static_assert(offsetof(LPPIHKNHFGF, ELLCPPLOAHG) == 0x20, "LPPIHKNHFGF.ELLCPPLOAHG offset mismatch");
static_assert(offsetof(LPPIHKNHFGF, CLENBJBNOFB) == 0x24, "LPPIHKNHFGF.CLENBJBNOFB offset mismatch");
static_assert(offsetof(LPPIHKNHFGF, FEFNGEJLLMC) == 0x28, "LPPIHKNHFGF.FEFNGEJLLMC offset mismatch");
static_assert(offsetof(LPPIHKNHFGF, IFEPJHGNCOI) == 0x34, "LPPIHKNHFGF.IFEPJHGNCOI offset mismatch");
UNITYSDK_DIAG_POP
