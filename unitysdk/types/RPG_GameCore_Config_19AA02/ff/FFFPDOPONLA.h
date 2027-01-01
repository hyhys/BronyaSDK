#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FFFPDOPONLA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE3D390)
#define FFFPDOPONLA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE3D360)
#define FFFPDOPONLA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE3D3A0)

namespace offsets {
struct FFFPDOPONLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOMMDIBKAJB = 0x18u;
    static constexpr ::std::size_t kField_KGCHOCCBMHK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE3D390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE3D360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE3D3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFFPDOPONLA_TypeDefinitionIndex = 23428u;
#pragma pack(push, 1)
class FFFPDOPONLA : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 LOMMDIBKAJB; // 0x18
    ::System::UInt32 KGCHOCCBMHK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE3D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFPDOPONLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFPDOPONLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FFFPDOPONLA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE3D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FFFPDOPONLA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFPDOPONLA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFFPDOPONLA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFPDOPONLA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FFFPDOPONLA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE3D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FFFPDOPONLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFPDOPONLA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFFPDOPONLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFPDOPONLA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFFPDOPONLA) == 0x20, "FFFPDOPONLA size mismatch");
static_assert(offsetof(FFFPDOPONLA, LOMMDIBKAJB) == 0x18, "FFFPDOPONLA.LOMMDIBKAJB offset mismatch");
static_assert(offsetof(FFFPDOPONLA, KGCHOCCBMHK) == 0x1C, "FFFPDOPONLA.KGCHOCCBMHK offset mismatch");
UNITYSDK_DIAG_POP
