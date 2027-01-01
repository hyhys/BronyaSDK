#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlagEventType.h"

#define DJJBLMHHLDL_CTOR_OFFSET UNITYSDK_OFFSET(0x11023FF0)

namespace offsets {
struct DJJBLMHHLDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58175u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGDBCFBPOAH = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11023FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJBLMHHLDL_TypeDefinitionIndex = 58175u;
#pragma pack(push, 1)
class DJJBLMHHLDL : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* OGDBCFBPOAH; // 0x10
    ::RPG::GameCore::ModifierBehaviorFlagEventType GMPGDEINODK; // 0x18
    ::RPG::GameCore::ModifierBehaviorFlag FNPGDNFLMPC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11023FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJBLMHHLDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJBLMHHLDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJBLMHHLDL) == 0x20, "DJJBLMHHLDL size mismatch");
static_assert(offsetof(DJJBLMHHLDL, OGDBCFBPOAH) == 0x10, "DJJBLMHHLDL.OGDBCFBPOAH offset mismatch");
static_assert(offsetof(DJJBLMHHLDL, GMPGDEINODK) == 0x18, "DJJBLMHHLDL.GMPGDEINODK offset mismatch");
static_assert(offsetof(DJJBLMHHLDL, FNPGDNFLMPC) == 0x1C, "DJJBLMHHLDL.FNPGDNFLMPC offset mismatch");
UNITYSDK_DIAG_POP
