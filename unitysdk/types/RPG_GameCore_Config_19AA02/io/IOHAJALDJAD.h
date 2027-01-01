#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IOHAJALDJAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF98CF0)
#define IOHAJALDJAD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF98CC0)
#define IOHAJALDJAD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF98D00)

namespace offsets {
struct IOHAJALDJAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22075u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_OIEDPBFPAIG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF98CF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF98CC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF98D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHAJALDJAD_TypeDefinitionIndex = 22075u;
#pragma pack(push, 1)
class IOHAJALDJAD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* MCLLALGABAB; // 0x18
    ::IPOILCLEDEE* OIEDPBFPAIG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF98CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHAJALDJAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHAJALDJAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IOHAJALDJAD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF98CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IOHAJALDJAD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHAJALDJAD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IOHAJALDJAD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHAJALDJAD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IOHAJALDJAD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF98D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IOHAJALDJAD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHAJALDJAD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IOHAJALDJAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHAJALDJAD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHAJALDJAD) == 0x28, "IOHAJALDJAD size mismatch");
static_assert(offsetof(IOHAJALDJAD, MCLLALGABAB) == 0x18, "IOHAJALDJAD.MCLLALGABAB offset mismatch");
static_assert(offsetof(IOHAJALDJAD, OIEDPBFPAIG) == 0x20, "IOHAJALDJAD.OIEDPBFPAIG offset mismatch");
UNITYSDK_DIAG_POP
