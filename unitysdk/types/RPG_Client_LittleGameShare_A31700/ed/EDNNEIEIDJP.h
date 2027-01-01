#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDNNEIEIDJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BFB20)
#define EDNNEIEIDJP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E5BFAC0)

namespace offsets {
struct EDNNEIEIDJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37787u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_EKFGAMLDMMN = 0x18u;
    static constexpr ::std::size_t kField_NMKKAAGNCPC = 0x1Cu;
    static constexpr ::std::size_t kField_COEPLOMIKJG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BFB20u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E5BFAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDNNEIEIDJP_TypeDefinitionIndex = 37787u;
#pragma pack(push, 1)
class EDNNEIEIDJP : public ::Il2CppObject {
public:
    ::IJFIHJJPHNA* GGKGFABFGFE; // 0x10
    ::System::Boolean EKFGAMLDMMN; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 NMKKAAGNCPC; // 0x1C
    ::System::Int32 COEPLOMIKJG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNNEIEIDJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNNEIEIDJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::EDNNEIEIDJP*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E5BFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::EDNNEIEIDJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDNNEIEIDJP_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDNNEIEIDJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDNNEIEIDJP_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDNNEIEIDJP) == 0x28, "EDNNEIEIDJP size mismatch");
static_assert(offsetof(EDNNEIEIDJP, GGKGFABFGFE) == 0x10, "EDNNEIEIDJP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(EDNNEIEIDJP, EKFGAMLDMMN) == 0x18, "EDNNEIEIDJP.EKFGAMLDMMN offset mismatch");
static_assert(offsetof(EDNNEIEIDJP, NMKKAAGNCPC) == 0x1C, "EDNNEIEIDJP.NMKKAAGNCPC offset mismatch");
static_assert(offsetof(EDNNEIEIDJP, COEPLOMIKJG) == 0x20, "EDNNEIEIDJP.COEPLOMIKJG offset mismatch");
UNITYSDK_DIAG_POP
