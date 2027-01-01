#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNKMKNJACFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A4E50)
#define JNKMKNJACFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1A4EE0)
#define JNKMKNJACFP_PDHBABIFIML_OFFSET UNITYSDK_OFFSET(0xC1A4FA0)
#define JNKMKNJACFP_KALNFOPBFCH_OFFSET UNITYSDK_OFFSET(0xC1A5030)
#define JNKMKNJACFP_HCJHFBEPHLL_OFFSET UNITYSDK_OFFSET(0xC1A54D0)
#define JNKMKNJACFP_KGGLNAHKECB_OFFSET UNITYSDK_OFFSET(0xC1A5580)
#define JNKMKNJACFP_PIEBLMHAHDD_OFFSET UNITYSDK_OFFSET(0xC1A5460)

namespace offsets {
struct JNKMKNJACFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75486u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A4E50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1A4EE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PDHBABIFIML = 0xC1A4FA0u;
    static constexpr ::std::uintptr_t kRva_KALNFOPBFCH = 0xC1A5030u;
    static constexpr ::std::uintptr_t kRva_HCJHFBEPHLL = 0xC1A54D0u;
    static constexpr ::std::uintptr_t kRva_KGGLNAHKECB = 0xC1A5580u;
    static constexpr ::std::uintptr_t kRva_PIEBLMHAHDD = 0xC1A5460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNKMKNJACFP_TypeDefinitionIndex = 75486u;
#pragma pack(push, 1)
class JNKMKNJACFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1A4EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PDHBABIFIML = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PDHBABIFIML { static constexpr ::std::uintptr_t rva = 0xC1A4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHBABIFIML"; using Fn = Fn_PDHBABIFIML; };
    ::System::Void PDHBABIFIML(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_PDHBABIFIML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_PDHBABIFIML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KALNFOPBFCH = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentShieldChange*, const ::MethodInfo*);
    struct Hook_KALNFOPBFCH { static constexpr ::std::uintptr_t rva = 0xC1A5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALNFOPBFCH"; using Fn = Fn_KALNFOPBFCH; };
    ::System::Void KALNFOPBFCH(::RPG::GameCore::AbilityCurrentShieldChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_KALNFOPBFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentShieldChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_KALNFOPBFCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCJHFBEPHLL = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HCJHFBEPHLL { static constexpr ::std::uintptr_t rva = 0xC1A54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJHFBEPHLL"; using Fn = Fn_HCJHFBEPHLL; };
    ::RPG::GameCore::GameEntity* HCJHFBEPHLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_HCJHFBEPHLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_HCJHFBEPHLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGGLNAHKECB = ::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_KGGLNAHKECB { static constexpr ::std::uintptr_t rva = 0xC1A5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGLNAHKECB"; using Fn = Fn_KGGLNAHKECB; };
    ::RPG::GameCore::BattleInstance* KGGLNAHKECB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_KGGLNAHKECB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_KGGLNAHKECB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIEBLMHAHDD = ::RPG::GameCore::EntityManager* (*)(void*, const ::MethodInfo*);
    struct Hook_PIEBLMHAHDD { static constexpr ::std::uintptr_t rva = 0xC1A5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIEBLMHAHDD"; using Fn = Fn_PIEBLMHAHDD; };
    ::RPG::GameCore::EntityManager* PIEBLMHAHDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNKMKNJACFP_PIEBLMHAHDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNKMKNJACFP_PIEBLMHAHDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNKMKNJACFP) == 0x10, "JNKMKNJACFP size mismatch");
UNITYSDK_DIAG_POP
