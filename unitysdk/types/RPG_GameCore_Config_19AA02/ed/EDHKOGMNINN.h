#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define EDHKOGMNINN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBD400)
#define EDHKOGMNINN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDBD390)
#define EDHKOGMNINN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDBD440)

namespace offsets {
struct EDHKOGMNINN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21109u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEBOJJJAHEE = 0x18u;
    static constexpr ::std::size_t kField_INMECGOAEEO = 0x20u;
    static constexpr ::std::size_t kField_MBPCNEOIKIC = 0x28u;
    static constexpr ::std::size_t kField_NJIGKOHDINP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDBD400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDBD390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDBD440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHKOGMNINN_TypeDefinitionIndex = 21109u;
#pragma pack(push, 1)
class EDHKOGMNINN : public ::RPG::GameCore::STTaskConfig {
public:
    ::Il2CppArray<::NNDFHGMECMG*>* HEBOJJJAHEE; // 0x18
    ::System::String* INMECGOAEEO; // 0x20
    ::System::Single MBPCNEOIKIC; // 0x28
    ::System::Single NJIGKOHDINP; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDBD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKOGMNINN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKOGMNINN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EDHKOGMNINN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDBD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EDHKOGMNINN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKOGMNINN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EDHKOGMNINN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKOGMNINN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EDHKOGMNINN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDBD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EDHKOGMNINN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKOGMNINN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EDHKOGMNINN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKOGMNINN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHKOGMNINN) == 0x30, "EDHKOGMNINN size mismatch");
static_assert(offsetof(EDHKOGMNINN, HEBOJJJAHEE) == 0x18, "EDHKOGMNINN.HEBOJJJAHEE offset mismatch");
static_assert(offsetof(EDHKOGMNINN, INMECGOAEEO) == 0x20, "EDHKOGMNINN.INMECGOAEEO offset mismatch");
static_assert(offsetof(EDHKOGMNINN, MBPCNEOIKIC) == 0x28, "EDHKOGMNINN.MBPCNEOIKIC offset mismatch");
static_assert(offsetof(EDHKOGMNINN, NJIGKOHDINP) == 0x2C, "EDHKOGMNINN.NJIGKOHDINP offset mismatch");
UNITYSDK_DIAG_POP
