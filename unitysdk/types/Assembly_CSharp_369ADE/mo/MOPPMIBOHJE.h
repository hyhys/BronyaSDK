#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOPPMIBOHJE_KDKAGPALKBM_OFFSET UNITYSDK_OFFSET(0xCA94490)
#define MOPPMIBOHJE_KCPOCEODDCN_OFFSET_2 UNITYSDK_OFFSET(0xCA94520)

namespace offsets {
struct MOPPMIBOHJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KDKAGPALKBM = 0xCA94490u;
    static constexpr ::std::uintptr_t kRva_KCPOCEODDCN_2 = 0xCA94520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOPPMIBOHJE_TypeDefinitionIndex = 76598u;
#pragma pack(push, 1)
class MOPPMIBOHJE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDKAGPALKBM = ::RPG::GameCore::GameWorld* (*)(::RPG::GameCore::GameWorld*, ::HBFNLNPLILA*, const ::MethodInfo*);
    struct Hook_KDKAGPALKBM { static constexpr ::std::uintptr_t rva = 0xCA94490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKAGPALKBM"; using Fn = Fn_KDKAGPALKBM; };
    static ::RPG::GameCore::GameWorld* KDKAGPALKBM(::RPG::GameCore::GameWorld* a1, ::HBFNLNPLILA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPPMIBOHJE_KDKAGPALKBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(::RPG::GameCore::GameWorld*, ::HBFNLNPLILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPPMIBOHJE_KDKAGPALKBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KCPOCEODDCN_2 = ::HBFNLNPLILA* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_KCPOCEODDCN_2 { static constexpr ::std::uintptr_t rva = 0xCA94520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPOCEODDCN"; using Fn = Fn_KCPOCEODDCN_2; };
    static ::HBFNLNPLILA* KCPOCEODDCN_2(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOPPMIBOHJE_KCPOCEODDCN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFNLNPLILA* (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOPPMIBOHJE_KCPOCEODDCN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOPPMIBOHJE) == 0x10, "MOPPMIBOHJE size mismatch");
UNITYSDK_DIAG_POP
