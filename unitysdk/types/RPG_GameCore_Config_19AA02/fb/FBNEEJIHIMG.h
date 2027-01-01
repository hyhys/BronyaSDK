#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FBNEEJIHIMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE211D0)
#define FBNEEJIHIMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE211A0)
#define FBNEEJIHIMG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE211E0)

namespace offsets {
struct FBNEEJIHIMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCGICBCPMLO = 0x18u;
    static constexpr ::std::size_t kField_PAHHNMLMNLN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE211D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE211A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE211E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBNEEJIHIMG_TypeDefinitionIndex = 10501u;
#pragma pack(push, 1)
class FBNEEJIHIMG : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LCGICBCPMLO; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PAHHNMLMNLN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE211D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBNEEJIHIMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBNEEJIHIMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FBNEEJIHIMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE211A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FBNEEJIHIMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBNEEJIHIMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FBNEEJIHIMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBNEEJIHIMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FBNEEJIHIMG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE211E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FBNEEJIHIMG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBNEEJIHIMG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FBNEEJIHIMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBNEEJIHIMG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBNEEJIHIMG) == 0x28, "FBNEEJIHIMG size mismatch");
static_assert(offsetof(FBNEEJIHIMG, LCGICBCPMLO) == 0x18, "FBNEEJIHIMG.LCGICBCPMLO offset mismatch");
static_assert(offsetof(FBNEEJIHIMG, PAHHNMLMNLN) == 0x20, "FBNEEJIHIMG.PAHHNMLMNLN offset mismatch");
UNITYSDK_DIAG_POP
