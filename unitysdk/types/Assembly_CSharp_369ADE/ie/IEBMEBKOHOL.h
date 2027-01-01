#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define IEBMEBKOHOL_CTOR_OFFSET UNITYSDK_OFFSET(0x179DAB90)
#define IEBMEBKOHOL_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0x179DA940)
#define IEBMEBKOHOL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x179DA950)
#define IEBMEBKOHOL_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x179DAAD0)
#define IEBMEBKOHOL_FIEEJEENGED_OFFSET UNITYSDK_OFFSET(0x179DAB80)

namespace offsets {
struct IEBMEBKOHOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMHEJNFCJD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179DAB90u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0x179DA940u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x179DA950u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x179DAAD0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_FIEEJEENGED = 0x179DAB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEBMEBKOHOL_TypeDefinitionIndex = 56041u;
#pragma pack(push, 1)
class IEBMEBKOHOL : public ::GJPFGOGOLBI {
public:
    ::RPG::GameCore::GameEntity* LNMHEJNFCJD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179DAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMEBKOHOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMEBKOHOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0x179DA940u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMEBKOHOL_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMEBKOHOL_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x179DA950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMEBKOHOL_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMEBKOHOL_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x179DAAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMEBKOHOL_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMEBKOHOL_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FIEEJEENGED = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIEEJEENGED { static constexpr ::std::uintptr_t rva = 0x179DAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEEJEENGED"; using Fn = Fn_FIEEJEENGED; };
    ::RPG::GameCore::GameEntity* FIEEJEENGED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEBMEBKOHOL_FIEEJEENGED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEBMEBKOHOL_FIEEJEENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEBMEBKOHOL) == 0x20, "IEBMEBKOHOL size mismatch");
static_assert(offsetof(IEBMEBKOHOL, LNMHEJNFCJD) == 0x18, "IEBMEBKOHOL.LNMHEJNFCJD offset mismatch");
UNITYSDK_DIAG_POP
