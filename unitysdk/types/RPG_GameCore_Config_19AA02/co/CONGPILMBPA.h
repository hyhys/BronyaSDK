#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define CONGPILMBPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD937E0)
#define CONGPILMBPA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD93680)
#define CONGPILMBPA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD937F0)

namespace offsets {
struct CONGPILMBPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFBLHELPACE = 0x10u;
    static constexpr ::std::size_t kField_DEHNNOGKBJO = 0x18u;
    static constexpr ::std::size_t kField_MHFNDIBPLKK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD937E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD93680u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD937F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONGPILMBPA_TypeDefinitionIndex = 22047u;
#pragma pack(push, 1)
class CONGPILMBPA : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::ICCKHJDEIJB*>* JFBLHELPACE; // 0x10
    ::System::Single DEHNNOGKBJO; // 0x18
    ::System::Boolean MHFNDIBPLKK; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGPILMBPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGPILMBPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CONGPILMBPA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD93680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CONGPILMBPA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGPILMBPA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CONGPILMBPA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGPILMBPA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CONGPILMBPA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD937F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CONGPILMBPA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGPILMBPA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CONGPILMBPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGPILMBPA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONGPILMBPA) == 0x20, "CONGPILMBPA size mismatch");
static_assert(offsetof(CONGPILMBPA, JFBLHELPACE) == 0x10, "CONGPILMBPA.JFBLHELPACE offset mismatch");
static_assert(offsetof(CONGPILMBPA, DEHNNOGKBJO) == 0x18, "CONGPILMBPA.DEHNNOGKBJO offset mismatch");
static_assert(offsetof(CONGPILMBPA, MHFNDIBPLKK) == 0x1C, "CONGPILMBPA.MHFNDIBPLKK offset mismatch");
UNITYSDK_DIAG_POP
