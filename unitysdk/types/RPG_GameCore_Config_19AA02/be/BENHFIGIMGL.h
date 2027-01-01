#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BENHFIGIMGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F800110)
#define BENHFIGIMGL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8000E0)
#define BENHFIGIMGL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F800120)

namespace offsets {
struct BENHFIGIMGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20926u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBBGMEMBFJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F800110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8000E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F800120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BENHFIGIMGL_TypeDefinitionIndex = 20926u;
#pragma pack(push, 1)
class BENHFIGIMGL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID GBBGMEMBFJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F800110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENHFIGIMGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENHFIGIMGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BENHFIGIMGL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8000E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BENHFIGIMGL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENHFIGIMGL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BENHFIGIMGL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENHFIGIMGL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BENHFIGIMGL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F800120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BENHFIGIMGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENHFIGIMGL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BENHFIGIMGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENHFIGIMGL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BENHFIGIMGL) == 0x28, "BENHFIGIMGL size mismatch");
static_assert(offsetof(BENHFIGIMGL, GBBGMEMBFJA) == 0x18, "BENHFIGIMGL.GBBGMEMBFJA offset mismatch");
UNITYSDK_DIAG_POP
