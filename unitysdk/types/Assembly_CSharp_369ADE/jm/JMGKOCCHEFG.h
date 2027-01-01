#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMGKOCCHEFG_CTOR_OFFSET UNITYSDK_OFFSET(0xC180370)
#define JMGKOCCHEFG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC180780)
#define JMGKOCCHEFG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0xC180810)
#define JMGKOCCHEFG_IFKJNDBNBLM_OFFSET UNITYSDK_OFFSET(0xC1808C0)

namespace offsets {
struct JMGKOCCHEFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65981u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPFOPINNHLI = 0x10u;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC180370u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC180780u;
    static constexpr ::std::uintptr_t kRva_LMBKNCAIDLC = 0xC180810u;
    static constexpr ::std::uintptr_t kRva_IFKJNDBNBLM = 0xC1808C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMGKOCCHEFG_TypeDefinitionIndex = 65981u;
#pragma pack(push, 1)
class JMGKOCCHEFG : public ::Il2CppObject {
public:
    using u_u_c = ::JMGKOCCHEFG__u_u_c;
    ::FNGKJFAMKLI* DPFOPINNHLI; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::FNGKJFAMKLI*>* DPHNABJHCFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC180370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC180780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMBKNCAIDLC = ::FNGKJFAMKLI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMBKNCAIDLC { static constexpr ::std::uintptr_t rva = 0xC180810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMBKNCAIDLC"; using Fn = Fn_LMBKNCAIDLC; };
    ::FNGKJFAMKLI* LMBKNCAIDLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_LMBKNCAIDLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNGKJFAMKLI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_LMBKNCAIDLC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFKJNDBNBLM = ::FNGKJFAMKLI* (*)(void*, const ::MethodInfo*);
    struct Hook_IFKJNDBNBLM { static constexpr ::std::uintptr_t rva = 0xC1808C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFKJNDBNBLM"; using Fn = Fn_IFKJNDBNBLM; };
    ::FNGKJFAMKLI* IFKJNDBNBLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGKOCCHEFG_IFKJNDBNBLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNGKJFAMKLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGKOCCHEFG_IFKJNDBNBLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMGKOCCHEFG) == 0x20, "JMGKOCCHEFG size mismatch");
static_assert(offsetof(JMGKOCCHEFG, DPFOPINNHLI) == 0x10, "JMGKOCCHEFG.DPFOPINNHLI offset mismatch");
static_assert(offsetof(JMGKOCCHEFG, DPHNABJHCFI) == 0x18, "JMGKOCCHEFG.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP
