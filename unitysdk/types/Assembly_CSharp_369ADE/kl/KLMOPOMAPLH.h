#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLMOPOMAPLH_KJBDNPJAHOP_OFFSET UNITYSDK_OFFSET(0xC47D9A0)
#define KLMOPOMAPLH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC47DC50)

namespace offsets {
struct KLMOPOMAPLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56494u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KJBDNPJAHOP = 0xC47D9A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC47DC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLMOPOMAPLH_TypeDefinitionIndex = 56494u;
#pragma pack(push, 1)
class KLMOPOMAPLH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KJBDNPJAHOP = ::FOAKMDKBOJJ* (*)(::FOAKMDKBOJJ*, ::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*);
    struct Hook_KJBDNPJAHOP { static constexpr ::std::uintptr_t rva = 0xC47D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBDNPJAHOP"; using Fn = Fn_KJBDNPJAHOP; };
    static ::FOAKMDKBOJJ* KJBDNPJAHOP(::FOAKMDKBOJJ* a1, ::RPG::GameCore::RtDamageConstConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMOPOMAPLH_KJBDNPJAHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(::FOAKMDKBOJJ*, ::RPG::GameCore::RtDamageConstConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMOPOMAPLH_KJBDNPJAHOP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOAKMDKBOJJ* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC47DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FOAKMDKBOJJ* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLMOPOMAPLH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOAKMDKBOJJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLMOPOMAPLH_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLMOPOMAPLH) == 0x10, "KLMOPOMAPLH size mismatch");
UNITYSDK_DIAG_POP
