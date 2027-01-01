#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PHKIDNKGPOH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F38F340)
#define PHKIDNKGPOH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F38F2F0)
#define PHKIDNKGPOH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F38F360)

namespace offsets {
struct PHKIDNKGPOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23442u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJGCIEKNGPM = 0x18u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x20u;
    static constexpr ::std::size_t kField_BMOBAIDLBCC = 0x21u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F38F340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F38F2F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F38F360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHKIDNKGPOH_TypeDefinitionIndex = 23442u;
#pragma pack(push, 1)
class PHKIDNKGPOH : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* OJGCIEKNGPM; // 0x18
    ::System::Boolean EKGDOELGLFK; // 0x20
    ::System::Boolean BMOBAIDLBCC; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::MVector3 NEMDKBKDFDN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F38F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKIDNKGPOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKIDNKGPOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PHKIDNKGPOH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F38F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PHKIDNKGPOH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKIDNKGPOH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PHKIDNKGPOH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKIDNKGPOH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PHKIDNKGPOH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F38F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PHKIDNKGPOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHKIDNKGPOH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PHKIDNKGPOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHKIDNKGPOH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHKIDNKGPOH) == 0x30, "PHKIDNKGPOH size mismatch");
static_assert(offsetof(PHKIDNKGPOH, OJGCIEKNGPM) == 0x18, "PHKIDNKGPOH.OJGCIEKNGPM offset mismatch");
static_assert(offsetof(PHKIDNKGPOH, EKGDOELGLFK) == 0x20, "PHKIDNKGPOH.EKGDOELGLFK offset mismatch");
static_assert(offsetof(PHKIDNKGPOH, BMOBAIDLBCC) == 0x21, "PHKIDNKGPOH.BMOBAIDLBCC offset mismatch");
static_assert(offsetof(PHKIDNKGPOH, NEMDKBKDFDN) == 0x24, "PHKIDNKGPOH.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
