#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHHBMMBMCIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1778EA90)
#define HHHBMMBMCIO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1778DE50)
#define HHHBMMBMCIO_AMIHBOCGJEC_OFFSET UNITYSDK_OFFSET(0x1778E460)

namespace offsets {
struct HHHBMMBMCIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778EA90u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1778DE50u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_AMIHBOCGJEC = 0x1778E460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHHBMMBMCIO_TypeDefinitionIndex = 81254u;
#pragma pack(push, 1)
class HHHBMMBMCIO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHBMMBMCIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHBMMBMCIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1778DE50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHBMMBMCIO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHBMMBMCIO_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_AMIHBOCGJEC = ::System::Void (*)(void*, ::IOGNBKGNPFD*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_AMIHBOCGJEC { static constexpr ::std::uintptr_t rva = 0x1778E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMIHBOCGJEC"; using Fn = Fn_AMIHBOCGJEC; };
    ::System::Void AMIHBOCGJEC(::IOGNBKGNPFD* a1, ::BCLKDMAHONE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHBMMBMCIO_AMIHBOCGJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOGNBKGNPFD*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHBMMBMCIO_AMIHBOCGJEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHHBMMBMCIO) == 0x10, "HHHBMMBMCIO size mismatch");
UNITYSDK_DIAG_POP
