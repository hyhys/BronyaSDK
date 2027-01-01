#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OPLFEKDONFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F35FC50)
#define OPLFEKDONFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F35FC20)
#define OPLFEKDONFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F35FC60)

namespace offsets {
struct OPLFEKDONFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25424u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBALHCLKIIJ = 0x18u;
    static constexpr ::std::size_t kField_KGAPFBKGFIO = 0x1Cu;
    static constexpr ::std::size_t kField_PBOFFICPNBC = 0x20u;
    static constexpr ::std::size_t kField_PFDHNIJBGKO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F35FC50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F35FC20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F35FC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPLFEKDONFO_TypeDefinitionIndex = 25424u;
#pragma pack(push, 1)
class OPLFEKDONFO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean KBALHCLKIIJ; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 KGAPFBKGFIO; // 0x1C
    ::System::UInt32 PBOFFICPNBC; // 0x20
    ::System::UInt32 PFDHNIJBGKO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F35FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLFEKDONFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLFEKDONFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OPLFEKDONFO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F35FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OPLFEKDONFO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLFEKDONFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OPLFEKDONFO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLFEKDONFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OPLFEKDONFO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F35FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OPLFEKDONFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPLFEKDONFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OPLFEKDONFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPLFEKDONFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPLFEKDONFO) == 0x28, "OPLFEKDONFO size mismatch");
static_assert(offsetof(OPLFEKDONFO, KBALHCLKIIJ) == 0x18, "OPLFEKDONFO.KBALHCLKIIJ offset mismatch");
static_assert(offsetof(OPLFEKDONFO, KGAPFBKGFIO) == 0x1C, "OPLFEKDONFO.KGAPFBKGFIO offset mismatch");
static_assert(offsetof(OPLFEKDONFO, PBOFFICPNBC) == 0x20, "OPLFEKDONFO.PBOFFICPNBC offset mismatch");
static_assert(offsetof(OPLFEKDONFO, PFDHNIJBGKO) == 0x24, "OPLFEKDONFO.PFDHNIJBGKO offset mismatch");
UNITYSDK_DIAG_POP
