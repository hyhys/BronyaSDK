#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEJDPGGKEIO_CTOR_OFFSET UNITYSDK_OFFSET(0x17463390)
#define GEJDPGGKEIO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17462BA0)
#define GEJDPGGKEIO_AACICDDNFHK_OFFSET UNITYSDK_OFFSET(0x174631D0)

namespace offsets {
struct GEJDPGGKEIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17463390u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17462BA0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_AACICDDNFHK = 0x174631D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEJDPGGKEIO_TypeDefinitionIndex = 81257u;
#pragma pack(push, 1)
class GEJDPGGKEIO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17463390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJDPGGKEIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJDPGGKEIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17462BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJDPGGKEIO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOGNBKGNPFD*, ::Il2CppList<::Entitas::IEntity*>*, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJDPGGKEIO_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::IOGNBKGNPFD* a1, ::Il2CppList<::Entitas::IEntity*>* a2, ::RPG::GameCore::BaseLittleGameAbilityEffectConfig* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_AACICDDNFHK = ::System::Boolean (*)(::BCLKDMAHONE*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_AACICDDNFHK { static constexpr ::std::uintptr_t rva = 0x174631D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACICDDNFHK"; using Fn = Fn_AACICDDNFHK; };
    static ::System::Boolean AACICDDNFHK(::BCLKDMAHONE* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJDPGGKEIO_AACICDDNFHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCLKDMAHONE*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJDPGGKEIO_AACICDDNFHK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEJDPGGKEIO) == 0x10, "GEJDPGGKEIO size mismatch");
UNITYSDK_DIAG_POP
