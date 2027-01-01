#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEJGKNMOABJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCF065E0)
#define OEJGKNMOABJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCF06430)
#define OEJGKNMOABJ_KCHMJHGJIKF_OFFSET UNITYSDK_OFFSET(0xCF06750)

namespace offsets {
struct OEJGKNMOABJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75394u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OANPPPKICDN = 0x10u;
    static constexpr ::std::size_t kField_JBCKADHILHK = 0x18u;
    static constexpr ::std::size_t kField_KJLAEEJEHCM = 0x20u;
    static constexpr ::std::size_t kField_JBMBMGBLAHM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF065E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCF06430u;
    static constexpr ::std::uintptr_t kRva_KCHMJHGJIKF = 0xCF06750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJGKNMOABJ_TypeDefinitionIndex = 75394u;
#pragma pack(push, 1)
class OEJGKNMOABJ : public ::Il2CppObject {
public:
    ::GFEDEMJFHGH* OANPPPKICDN; // 0x10
    ::BEFCGJOIOPN* JBCKADHILHK; // 0x18
    ::HOAHBNAMKIA* KJLAEEJEHCM; // 0x20
    ::EICPEEPHOMI* JBMBMGBLAHM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF065E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJGKNMOABJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJGKNMOABJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OEJGKNMOABJ* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCF06430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OEJGKNMOABJ* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJGKNMOABJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEJGKNMOABJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJGKNMOABJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KCHMJHGJIKF = ::IJDHGLAICLF* (*)(void*, ::RPG::GameCore::NihiluxElationUIType, ::RPG::GameCore::ElationPointUIType, const ::MethodInfo*);
    struct Hook_KCHMJHGJIKF { static constexpr ::std::uintptr_t rva = 0xCF06750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCHMJHGJIKF"; using Fn = Fn_KCHMJHGJIKF; };
    ::IJDHGLAICLF* KCHMJHGJIKF(::RPG::GameCore::NihiluxElationUIType a1, ::RPG::GameCore::ElationPointUIType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJGKNMOABJ_KCHMJHGJIKF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJDHGLAICLF* (*)(void*, ::RPG::GameCore::NihiluxElationUIType, ::RPG::GameCore::ElationPointUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJGKNMOABJ_KCHMJHGJIKF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJGKNMOABJ) == 0x30, "OEJGKNMOABJ size mismatch");
static_assert(offsetof(OEJGKNMOABJ, OANPPPKICDN) == 0x10, "OEJGKNMOABJ.OANPPPKICDN offset mismatch");
static_assert(offsetof(OEJGKNMOABJ, JBCKADHILHK) == 0x18, "OEJGKNMOABJ.JBCKADHILHK offset mismatch");
static_assert(offsetof(OEJGKNMOABJ, KJLAEEJEHCM) == 0x20, "OEJGKNMOABJ.KJLAEEJEHCM offset mismatch");
static_assert(offsetof(OEJGKNMOABJ, JBMBMGBLAHM) == 0x28, "OEJGKNMOABJ.JBMBMGBLAHM offset mismatch");
UNITYSDK_DIAG_POP
