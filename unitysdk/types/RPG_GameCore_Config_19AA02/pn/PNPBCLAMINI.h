#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PNPBCLAMINI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3BE240)
#define PNPBCLAMINI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3BE210)
#define PNPBCLAMINI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3BE250)

namespace offsets {
struct PNPBCLAMINI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22586u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMACINJMEJJ = 0x18u;
    static constexpr ::std::size_t kField_DAGEPEOGNDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3BE240u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3BE210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3BE250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNPBCLAMINI_TypeDefinitionIndex = 22586u;
#pragma pack(push, 1)
class PNPBCLAMINI : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* IMACINJMEJJ; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DAGEPEOGNDD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3BE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPBCLAMINI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPBCLAMINI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PNPBCLAMINI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3BE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PNPBCLAMINI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPBCLAMINI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PNPBCLAMINI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPBCLAMINI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PNPBCLAMINI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3BE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PNPBCLAMINI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNPBCLAMINI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PNPBCLAMINI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNPBCLAMINI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNPBCLAMINI) == 0x28, "PNPBCLAMINI size mismatch");
static_assert(offsetof(PNPBCLAMINI, IMACINJMEJJ) == 0x18, "PNPBCLAMINI.IMACINJMEJJ offset mismatch");
static_assert(offsetof(PNPBCLAMINI, DAGEPEOGNDD) == 0x20, "PNPBCLAMINI.DAGEPEOGNDD offset mismatch");
UNITYSDK_DIAG_POP
