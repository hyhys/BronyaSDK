#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GJLMLKJJJPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEB49F0)
#define GJLMLKJJJPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEB49C0)
#define GJLMLKJJJPC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEB4A00)

namespace offsets {
struct GJLMLKJJJPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24463u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGEBAPINIOG = 0x18u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEB49F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEB49C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEB4A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJLMLKJJJPC_TypeDefinitionIndex = 24463u;
#pragma pack(push, 1)
class GJLMLKJJJPC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* EGEBAPINIOG; // 0x18
    ::System::Boolean MOKNCFJICIC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEB49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLMLKJJJPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLMLKJJJPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GJLMLKJJJPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEB49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GJLMLKJJJPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLMLKJJJPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GJLMLKJJJPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLMLKJJJPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GJLMLKJJJPC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEB4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GJLMLKJJJPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJLMLKJJJPC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GJLMLKJJJPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJLMLKJJJPC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJLMLKJJJPC) == 0x28, "GJLMLKJJJPC size mismatch");
static_assert(offsetof(GJLMLKJJJPC, EGEBAPINIOG) == 0x18, "GJLMLKJJJPC.EGEBAPINIOG offset mismatch");
static_assert(offsetof(GJLMLKJJJPC, MOKNCFJICIC) == 0x20, "GJLMLKJJJPC.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
