#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOEEDNCHKMI_CTOR_OFFSET UNITYSDK_OFFSET(0xD13E9E0)
#define BOEEDNCHKMI_DGOIGEGMDBG_OFFSET UNITYSDK_OFFSET(0xD13EA30)

namespace offsets {
struct BOEEDNCHKMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69927u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD13E9E0u;
    static constexpr ::std::uintptr_t kRva_DGOIGEGMDBG = 0xD13EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOEEDNCHKMI_TypeDefinitionIndex = 69927u;
#pragma pack(push, 1)
class BOEEDNCHKMI : public ::Il2CppObject {
public:
    ::RPG::Client::RechargeShopModule* OJMMJIALPON; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RechargeShopModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD13E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RechargeShopModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEEDNCHKMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RechargeShopModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEEDNCHKMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGOIGEGMDBG = ::IHPDAAPJNBB* (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*);
    struct Hook_DGOIGEGMDBG { static constexpr ::std::uintptr_t rva = 0xD13EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOIGEGMDBG"; using Fn = Fn_DGOIGEGMDBG; };
    ::IHPDAAPJNBB* DGOIGEGMDBG(::IMBPFFMCJDF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOEEDNCHKMI_DGOIGEGMDBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHPDAAPJNBB* (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOEEDNCHKMI_DGOIGEGMDBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOEEDNCHKMI) == 0x18, "BOEEDNCHKMI size mismatch");
static_assert(offsetof(BOEEDNCHKMI, OJMMJIALPON) == 0x10, "BOEEDNCHKMI.OJMMJIALPON offset mismatch");
UNITYSDK_DIAG_POP
