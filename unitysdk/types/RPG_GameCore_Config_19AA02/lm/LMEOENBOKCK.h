#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMEOENBOKCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1A15D0)
#define LMEOENBOKCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1A1430)

namespace offsets {
struct LMEOENBOKCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14936u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x10u;
    static constexpr ::std::size_t kField_OHGCLLOGKOE = 0x18u;
    static constexpr ::std::size_t kField_FNBGMDDOHEA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1A15D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1A1430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMEOENBOKCK_TypeDefinitionIndex = 14936u;
#pragma pack(push, 1)
class LMEOENBOKCK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* JFAGECNFHJL; // 0x10
    ::System::Boolean OHGCLLOGKOE; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 FNBGMDDOHEA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1A15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEOENBOKCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEOENBOKCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LMEOENBOKCK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1A1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LMEOENBOKCK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEOENBOKCK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMEOENBOKCK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEOENBOKCK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMEOENBOKCK) == 0x20, "LMEOENBOKCK size mismatch");
static_assert(offsetof(LMEOENBOKCK, JFAGECNFHJL) == 0x10, "LMEOENBOKCK.JFAGECNFHJL offset mismatch");
static_assert(offsetof(LMEOENBOKCK, OHGCLLOGKOE) == 0x18, "LMEOENBOKCK.OHGCLLOGKOE offset mismatch");
static_assert(offsetof(LMEOENBOKCK, FNBGMDDOHEA) == 0x1C, "LMEOENBOKCK.FNBGMDDOHEA offset mismatch");
UNITYSDK_DIAG_POP
