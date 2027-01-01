#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gl/GluttonyProgressLeaderType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FJLJAAFGCBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE53100)
#define FJLJAAFGCBN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE53020)
#define FJLJAAFGCBN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE531B0)

namespace offsets {
struct FJLJAAFGCBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23874u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKKNIHPAHBD = 0x18u;
    static constexpr ::std::size_t kField_LMJHJGDKOEM = 0x20u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x28u;
    static constexpr ::std::size_t kField_CDNLLLFPEPG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE53100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE53020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE531B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJLJAAFGCBN_TypeDefinitionIndex = 23874u;
#pragma pack(push, 1)
class FJLJAAFGCBN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* PKKNIHPAHBD; // 0x18
    ::RPG::GameCore::DynamicFloat* LMJHJGDKOEM; // 0x20
    ::System::Boolean GNDCCBNILML; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::RPG::GameCore::GluttonyProgressLeaderType CDNLLLFPEPG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE53100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLJAAFGCBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLJAAFGCBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FJLJAAFGCBN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE53020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FJLJAAFGCBN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLJAAFGCBN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FJLJAAFGCBN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLJAAFGCBN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FJLJAAFGCBN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE531B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FJLJAAFGCBN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLJAAFGCBN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FJLJAAFGCBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLJAAFGCBN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJLJAAFGCBN) == 0x30, "FJLJAAFGCBN size mismatch");
static_assert(offsetof(FJLJAAFGCBN, PKKNIHPAHBD) == 0x18, "FJLJAAFGCBN.PKKNIHPAHBD offset mismatch");
static_assert(offsetof(FJLJAAFGCBN, LMJHJGDKOEM) == 0x20, "FJLJAAFGCBN.LMJHJGDKOEM offset mismatch");
static_assert(offsetof(FJLJAAFGCBN, GNDCCBNILML) == 0x28, "FJLJAAFGCBN.GNDCCBNILML offset mismatch");
static_assert(offsetof(FJLJAAFGCBN, CDNLLLFPEPG) == 0x2C, "FJLJAAFGCBN.CDNLLLFPEPG offset mismatch");
UNITYSDK_DIAG_POP
