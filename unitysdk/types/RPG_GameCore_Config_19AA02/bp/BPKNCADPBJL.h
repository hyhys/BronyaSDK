#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPKNCADPBJL_KFDKJEKBFEM_OFFSET UNITYSDK_OFFSET(0x1FA25F60)
#define BPKNCADPBJL_LNMKGFCPNIF_OFFSET UNITYSDK_OFFSET(0x1FA25F70)

namespace offsets {
struct BPKNCADPBJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFDKJEKBFEM = 0x1FA25F60u;
    static constexpr ::std::uintptr_t kRva_LNMKGFCPNIF = 0x1FA25F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKNCADPBJL_TypeDefinitionIndex = 16004u;
#pragma pack(push, 1)
class BPKNCADPBJL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFDKJEKBFEM = ::System::Boolean (*)(::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_KFDKJEKBFEM { static constexpr ::std::uintptr_t rva = 0x1FA25F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFDKJEKBFEM"; using Fn = Fn_KFDKJEKBFEM; };
    static ::System::Boolean KFDKJEKBFEM(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNCADPBJL_KFDKJEKBFEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNCADPBJL_KFDKJEKBFEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNMKGFCPNIF = ::System::Boolean (*)(::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_LNMKGFCPNIF { static constexpr ::std::uintptr_t rva = 0x1FA25F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMKGFCPNIF"; using Fn = Fn_LNMKGFCPNIF; };
    static ::System::Boolean LNMKGFCPNIF(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKNCADPBJL_LNMKGFCPNIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKNCADPBJL_LNMKGFCPNIF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKNCADPBJL) == 0x10, "BPKNCADPBJL size mismatch");
UNITYSDK_DIAG_POP
