#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OAKCMHFBMPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E88A0)
#define OAKCMHFBMPJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E8870)
#define OAKCMHFBMPJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2E88B0)

namespace offsets {
struct OAKCMHFBMPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22465u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMBKBICFOHC = 0x18u;
    static constexpr ::std::size_t kField_EBLMEKGAKAD = 0x20u;
    static constexpr ::std::size_t kField_FPPJEOEGLHA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E88A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E8870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2E88B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAKCMHFBMPJ_TypeDefinitionIndex = 22465u;
#pragma pack(push, 1)
class OAKCMHFBMPJ : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OMBKBICFOHC; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EBLMEKGAKAD; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FPPJEOEGLHA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKCMHFBMPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKCMHFBMPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OAKCMHFBMPJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OAKCMHFBMPJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKCMHFBMPJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OAKCMHFBMPJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKCMHFBMPJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OAKCMHFBMPJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2E88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OAKCMHFBMPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAKCMHFBMPJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OAKCMHFBMPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAKCMHFBMPJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAKCMHFBMPJ) == 0x30, "OAKCMHFBMPJ size mismatch");
static_assert(offsetof(OAKCMHFBMPJ, OMBKBICFOHC) == 0x18, "OAKCMHFBMPJ.OMBKBICFOHC offset mismatch");
static_assert(offsetof(OAKCMHFBMPJ, EBLMEKGAKAD) == 0x20, "OAKCMHFBMPJ.EBLMEKGAKAD offset mismatch");
static_assert(offsetof(OAKCMHFBMPJ, FPPJEOEGLHA) == 0x28, "OAKCMHFBMPJ.FPPJEOEGLHA offset mismatch");
UNITYSDK_DIAG_POP
