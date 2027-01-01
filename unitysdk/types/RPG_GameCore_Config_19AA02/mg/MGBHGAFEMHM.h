#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGBHGAFEMHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1F7570)
#define MGBHGAFEMHM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1F7480)

namespace offsets {
struct MGBHGAFEMHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11788u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOJDEJPDKEJ = 0x10u;
    static constexpr ::std::size_t kField_DCDJBFAPAJA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1F7570u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1F7480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGBHGAFEMHM_TypeDefinitionIndex = 11788u;
#pragma pack(push, 1)
class MGBHGAFEMHM : public ::Il2CppObject {
public:
    ::System::UInt32 FOJDEJPDKEJ; // 0x10
    ::System::UInt32 DCDJBFAPAJA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1F7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBHGAFEMHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBHGAFEMHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MGBHGAFEMHM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1F7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MGBHGAFEMHM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGBHGAFEMHM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MGBHGAFEMHM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGBHGAFEMHM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGBHGAFEMHM) == 0x18, "MGBHGAFEMHM size mismatch");
static_assert(offsetof(MGBHGAFEMHM, FOJDEJPDKEJ) == 0x10, "MGBHGAFEMHM.FOJDEJPDKEJ offset mismatch");
static_assert(offsetof(MGBHGAFEMHM, DCDJBFAPAJA) == 0x14, "MGBHGAFEMHM.DCDJBFAPAJA offset mismatch");
UNITYSDK_DIAG_POP
