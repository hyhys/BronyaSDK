#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPJEPEEPKAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F2770)
#define LPJEPEEPKAO_NOOOLDAKHIM_OFFSET UNITYSDK_OFFSET(0xC7F25E0)
#define LPJEPEEPKAO_NOOOLDAKHIM_OFFSET_2 UNITYSDK_OFFSET(0xC7CC430)

namespace offsets {
struct LPJEPEEPKAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F2770u;
    static constexpr ::std::uintptr_t kRva_NOOOLDAKHIM = 0xC7F25E0u;
    static constexpr ::std::uintptr_t kRva_NOOOLDAKHIM_2 = 0xC7CC430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPJEPEEPKAO_TypeDefinitionIndex = 70424u;
#pragma pack(push, 1)
class LPJEPEEPKAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJEPEEPKAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJEPEEPKAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOOOLDAKHIM = ::RPG::Client::IRogueMiracleInGame* (*)(::KOFMGCNIMIN*, const ::MethodInfo*);
    struct Hook_NOOOLDAKHIM { static constexpr ::std::uintptr_t rva = 0xC7F25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOOLDAKHIM"; using Fn = Fn_NOOOLDAKHIM; };
    static ::RPG::Client::IRogueMiracleInGame* NOOOLDAKHIM(::KOFMGCNIMIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJEPEEPKAO_NOOOLDAKHIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInGame* (*)(::KOFMGCNIMIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJEPEEPKAO_NOOOLDAKHIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NOOOLDAKHIM_2 = ::RPG::Client::IRogueMiracleInGame* (*)(::KOFMGCNIMIN*, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook_NOOOLDAKHIM_2 { static constexpr ::std::uintptr_t rva = 0xC7CC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOOLDAKHIM"; using Fn = Fn_NOOOLDAKHIM_2; };
    static ::RPG::Client::IRogueMiracleInGame* NOOOLDAKHIM_2(::KOFMGCNIMIN* a1, ::BGCFHJFJGBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPJEPEEPKAO_NOOOLDAKHIM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInGame* (*)(::KOFMGCNIMIN*, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPJEPEEPKAO_NOOOLDAKHIM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPJEPEEPKAO) == 0x10, "LPJEPEEPKAO size mismatch");
UNITYSDK_DIAG_POP
