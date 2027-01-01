#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOJPHNDNNBA_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9DB40)
#define DOJPHNDNNBA_HFKHAGNJGEA_OFFSET UNITYSDK_OFFSET(0x13E9D800)
#define DOJPHNDNNBA_JLJDNFAAGFP_OFFSET UNITYSDK_OFFSET(0x13E9D920)
#define DOJPHNDNNBA_EIKLCEBCECK_OFFSET UNITYSDK_OFFSET(0x13E9DA70)

namespace offsets {
struct DOJPHNDNNBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E9DB40u;
    static constexpr ::std::uintptr_t kRva_HFKHAGNJGEA = 0x13E9D800u;
    static constexpr ::std::uintptr_t kRva_JLJDNFAAGFP = 0x13E9D920u;
    static constexpr ::std::uintptr_t kRva_EIKLCEBCECK = 0x13E9DA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOJPHNDNNBA_TypeDefinitionIndex = 87093u;
#pragma pack(push, 1)
class DOJPHNDNNBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E9DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJPHNDNNBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJPHNDNNBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKHAGNJGEA = ::System::Boolean (*)(void*, ::RPG::GameCore::BattleInstance**, const ::MethodInfo*);
    struct Hook_HFKHAGNJGEA { static constexpr ::std::uintptr_t rva = 0x13E9D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKHAGNJGEA"; using Fn = Fn_HFKHAGNJGEA; };
    ::System::Boolean HFKHAGNJGEA(::RPG::GameCore::BattleInstance** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJPHNDNNBA_HFKHAGNJGEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BattleInstance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJPHNDNNBA_HFKHAGNJGEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLJDNFAAGFP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JLJDNFAAGFP { static constexpr ::std::uintptr_t rva = 0x13E9D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJDNFAAGFP"; using Fn = Fn_JLJDNFAAGFP; };
    ::Il2CppObject* JLJDNFAAGFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJPHNDNNBA_JLJDNFAAGFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJPHNDNNBA_JLJDNFAAGFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIKLCEBCECK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EIKLCEBCECK { static constexpr ::std::uintptr_t rva = 0x13E9DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIKLCEBCECK"; using Fn = Fn_EIKLCEBCECK; };
    ::Il2CppObject* EIKLCEBCECK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOJPHNDNNBA_EIKLCEBCECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOJPHNDNNBA_EIKLCEBCECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOJPHNDNNBA) == 0x10, "DOJPHNDNNBA size mismatch");
UNITYSDK_DIAG_POP
