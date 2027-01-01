#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GLHMMLODNHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEC0F30)
#define GLHMMLODNHN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEC0F00)
#define GLHMMLODNHN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEC0F40)

namespace offsets {
struct GLHMMLODNHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEC0F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEC0F00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEC0F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLHMMLODNHN_TypeDefinitionIndex = 24321u;
#pragma pack(push, 1)
class GLHMMLODNHN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* ACCJKGEKHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEC0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHMMLODNHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHMMLODNHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GLHMMLODNHN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEC0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GLHMMLODNHN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHMMLODNHN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GLHMMLODNHN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHMMLODNHN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GLHMMLODNHN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEC0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GLHMMLODNHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHMMLODNHN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GLHMMLODNHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHMMLODNHN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLHMMLODNHN) == 0x20, "GLHMMLODNHN size mismatch");
static_assert(offsetof(GLHMMLODNHN, ACCJKGEKHKP) == 0x18, "GLHMMLODNHN.ACCJKGEKHKP offset mismatch");
UNITYSDK_DIAG_POP
