#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PCMMMJCEELO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F36FEC0)
#define PCMMMJCEELO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F36FE90)
#define PCMMMJCEELO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F36FED0)

namespace offsets {
struct PCMMMJCEELO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F36FEC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F36FE90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F36FED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCMMMJCEELO_TypeDefinitionIndex = 10491u;
#pragma pack(push, 1)
class PCMMMJCEELO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FMLGGKAFMKC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F36FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMMMJCEELO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMMMJCEELO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PCMMMJCEELO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F36FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PCMMMJCEELO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMMMJCEELO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PCMMMJCEELO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMMMJCEELO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PCMMMJCEELO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F36FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PCMMMJCEELO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCMMMJCEELO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PCMMMJCEELO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCMMMJCEELO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCMMMJCEELO) == 0x20, "PCMMMJCEELO size mismatch");
static_assert(offsetof(PCMMMJCEELO, FMLGGKAFMKC) == 0x18, "PCMMMJCEELO.FMLGGKAFMKC offset mismatch");
UNITYSDK_DIAG_POP
