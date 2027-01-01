#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FEOGAJHIAIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE3A1D0)
#define FEOGAJHIAIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE3A1A0)
#define FEOGAJHIAIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE3A1E0)

namespace offsets {
struct FEOGAJHIAIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22041u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFHDFCPCKGF = 0x18u;
    static constexpr ::std::size_t kField_NCMKOFAAAOI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE3A1D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE3A1A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE3A1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEOGAJHIAIO_TypeDefinitionIndex = 22041u;
#pragma pack(push, 1)
class FEOGAJHIAIO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* AFHDFCPCKGF; // 0x18
    ::RPG::GameCore::DynamicString* NCMKOFAAAOI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE3A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEOGAJHIAIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEOGAJHIAIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FEOGAJHIAIO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE3A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FEOGAJHIAIO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEOGAJHIAIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FEOGAJHIAIO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEOGAJHIAIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FEOGAJHIAIO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE3A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FEOGAJHIAIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEOGAJHIAIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FEOGAJHIAIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEOGAJHIAIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEOGAJHIAIO) == 0x28, "FEOGAJHIAIO size mismatch");
static_assert(offsetof(FEOGAJHIAIO, AFHDFCPCKGF) == 0x18, "FEOGAJHIAIO.AFHDFCPCKGF offset mismatch");
static_assert(offsetof(FEOGAJHIAIO, NCMKOFAAAOI) == 0x20, "FEOGAJHIAIO.NCMKOFAAAOI offset mismatch");
UNITYSDK_DIAG_POP
