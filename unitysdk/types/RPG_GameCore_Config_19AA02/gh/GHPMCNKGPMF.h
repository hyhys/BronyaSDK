#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHPMCNKGPMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA9170)
#define GHPMCNKGPMF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA9030)

namespace offsets {
struct GHPMCNKGPMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFIODNCJBKK = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA9170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA9030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHPMCNKGPMF_TypeDefinitionIndex = 11704u;
#pragma pack(push, 1)
class GHPMCNKGPMF : public ::Il2CppObject {
public:
    ::System::String* CFIODNCJBKK; // 0x10
    ::RPG::GameCore::DynamicValue* MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHPMCNKGPMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHPMCNKGPMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GHPMCNKGPMF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHPMCNKGPMF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHPMCNKGPMF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHPMCNKGPMF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHPMCNKGPMF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHPMCNKGPMF) == 0x20, "GHPMCNKGPMF size mismatch");
static_assert(offsetof(GHPMCNKGPMF, CFIODNCJBKK) == 0x10, "GHPMCNKGPMF.CFIODNCJBKK offset mismatch");
static_assert(offsetof(GHPMCNKGPMF, MNDFOPKBHKP) == 0x18, "GHPMCNKGPMF.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
