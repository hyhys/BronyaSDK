#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kk/KKEFMOKEJIF.h"

#define LFDKHFHAMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC64D6B0)
#define LFDKHFHAMIJ_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC64D1C0)
#define LFDKHFHAMIJ_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC64D280)
#define LFDKHFHAMIJ_IKJGAKMBFPO_OFFSET UNITYSDK_OFFSET(0xC64D350)
#define LFDKHFHAMIJ_NJHIHCDLBCG_OFFSET UNITYSDK_OFFSET(0xC64D510)

namespace offsets {
struct LFDKHFHAMIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56239u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOOAFCNNHFM = 0x18u;
    static constexpr ::std::size_t kField_MKKEEJFKIPH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC64D6B0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC64D1C0u;
    static constexpr int kSlot_DAMDMJJKLON = 8;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC64D280u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_IKJGAKMBFPO = 0xC64D350u;
    static constexpr ::std::uintptr_t kRva_NJHIHCDLBCG = 0xC64D510u;
    static constexpr int kSlot_NJHIHCDLBCG = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFDKHFHAMIJ_TypeDefinitionIndex = 56239u;
#pragma pack(push, 1)
class LFDKHFHAMIJ : public ::KKEFMOKEJIF {
public:
    ::Il2CppArray<::RPG::GameCore::RtCharacterState>* LOOAFCNNHFM; // 0x18
    ::IKPJIFCNIDG* MKKEEJFKIPH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC64D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDKHFHAMIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDKHFHAMIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC64D1C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDKHFHAMIJ_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDKHFHAMIJ_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC64D280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDKHFHAMIJ_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDKHFHAMIJ_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IKJGAKMBFPO = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtCharacterState>*, const ::MethodInfo*);
    struct Hook_IKJGAKMBFPO { static constexpr ::std::uintptr_t rva = 0xC64D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKJGAKMBFPO"; using Fn = Fn_IKJGAKMBFPO; };
    ::System::Void IKJGAKMBFPO(::Il2CppArray<::RPG::GameCore::RtCharacterState>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDKHFHAMIJ_IKJGAKMBFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::RtCharacterState>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDKHFHAMIJ_IKJGAKMBFPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJHIHCDLBCG = ::System::Void (*)(void*, ::RPG::GameCore::RtCharacterState, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*);
    struct Hook_NJHIHCDLBCG { static constexpr ::std::uintptr_t rva = 0xC64D510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NJHIHCDLBCG"; using Fn = Fn_NJHIHCDLBCG; };
    ::System::Void NJHIHCDLBCG(::RPG::GameCore::RtCharacterState a1, ::RPG::GameCore::RtCharacterState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFDKHFHAMIJ_NJHIHCDLBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtCharacterState, ::RPG::GameCore::RtCharacterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFDKHFHAMIJ_NJHIHCDLBCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NJHIHCDLBCG(::RPG::GameCore::RtCharacterState a1, ::RPG::GameCore::RtCharacterState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFDKHFHAMIJ) == 0x28, "LFDKHFHAMIJ size mismatch");
static_assert(offsetof(LFDKHFHAMIJ, LOOAFCNNHFM) == 0x18, "LFDKHFHAMIJ.LOOAFCNNHFM offset mismatch");
static_assert(offsetof(LFDKHFHAMIJ, MKKEEJFKIPH) == 0x20, "LFDKHFHAMIJ.MKKEEJFKIPH offset mismatch");
UNITYSDK_DIAG_POP
