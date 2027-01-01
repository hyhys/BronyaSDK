#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CPNGNNFLPND_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD9E2B0)
#define CPNGNNFLPND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD9E280)
#define CPNGNNFLPND_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD9E2C0)

namespace offsets {
struct CPNGNNFLPND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10538u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIFHGBNGGHK = 0x18u;
    static constexpr ::std::size_t kField_AHILIAPNFAG = 0x1Cu;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD9E2B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD9E280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD9E2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPNGNNFLPND_TypeDefinitionIndex = 10538u;
#pragma pack(push, 1)
class CPNGNNFLPND : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 LIFHGBNGGHK; // 0x18
    ::System::Boolean AHILIAPNFAG; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 NMBKAIEIAPE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD9E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNGNNFLPND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNGNNFLPND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CPNGNNFLPND**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD9E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CPNGNNFLPND** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNGNNFLPND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPNGNNFLPND**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNGNNFLPND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CPNGNNFLPND*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD9E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CPNGNNFLPND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPNGNNFLPND_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CPNGNNFLPND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPNGNNFLPND_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPNGNNFLPND) == 0x28, "CPNGNNFLPND size mismatch");
static_assert(offsetof(CPNGNNFLPND, LIFHGBNGGHK) == 0x18, "CPNGNNFLPND.LIFHGBNGGHK offset mismatch");
static_assert(offsetof(CPNGNNFLPND, AHILIAPNFAG) == 0x1C, "CPNGNNFLPND.AHILIAPNFAG offset mismatch");
static_assert(offsetof(CPNGNNFLPND, NMBKAIEIAPE) == 0x20, "CPNGNNFLPND.NMBKAIEIAPE offset mismatch");
UNITYSDK_DIAG_POP
