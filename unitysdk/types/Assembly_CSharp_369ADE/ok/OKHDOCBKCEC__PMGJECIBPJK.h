#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKHDOCBKCEC_PMGJECIBPJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCB240)

namespace offsets {
struct OKHDOCBKCEC__PMGJECIBPJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81039u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIDGJHBCLDE = 0x10u;
    static constexpr ::std::size_t kField_IPIDMAHGJDD = 0x18u;
    static constexpr ::std::size_t kField_EAKFIDIGINK = 0x20u;
    static constexpr ::std::size_t kField_EHCKJJJOFFD = 0x28u;
    static constexpr ::std::size_t kField_KLFECBMGNPC = 0x30u;
    static constexpr ::std::size_t kField_HOJBOIDGNDF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFCB240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKHDOCBKCEC__PMGJECIBPJK_TypeDefinitionIndex = 81039u;
#pragma pack(push, 1)
class OKHDOCBKCEC__PMGJECIBPJK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::MENGLBIJAFM, ::System::Type*>* MIDGJHBCLDE; // 0x10
    ::Il2CppDictionary<::MENGLBIJAFM, ::System::Type*>* IPIDMAHGJDD; // 0x18
    ::Il2CppDictionary<::MENGLBIJAFM, ::System::Type*>* EAKFIDIGINK; // 0x20
    ::Il2CppDictionary<::MENGLBIJAFM, ::Il2CppObject*>* EHCKJJJOFFD; // 0x28
    ::Il2CppDictionary<::MENGLBIJAFM, ::Il2CppObject*>* KLFECBMGNPC; // 0x30
    ::Il2CppDictionary<::MENGLBIJAFM, ::Il2CppObject*>* HOJBOIDGNDF; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFCB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKHDOCBKCEC_PMGJECIBPJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKHDOCBKCEC_PMGJECIBPJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKHDOCBKCEC__PMGJECIBPJK) == 0x40, "OKHDOCBKCEC__PMGJECIBPJK size mismatch");
static_assert(offsetof(OKHDOCBKCEC__PMGJECIBPJK, MIDGJHBCLDE) == 0x10, "OKHDOCBKCEC__PMGJECIBPJK.MIDGJHBCLDE offset mismatch");
static_assert(offsetof(OKHDOCBKCEC__PMGJECIBPJK, IPIDMAHGJDD) == 0x18, "OKHDOCBKCEC__PMGJECIBPJK.IPIDMAHGJDD offset mismatch");
static_assert(offsetof(OKHDOCBKCEC__PMGJECIBPJK, EAKFIDIGINK) == 0x20, "OKHDOCBKCEC__PMGJECIBPJK.EAKFIDIGINK offset mismatch");
static_assert(offsetof(OKHDOCBKCEC__PMGJECIBPJK, EHCKJJJOFFD) == 0x28, "OKHDOCBKCEC__PMGJECIBPJK.EHCKJJJOFFD offset mismatch");
static_assert(offsetof(OKHDOCBKCEC__PMGJECIBPJK, KLFECBMGNPC) == 0x30, "OKHDOCBKCEC__PMGJECIBPJK.KLFECBMGNPC offset mismatch");
static_assert(offsetof(OKHDOCBKCEC__PMGJECIBPJK, HOJBOIDGNDF) == 0x38, "OKHDOCBKCEC__PMGJECIBPJK.HOJBOIDGNDF offset mismatch");
UNITYSDK_DIAG_POP
