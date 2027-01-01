#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AIGHNCCAJPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECDB8B0)
#define AIGHNCCAJPL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECDB880)
#define AIGHNCCAJPL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECDB8C0)

namespace offsets {
struct AIGHNCCAJPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHLBKIKJFLC = 0x18u;
    static constexpr ::std::size_t kField_OELMOCMDEJI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECDB8B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECDB880u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECDB8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIGHNCCAJPL_TypeDefinitionIndex = 24444u;
#pragma pack(push, 1)
class AIGHNCCAJPL : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* CHLBKIKJFLC; // 0x18
    ::System::String* OELMOCMDEJI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECDB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGHNCCAJPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGHNCCAJPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AIGHNCCAJPL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECDB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AIGHNCCAJPL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGHNCCAJPL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AIGHNCCAJPL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGHNCCAJPL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AIGHNCCAJPL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECDB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AIGHNCCAJPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGHNCCAJPL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AIGHNCCAJPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGHNCCAJPL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIGHNCCAJPL) == 0x28, "AIGHNCCAJPL size mismatch");
static_assert(offsetof(AIGHNCCAJPL, CHLBKIKJFLC) == 0x18, "AIGHNCCAJPL.CHLBKIKJFLC offset mismatch");
static_assert(offsetof(AIGHNCCAJPL, OELMOCMDEJI) == 0x20, "AIGHNCCAJPL.OELMOCMDEJI offset mismatch");
UNITYSDK_DIAG_POP
