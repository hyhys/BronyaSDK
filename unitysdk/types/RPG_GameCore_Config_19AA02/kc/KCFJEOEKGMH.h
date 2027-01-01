#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KCFJEOEKGMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E3470)
#define KCFJEOEKGMH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0E3440)
#define KCFJEOEKGMH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0E3480)

namespace offsets {
struct KCFJEOEKGMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21520u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMELNDFGMDH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0E3470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0E3440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0E3480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCFJEOEKGMH_TypeDefinitionIndex = 21520u;
#pragma pack(push, 1)
class KCFJEOEKGMH : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* KMELNDFGMDH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0E3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFJEOEKGMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFJEOEKGMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KCFJEOEKGMH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0E3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KCFJEOEKGMH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFJEOEKGMH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCFJEOEKGMH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFJEOEKGMH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KCFJEOEKGMH*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0E3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KCFJEOEKGMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCFJEOEKGMH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCFJEOEKGMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCFJEOEKGMH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCFJEOEKGMH) == 0x20, "KCFJEOEKGMH size mismatch");
static_assert(offsetof(KCFJEOEKGMH, KMELNDFGMDH) == 0x18, "KCFJEOEKGMH.KMELNDFGMDH offset mismatch");
UNITYSDK_DIAG_POP
