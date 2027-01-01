#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOOHMOLKDCA_CTOR_OFFSET UNITYSDK_OFFSET(0xD14F580)
#define BOOHMOLKDCA_DGEDEBKMBPG_OFFSET UNITYSDK_OFFSET(0xD14EC10)
#define BOOHMOLKDCA_DGEDEBKMBPG_OFFSET_2 UNITYSDK_OFFSET(0xD14F4F0)
#define BOOHMOLKDCA_GEPMKGAJMNP_OFFSET UNITYSDK_OFFSET(0xD14F430)
#define BOOHMOLKDCA_FPDICBGPCDE_OFFSET UNITYSDK_OFFSET(0xD14EE60)

namespace offsets {
struct BOOHMOLKDCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74745u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14F580u;
    static constexpr ::std::uintptr_t kRva_DGEDEBKMBPG = 0xD14EC10u;
    static constexpr int kSlot_DGEDEBKMBPG = 4;
    static constexpr ::std::uintptr_t kRva_DGEDEBKMBPG_2 = 0xD14F4F0u;
    static constexpr int kSlot_DGEDEBKMBPG_2 = 5;
    static constexpr ::std::uintptr_t kRva_GEPMKGAJMNP = 0xD14F430u;
    static constexpr ::std::uintptr_t kRva_FPDICBGPCDE = 0xD14EE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOOHMOLKDCA_TypeDefinitionIndex = 74745u;
#pragma pack(push, 1)
class BOOHMOLKDCA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOHMOLKDCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOHMOLKDCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGEDEBKMBPG = ::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_DGEDEBKMBPG { static constexpr ::std::uintptr_t rva = 0xD14EC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGEDEBKMBPG"; using Fn = Fn_DGEDEBKMBPG; };
    ::GOJNGCCBOGI* DGEDEBKMBPG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOHMOLKDCA_DGEDEBKMBPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOHMOLKDCA_DGEDEBKMBPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GOJNGCCBOGI* CallVirtual_DGEDEBKMBPG(::RPG::GameCore::TurnBasedModifierInstance* a1) {
        return ::unitysdk::invoke_virtual<::GOJNGCCBOGI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DGEDEBKMBPG_2 = ::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*);
    struct Hook_DGEDEBKMBPG_2 { static constexpr ::std::uintptr_t rva = 0xD14F4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DGEDEBKMBPG"; using Fn = Fn_DGEDEBKMBPG_2; };
    ::GOJNGCCBOGI* DGEDEBKMBPG_2(::RPG::Client::BattleBuffToastNotify* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOHMOLKDCA_DGEDEBKMBPG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GOJNGCCBOGI* (*)(void*, ::RPG::Client::BattleBuffToastNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOHMOLKDCA_DGEDEBKMBPG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GOJNGCCBOGI* CallVirtual_DGEDEBKMBPG_2(::RPG::Client::BattleBuffToastNotify* a1) {
        return ::unitysdk::invoke_virtual<::GOJNGCCBOGI*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GEPMKGAJMNP = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_GEPMKGAJMNP { static constexpr ::std::uintptr_t rva = 0xD14F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEPMKGAJMNP"; using Fn = Fn_GEPMKGAJMNP; };
    ::System::Boolean GEPMKGAJMNP(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOHMOLKDCA_GEPMKGAJMNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOHMOLKDCA_GEPMKGAJMNP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPDICBGPCDE = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_FPDICBGPCDE { static constexpr ::std::uintptr_t rva = 0xD14EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDICBGPCDE"; using Fn = Fn_FPDICBGPCDE; };
    ::Il2CppArray<::Il2CppObject*>* FPDICBGPCDE(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::StatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOHMOLKDCA_FPDICBGPCDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOHMOLKDCA_FPDICBGPCDE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOOHMOLKDCA) == 0x10, "BOOHMOLKDCA size mismatch");
UNITYSDK_DIAG_POP
