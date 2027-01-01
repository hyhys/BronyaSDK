#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IBMOIBOMCGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF58990)
#define IBMOIBOMCGH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF58950)
#define IBMOIBOMCGH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF589A0)

namespace offsets {
struct IBMOIBOMCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAJMIHJAHIM = 0x18u;
    static constexpr ::std::size_t kField_GFJFGJBNECC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF58990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF58950u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF589A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMOIBOMCGH_TypeDefinitionIndex = 23443u;
#pragma pack(push, 1)
class IBMOIBOMCGH : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* NAJMIHJAHIM; // 0x18
    ::System::UInt32 GFJFGJBNECC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF58990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMOIBOMCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMOIBOMCGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IBMOIBOMCGH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF58950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IBMOIBOMCGH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMOIBOMCGH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IBMOIBOMCGH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMOIBOMCGH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IBMOIBOMCGH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF589A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IBMOIBOMCGH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMOIBOMCGH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IBMOIBOMCGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMOIBOMCGH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMOIBOMCGH) == 0x28, "IBMOIBOMCGH size mismatch");
static_assert(offsetof(IBMOIBOMCGH, NAJMIHJAHIM) == 0x18, "IBMOIBOMCGH.NAJMIHJAHIM offset mismatch");
static_assert(offsetof(IBMOIBOMCGH, GFJFGJBNECC) == 0x20, "IBMOIBOMCGH.GFJFGJBNECC offset mismatch");
UNITYSDK_DIAG_POP
