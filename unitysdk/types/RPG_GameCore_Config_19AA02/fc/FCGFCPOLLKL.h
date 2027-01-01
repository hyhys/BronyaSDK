#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FCGFCPOLLKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE25280)
#define FCGFCPOLLKL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE25240)
#define FCGFCPOLLKL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE252A0)

namespace offsets {
struct FCGFCPOLLKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22066u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_HAOKIGJPEII = 0x20u;
    static constexpr ::std::size_t kField_DJFOFCKCEED = 0x24u;
    static constexpr ::std::size_t kField_CNENJELDIFD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE25280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE25240u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE252A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCGFCPOLLKL_TypeDefinitionIndex = 22066u;
#pragma pack(push, 1)
class FCGFCPOLLKL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Boolean HAOKIGJPEII; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single DJFOFCKCEED; // 0x24
    ::System::Int32 CNENJELDIFD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE25280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGFCPOLLKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGFCPOLLKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FCGFCPOLLKL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE25240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FCGFCPOLLKL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGFCPOLLKL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCGFCPOLLKL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGFCPOLLKL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FCGFCPOLLKL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE252A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FCGFCPOLLKL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCGFCPOLLKL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCGFCPOLLKL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCGFCPOLLKL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCGFCPOLLKL) == 0x30, "FCGFCPOLLKL size mismatch");
static_assert(offsetof(FCGFCPOLLKL, HILNFHCPEAD) == 0x18, "FCGFCPOLLKL.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FCGFCPOLLKL, HAOKIGJPEII) == 0x20, "FCGFCPOLLKL.HAOKIGJPEII offset mismatch");
static_assert(offsetof(FCGFCPOLLKL, DJFOFCKCEED) == 0x24, "FCGFCPOLLKL.DJFOFCKCEED offset mismatch");
static_assert(offsetof(FCGFCPOLLKL, CNENJELDIFD) == 0x28, "FCGFCPOLLKL.CNENJELDIFD offset mismatch");
UNITYSDK_DIAG_POP
