#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GIKHELDPFIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAE010)
#define GIKHELDPFIA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEADFE0)
#define GIKHELDPFIA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEAE020)

namespace offsets {
struct GIKHELDPFIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22452u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x18u;
    static constexpr ::std::size_t kField_CIHDMACAGPN = 0x20u;
    static constexpr ::std::size_t kField_PPONJDIBNBB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEAE010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEADFE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEAE020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIKHELDPFIA_TypeDefinitionIndex = 22452u;
#pragma pack(push, 1)
class GIKHELDPFIA : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* DHMDAEKJENF; // 0x18
    ::RPG::GameCore::DynamicString* CIHDMACAGPN; // 0x20
    ::System::Boolean PPONJDIBNBB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEAE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKHELDPFIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKHELDPFIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GIKHELDPFIA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEADFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GIKHELDPFIA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKHELDPFIA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIKHELDPFIA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKHELDPFIA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GIKHELDPFIA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEAE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GIKHELDPFIA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKHELDPFIA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIKHELDPFIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKHELDPFIA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIKHELDPFIA) == 0x30, "GIKHELDPFIA size mismatch");
static_assert(offsetof(GIKHELDPFIA, DHMDAEKJENF) == 0x18, "GIKHELDPFIA.DHMDAEKJENF offset mismatch");
static_assert(offsetof(GIKHELDPFIA, CIHDMACAGPN) == 0x20, "GIKHELDPFIA.CIHDMACAGPN offset mismatch");
static_assert(offsetof(GIKHELDPFIA, PPONJDIBNBB) == 0x28, "GIKHELDPFIA.PPONJDIBNBB offset mismatch");
UNITYSDK_DIAG_POP
