#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCMOIFIMAIL_GHJGCMOJHPJ_NDDIDDOMAKN_OFFSET UNITYSDK_OFFSET(0xF3AA0)
#define CCMOIFIMAIL_GHJGCMOJHPJ_OAMEIMOJGHN_OFFSET UNITYSDK_OFFSET(0xF3B00)
#define CCMOIFIMAIL_GHJGCMOJHPJ_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xF3B60)

namespace offsets {
struct CCMOIFIMAIL__GHJGCMOJHPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMKKFCDAFEA = 0x0u;
    static constexpr ::std::size_t kField_DKELEJNLELI = 0x8u;
    static constexpr ::std::uintptr_t kRva_NDDIDDOMAKN = 0xF3AA0u;
    static constexpr ::std::uintptr_t kRva_OAMEIMOJGHN = 0xF3B00u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xF3B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCMOIFIMAIL__GHJGCMOJHPJ_TypeDefinitionIndex = 77171u;
#pragma pack(push, 1)
struct CCMOIFIMAIL__GHJGCMOJHPJ {
    ::std::uint8_t BMKKFCDAFEA[0x8]; // 0x0 (opaque: RPG.Client.ReasonBool<RPG.Client.OpenWorld.ItemOverrideReason>)
    ::std::uint8_t DKELEJNLELI[0x8]; // 0x8 (opaque: RPG.Client.ReasonBool<RPG.Client.OpenWorld.ItemOverrideReason>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NDDIDDOMAKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDDIDDOMAKN { static constexpr ::std::uintptr_t rva = 0xF3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDIDDOMAKN"; using Fn = Fn_NDDIDDOMAKN; };
    ::System::Boolean NDDIDDOMAKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMOIFIMAIL_GHJGCMOJHPJ_NDDIDDOMAKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMOIFIMAIL_GHJGCMOJHPJ_NDDIDDOMAKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMEIMOJGHN = ::System::Boolean (*)(void*, ::CCMOIFIMAIL__OverrideAspect, const ::MethodInfo*);
    struct Hook_OAMEIMOJGHN { static constexpr ::std::uintptr_t rva = 0xF3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMEIMOJGHN"; using Fn = Fn_OAMEIMOJGHN; };
    ::System::Boolean OAMEIMOJGHN(::CCMOIFIMAIL__OverrideAspect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMOIFIMAIL_GHJGCMOJHPJ_OAMEIMOJGHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CCMOIFIMAIL__OverrideAspect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMOIFIMAIL_GHJGCMOJHPJ_OAMEIMOJGHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::CCMOIFIMAIL__OverrideAspect, ::System::Boolean, ::RPG::Client::OpenWorld::ItemOverrideReason, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xF3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::CCMOIFIMAIL__OverrideAspect a1, ::System::Boolean a2, ::RPG::Client::OpenWorld::ItemOverrideReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMOIFIMAIL_GHJGCMOJHPJ_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCMOIFIMAIL__OverrideAspect, ::System::Boolean, ::RPG::Client::OpenWorld::ItemOverrideReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMOIFIMAIL_GHJGCMOJHPJ_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCMOIFIMAIL__GHJGCMOJHPJ) == 0x10, "CCMOIFIMAIL__GHJGCMOJHPJ size mismatch");
static_assert(offsetof(CCMOIFIMAIL__GHJGCMOJHPJ, BMKKFCDAFEA) == 0x0, "CCMOIFIMAIL__GHJGCMOJHPJ.BMKKFCDAFEA offset mismatch");
static_assert(offsetof(CCMOIFIMAIL__GHJGCMOJHPJ, DKELEJNLELI) == 0x8, "CCMOIFIMAIL__GHJGCMOJHPJ.DKELEJNLELI offset mismatch");
UNITYSDK_DIAG_POP
