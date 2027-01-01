#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCPJBCMKMIK_CTOR_OFFSET UNITYSDK_OFFSET(0xF87A830)
#define DCPJBCMKMIK_BDDDKINALPG_OFFSET UNITYSDK_OFFSET(0xF87A000)
#define DCPJBCMKMIK_HGOCMAKIHBC_OFFSET UNITYSDK_OFFSET(0xF87A4F0)

namespace offsets {
struct DCPJBCMKMIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF87A830u;
    static constexpr ::std::uintptr_t kRva_BDDDKINALPG = 0xF87A000u;
    static constexpr ::std::uintptr_t kRva_HGOCMAKIHBC = 0xF87A4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCPJBCMKMIK_TypeDefinitionIndex = 84088u;
#pragma pack(push, 1)
class DCPJBCMKMIK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF87A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPJBCMKMIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPJBCMKMIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDDDKINALPG = ::System::Void (*)(void*, ::ICLHCMBJDAN*, ::Il2CppObject*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*);
    struct Hook_BDDDKINALPG { static constexpr ::std::uintptr_t rva = 0xF87A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDDKINALPG"; using Fn = Fn_BDDDKINALPG; };
    ::System::Void BDDDKINALPG(::ICLHCMBJDAN* a1, ::Il2CppObject* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPJBCMKMIK_BDDDKINALPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICLHCMBJDAN*, ::Il2CppObject*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPJBCMKMIK_BDDDKINALPG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGOCMAKIHBC = ::System::Void (*)(void*, ::ICLHCMBJDAN*, ::Il2CppObject*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_HGOCMAKIHBC { static constexpr ::std::uintptr_t rva = 0xF87A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOCMAKIHBC"; using Fn = Fn_HGOCMAKIHBC; };
    ::System::Void HGOCMAKIHBC(::ICLHCMBJDAN* a1, ::Il2CppObject* a2, ::RPG::GameCore::LittleGameAbilityAttributeType a3, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCPJBCMKMIK_HGOCMAKIHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICLHCMBJDAN*, ::Il2CppObject*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCPJBCMKMIK_HGOCMAKIHBC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCPJBCMKMIK) == 0x10, "DCPJBCMKMIK size mismatch");
UNITYSDK_DIAG_POP
