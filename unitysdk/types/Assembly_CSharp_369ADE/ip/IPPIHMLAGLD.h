#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bk/BKFOHAKAJLP.h"

#define IPPIHMLAGLD_CTOR_OFFSET UNITYSDK_OFFSET(0xBF301F0)
#define IPPIHMLAGLD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF30010)
#define IPPIHMLAGLD_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0xBF300E0)
#define IPPIHMLAGLD_JPBEIPOFMIG_OFFSET UNITYSDK_OFFSET(0xBF30130)
#define IPPIHMLAGLD_PLAYICESTORM_B_2_0_OFFSET UNITYSDK_OFFSET(0xBF30240)

namespace offsets {
struct IPPIHMLAGLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82318u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF301F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF30010u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0xBF300E0u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
    static constexpr ::std::uintptr_t kRva_JPBEIPOFMIG = 0xBF30130u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayIceStorm_b_u_2_0 = 0xBF30240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPPIHMLAGLD_TypeDefinitionIndex = 82318u;
#pragma pack(push, 1)
class IPPIHMLAGLD : public ::BKFOHAKAJLP {
public:
    using u_u_c_u_DisplayClass2_0 = ::IPPIHMLAGLD__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF301F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IPPIHMLAGLD* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF30010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IPPIHMLAGLD* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPPIHMLAGLD* (*)(::AGCPAMNLCGN*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0xBF300E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JPBEIPOFMIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPBEIPOFMIG { static constexpr ::std::uintptr_t rva = 0xBF30130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBEIPOFMIG"; using Fn = Fn_JPBEIPOFMIG; };
    ::System::Void JPBEIPOFMIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_JPBEIPOFMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_JPBEIPOFMIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayIceStorm_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayIceStorm_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xBF30240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayIceStorm>b__2_0"; using Fn = Fn_u_u_PlayIceStorm_b_u_2_0; };
    ::System::Void u_u_PlayIceStorm_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPIHMLAGLD_PLAYICESTORM_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPIHMLAGLD_PLAYICESTORM_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPPIHMLAGLD) == 0x28, "IPPIHMLAGLD size mismatch");
UNITYSDK_DIAG_POP
