#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKJEBAMCKGB_IPBGFEMMKLP_CTOR_OFFSET UNITYSDK_OFFSET(0xBE343E0)

namespace offsets {
struct IKJEBAMCKGB__IPBGFEMMKLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75401u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIJONGOKDAN = 0x10u;
    static constexpr ::std::size_t kField_DNGKCJCALKP = 0x18u;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE343E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKJEBAMCKGB__IPBGFEMMKLP_TypeDefinitionIndex = 75401u;
#pragma pack(push, 1)
class IKJEBAMCKGB__IPBGFEMMKLP : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelUIComponent* FIJONGOKDAN; // 0x10
    ::OEENEGJBMCO* DNGKCJCALKP; // 0x18
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE343E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKJEBAMCKGB_IPBGFEMMKLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKJEBAMCKGB_IPBGFEMMKLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKJEBAMCKGB__IPBGFEMMKLP) == 0x28, "IKJEBAMCKGB__IPBGFEMMKLP size mismatch");
static_assert(offsetof(IKJEBAMCKGB__IPBGFEMMKLP, FIJONGOKDAN) == 0x10, "IKJEBAMCKGB__IPBGFEMMKLP.FIJONGOKDAN offset mismatch");
static_assert(offsetof(IKJEBAMCKGB__IPBGFEMMKLP, DNGKCJCALKP) == 0x18, "IKJEBAMCKGB__IPBGFEMMKLP.DNGKCJCALKP offset mismatch");
static_assert(offsetof(IKJEBAMCKGB__IPBGFEMMKLP, ANHEGDAFFJC) == 0x20, "IKJEBAMCKGB__IPBGFEMMKLP.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
