#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OJCPAPCGGFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F326FE0)
#define OJCPAPCGGFE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F326FB0)
#define OJCPAPCGGFE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F326FF0)

namespace offsets {
struct OJCPAPCGGFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22430u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMMJJJOGBBI = 0x18u;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x20u;
    static constexpr ::std::size_t kField_IKIOEBEGLJE = 0x28u;
    static constexpr ::std::size_t kField_NANMKBGJCEB = 0x2Cu;
    static constexpr ::std::size_t kField_DLHKHJGAAKN = 0x2Du;
    static constexpr ::std::size_t kField_FMLMJLMDBPF = 0x2Eu;
    static constexpr ::std::size_t kField_IJJCPANIEPG = 0x2Fu;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F326FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F326FB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F326FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJCPAPCGGFE_TypeDefinitionIndex = 22430u;
#pragma pack(push, 1)
class OJCPAPCGGFE : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* MMMJJJOGBBI; // 0x18
    ::RPG::GameCore::DynamicString* ODMPMJCAHPN; // 0x20
    ::System::Single IKIOEBEGLJE; // 0x28
    ::System::Boolean NANMKBGJCEB; // 0x2C
    ::System::Boolean DLHKHJGAAKN; // 0x2D
    ::System::Boolean FMLMJLMDBPF; // 0x2E
    ::System::Boolean IJJCPANIEPG; // 0x2F
    ::System::Boolean GEOPPFCKACN; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F326FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCPAPCGGFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCPAPCGGFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OJCPAPCGGFE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F326FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OJCPAPCGGFE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCPAPCGGFE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OJCPAPCGGFE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCPAPCGGFE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OJCPAPCGGFE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F326FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OJCPAPCGGFE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJCPAPCGGFE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OJCPAPCGGFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJCPAPCGGFE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJCPAPCGGFE) == 0x38, "OJCPAPCGGFE size mismatch");
static_assert(offsetof(OJCPAPCGGFE, MMMJJJOGBBI) == 0x18, "OJCPAPCGGFE.MMMJJJOGBBI offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, ODMPMJCAHPN) == 0x20, "OJCPAPCGGFE.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, IKIOEBEGLJE) == 0x28, "OJCPAPCGGFE.IKIOEBEGLJE offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, NANMKBGJCEB) == 0x2C, "OJCPAPCGGFE.NANMKBGJCEB offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, DLHKHJGAAKN) == 0x2D, "OJCPAPCGGFE.DLHKHJGAAKN offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, FMLMJLMDBPF) == 0x2E, "OJCPAPCGGFE.FMLMJLMDBPF offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, IJJCPANIEPG) == 0x2F, "OJCPAPCGGFE.IJJCPANIEPG offset mismatch");
static_assert(offsetof(OJCPAPCGGFE, GEOPPFCKACN) == 0x30, "OJCPAPCGGFE.GEOPPFCKACN offset mismatch");
UNITYSDK_DIAG_POP
