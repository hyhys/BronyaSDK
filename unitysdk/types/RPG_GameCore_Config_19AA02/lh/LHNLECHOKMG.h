#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LHNLECHOKMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F17F2C0)
#define LHNLECHOKMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F17F290)
#define LHNLECHOKMG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F17F2D0)

namespace offsets {
struct LHNLECHOKMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22431u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x18u;
    static constexpr ::std::size_t kField_MMMJJJOGBBI = 0x20u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F17F2C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F17F290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F17F2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHNLECHOKMG_TypeDefinitionIndex = 22431u;
#pragma pack(push, 1)
class LHNLECHOKMG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* ODMPMJCAHPN; // 0x18
    ::Il2CppArray<::System::String*>* MMMJJJOGBBI; // 0x20
    ::System::Boolean GEOPPFCKACN; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F17F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNLECHOKMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNLECHOKMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LHNLECHOKMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F17F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LHNLECHOKMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNLECHOKMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LHNLECHOKMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNLECHOKMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LHNLECHOKMG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F17F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LHNLECHOKMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHNLECHOKMG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LHNLECHOKMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHNLECHOKMG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHNLECHOKMG) == 0x30, "LHNLECHOKMG size mismatch");
static_assert(offsetof(LHNLECHOKMG, ODMPMJCAHPN) == 0x18, "LHNLECHOKMG.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(LHNLECHOKMG, MMMJJJOGBBI) == 0x20, "LHNLECHOKMG.MMMJJJOGBBI offset mismatch");
static_assert(offsetof(LHNLECHOKMG, GEOPPFCKACN) == 0x28, "LHNLECHOKMG.GEOPPFCKACN offset mismatch");
UNITYSDK_DIAG_POP
