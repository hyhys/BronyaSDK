#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFBJPNPBGLL_CTOR_OFFSET UNITYSDK_OFFSET(0xCF17690)
#define OFBJPNPBGLL_HKGGINIOJOG_OFFSET UNITYSDK_OFFSET(0xCF17470)

namespace offsets {
struct OFBJPNPBGLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF17690u;
    static constexpr ::std::uintptr_t kRva_HKGGINIOJOG = 0xCF17470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFBJPNPBGLL_TypeDefinitionIndex = 51100u;
#pragma pack(push, 1)
class OFBJPNPBGLL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF17690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBJPNPBGLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBJPNPBGLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKGGINIOJOG = ::System::Boolean (*)(::ScenenLightManager::BlockEnvExportDataHeader*, ::ScenenLightManager::BlockEnvExportDataHeader*, const ::MethodInfo*);
    struct Hook_HKGGINIOJOG { static constexpr ::std::uintptr_t rva = 0xCF17470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGGINIOJOG"; using Fn = Fn_HKGGINIOJOG; };
    static ::System::Boolean HKGGINIOJOG(::ScenenLightManager::BlockEnvExportDataHeader* a1, ::ScenenLightManager::BlockEnvExportDataHeader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBJPNPBGLL_HKGGINIOJOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ScenenLightManager::BlockEnvExportDataHeader*, ::ScenenLightManager::BlockEnvExportDataHeader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBJPNPBGLL_HKGGINIOJOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFBJPNPBGLL) == 0x10, "OFBJPNPBGLL size mismatch");
UNITYSDK_DIAG_POP
