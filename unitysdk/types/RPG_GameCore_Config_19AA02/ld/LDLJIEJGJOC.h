#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LDLJIEJGJOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F169B20)
#define LDLJIEJGJOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F169AF0)
#define LDLJIEJGJOC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F169B30)

namespace offsets {
struct LDLJIEJGJOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20900u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDCJONHGDAN = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F169B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F169AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F169B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDLJIEJGJOC_TypeDefinitionIndex = 20900u;
#pragma pack(push, 1)
class LDLJIEJGJOC : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardEffectInfo*>* LDCJONHGDAN; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F169B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLJIEJGJOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLJIEJGJOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LDLJIEJGJOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F169AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LDLJIEJGJOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLJIEJGJOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDLJIEJGJOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLJIEJGJOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LDLJIEJGJOC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F169B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LDLJIEJGJOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDLJIEJGJOC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LDLJIEJGJOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDLJIEJGJOC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDLJIEJGJOC) == 0x28, "LDLJIEJGJOC size mismatch");
static_assert(offsetof(LDLJIEJGJOC, LDCJONHGDAN) == 0x18, "LDLJIEJGJOC.LDCJONHGDAN offset mismatch");
static_assert(offsetof(LDLJIEJGJOC, GNDCCBNILML) == 0x20, "LDLJIEJGJOC.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
