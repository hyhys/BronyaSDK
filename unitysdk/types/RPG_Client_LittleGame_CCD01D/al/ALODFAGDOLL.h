#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/in/INLKLJJDHLN.h"

#define ALODFAGDOLL_IPMMKKCFPJP_OFFSET UNITYSDK_OFFSET(0x1E864410)
#define ALODFAGDOLL_DGHAGEDANAP_OFFSET UNITYSDK_OFFSET(0x1E864500)
#define ALODFAGDOLL_LPHKBJGFKMD_OFFSET UNITYSDK_OFFSET(0x1E864670)
#define ALODFAGDOLL_CLFDCJIHPKN_OFFSET UNITYSDK_OFFSET(0x1E8647B0)
#define ALODFAGDOLL_BPFPFNOFCNG_OFFSET UNITYSDK_OFFSET(0x1E8648F0)

namespace offsets {
struct ALODFAGDOLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IPMMKKCFPJP = 0x1E864410u;
    static constexpr ::std::uintptr_t kRva_DGHAGEDANAP = 0x1E864500u;
    static constexpr ::std::uintptr_t kRva_LPHKBJGFKMD = 0x1E864670u;
    static constexpr ::std::uintptr_t kRva_CLFDCJIHPKN = 0x1E8647B0u;
    static constexpr ::std::uintptr_t kRva_BPFPFNOFCNG = 0x1E8648F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALODFAGDOLL_TypeDefinitionIndex = 44388u;
#pragma pack(push, 1)
class ALODFAGDOLL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IPMMKKCFPJP = ::NHJHGJEIFOE* (*)(::FEIFOFMFBKN*, const ::MethodInfo*);
    struct Hook_IPMMKKCFPJP { static constexpr ::std::uintptr_t rva = 0x1E864410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPMMKKCFPJP"; using Fn = Fn_IPMMKKCFPJP; };
    static ::NHJHGJEIFOE* IPMMKKCFPJP(::FEIFOFMFBKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALODFAGDOLL_IPMMKKCFPJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHJHGJEIFOE* (*)(::FEIFOFMFBKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALODFAGDOLL_IPMMKKCFPJP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGHAGEDANAP = ::System::Boolean (*)(::FEIFOFMFBKN*, const ::MethodInfo*);
    struct Hook_DGHAGEDANAP { static constexpr ::std::uintptr_t rva = 0x1E864500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHAGEDANAP"; using Fn = Fn_DGHAGEDANAP; };
    static ::System::Boolean DGHAGEDANAP(::FEIFOFMFBKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALODFAGDOLL_DGHAGEDANAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FEIFOFMFBKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALODFAGDOLL_DGHAGEDANAP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LPHKBJGFKMD = ::System::Void (*)(::FEIFOFMFBKN*, ::RPG::GameCore::FiveDimDestructiblePropConfig*, ::INLKLJJDHLN, const ::MethodInfo*);
    struct Hook_LPHKBJGFKMD { static constexpr ::std::uintptr_t rva = 0x1E864670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHKBJGFKMD"; using Fn = Fn_LPHKBJGFKMD; };
    static ::System::Void LPHKBJGFKMD(::FEIFOFMFBKN* a1, ::RPG::GameCore::FiveDimDestructiblePropConfig* a2, ::INLKLJJDHLN a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALODFAGDOLL_LPHKBJGFKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEIFOFMFBKN*, ::RPG::GameCore::FiveDimDestructiblePropConfig*, ::INLKLJJDHLN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALODFAGDOLL_LPHKBJGFKMD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CLFDCJIHPKN = ::System::Void (*)(::FEIFOFMFBKN*, ::RPG::GameCore::FiveDimDestructiblePropConfig*, ::INLKLJJDHLN, const ::MethodInfo*);
    struct Hook_CLFDCJIHPKN { static constexpr ::std::uintptr_t rva = 0x1E8647B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFDCJIHPKN"; using Fn = Fn_CLFDCJIHPKN; };
    static ::System::Void CLFDCJIHPKN(::FEIFOFMFBKN* a1, ::RPG::GameCore::FiveDimDestructiblePropConfig* a2, ::INLKLJJDHLN a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALODFAGDOLL_CLFDCJIHPKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEIFOFMFBKN*, ::RPG::GameCore::FiveDimDestructiblePropConfig*, ::INLKLJJDHLN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALODFAGDOLL_CLFDCJIHPKN_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BPFPFNOFCNG = ::System::Void (*)(::FEIFOFMFBKN*, const ::MethodInfo*);
    struct Hook_BPFPFNOFCNG { static constexpr ::std::uintptr_t rva = 0x1E8648F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPFPFNOFCNG"; using Fn = Fn_BPFPFNOFCNG; };
    static ::System::Void BPFPFNOFCNG(::FEIFOFMFBKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALODFAGDOLL_BPFPFNOFCNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FEIFOFMFBKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALODFAGDOLL_BPFPFNOFCNG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALODFAGDOLL) == 0x10, "ALODFAGDOLL size mismatch");
UNITYSDK_DIAG_POP
