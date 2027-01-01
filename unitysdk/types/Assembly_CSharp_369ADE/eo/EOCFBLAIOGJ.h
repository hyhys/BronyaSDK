#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOCFBLAIOGJ_DHCALFFFLCH_OFFSET UNITYSDK_OFFSET(0x16F95930)
#define EOCFBLAIOGJ_OFPNFHKDOKG_OFFSET UNITYSDK_OFFSET(0x16F95DE0)
#define EOCFBLAIOGJ_IKPONCFJCEE_OFFSET UNITYSDK_OFFSET(0x16F95EC0)

namespace offsets {
struct EOCFBLAIOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DHCALFFFLCH = 0x16F95930u;
    static constexpr ::std::uintptr_t kRva_OFPNFHKDOKG = 0x16F95DE0u;
    static constexpr ::std::uintptr_t kRva_IKPONCFJCEE = 0x16F95EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOCFBLAIOGJ_TypeDefinitionIndex = 81296u;
#pragma pack(push, 1)
class EOCFBLAIOGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DHCALFFFLCH = ::BCLKDMAHONE* (*)(::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_DHCALFFFLCH { static constexpr ::std::uintptr_t rva = 0x16F95930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCALFFFLCH"; using Fn = Fn_DHCALFFFLCH; };
    static ::BCLKDMAHONE* DHCALFFFLCH(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFBLAIOGJ_DHCALFFFLCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCLKDMAHONE* (*)(::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFBLAIOGJ_DHCALFFFLCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OFPNFHKDOKG = ::BCLKDMAHONE* (*)(::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_OFPNFHKDOKG { static constexpr ::std::uintptr_t rva = 0x16F95DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPNFHKDOKG"; using Fn = Fn_OFPNFHKDOKG; };
    static ::BCLKDMAHONE* OFPNFHKDOKG(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFBLAIOGJ_OFPNFHKDOKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCLKDMAHONE* (*)(::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFBLAIOGJ_OFPNFHKDOKG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IKPONCFJCEE = ::BCLKDMAHONE* (*)(::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_IKPONCFJCEE { static constexpr ::std::uintptr_t rva = 0x16F95EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPONCFJCEE"; using Fn = Fn_IKPONCFJCEE; };
    static ::BCLKDMAHONE* IKPONCFJCEE(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOCFBLAIOGJ_IKPONCFJCEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCLKDMAHONE* (*)(::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOCFBLAIOGJ_IKPONCFJCEE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOCFBLAIOGJ) == 0x10, "EOCFBLAIOGJ size mismatch");
UNITYSDK_DIAG_POP
