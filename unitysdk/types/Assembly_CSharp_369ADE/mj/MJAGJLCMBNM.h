#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarChangeFlag.h"

#define MJAGJLCMBNM_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A6810)
#define MJAGJLCMBNM_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC9A67C0)

namespace offsets {
struct MJAGJLCMBNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58581u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFIEDDGBIPH = 0x10u;
    static constexpr ::std::size_t kField_DLOOMDHHNGC = 0x18u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x1Cu;
    static constexpr ::std::size_t kField_PMJIFKNEEOP = 0x20u;
    static constexpr ::std::size_t kField_INMMBDAPIIK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A6810u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC9A67C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJAGJLCMBNM_TypeDefinitionIndex = 58581u;
#pragma pack(push, 1)
class MJAGJLCMBNM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x10
    ::System::UInt32 DLOOMDHHNGC; // 0x18
    ::RPG::GameCore::AvatarChangeFlag FNPGDNFLMPC; // 0x1C
    ::System::Int32 PMJIFKNEEOP; // 0x20
    ::System::UInt32 INMMBDAPIIK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAGJLCMBNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAGJLCMBNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarChangeFlag, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC9A67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::AvatarChangeFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAGJLCMBNM_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarChangeFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAGJLCMBNM_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJAGJLCMBNM) == 0x28, "MJAGJLCMBNM size mismatch");
static_assert(offsetof(MJAGJLCMBNM, MFIEDDGBIPH) == 0x10, "MJAGJLCMBNM.MFIEDDGBIPH offset mismatch");
static_assert(offsetof(MJAGJLCMBNM, DLOOMDHHNGC) == 0x18, "MJAGJLCMBNM.DLOOMDHHNGC offset mismatch");
static_assert(offsetof(MJAGJLCMBNM, FNPGDNFLMPC) == 0x1C, "MJAGJLCMBNM.FNPGDNFLMPC offset mismatch");
static_assert(offsetof(MJAGJLCMBNM, PMJIFKNEEOP) == 0x20, "MJAGJLCMBNM.PMJIFKNEEOP offset mismatch");
static_assert(offsetof(MJAGJLCMBNM, INMMBDAPIIK) == 0x24, "MJAGJLCMBNM.INMMBDAPIIK offset mismatch");
UNITYSDK_DIAG_POP
