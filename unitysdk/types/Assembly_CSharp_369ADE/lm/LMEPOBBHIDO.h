#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TabStepWrapMode.h"
#include "unitysdk/types/Sofa_Core_006D2D/fk/FKEJHCJGFJL.h"

#define LMEPOBBHIDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC788F80)
#define LMEPOBBHIDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC788F90)

namespace offsets {
struct LMEPOBBHIDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51804u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHAKIPGJHPG = 0x10u;
    static constexpr ::std::size_t kField_KKIPKDPOIJL = 0x18u;
    static constexpr ::std::size_t kField_NBPGFOFLGJC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC788F80u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC788F90u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMEPOBBHIDO_TypeDefinitionIndex = 51804u;
#pragma pack(push, 1)
class LMEPOBBHIDO : public ::Il2CppObject {
public:
    ::RPG::Client::AnimatorButton* KHAKIPGJHPG; // 0x10
    ::RPG::Client::AnimatorButton* KKIPKDPOIJL; // 0x18
    ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode NBPGFOFLGJC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::RPG::Client::AnimatorButton*, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC788F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AnimatorButton* a1, ::RPG::Client::AnimatorButton* a2, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEPOBBHIDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AnimatorButton*, ::RPG::Client::AnimatorButton*, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEPOBBHIDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC788F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEPOBBHIDO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEJHCJGFJL, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEPOBBHIDO_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::FKEJHCJGFJL a1, ::UnityEngine::Object* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMEPOBBHIDO) == 0x28, "LMEPOBBHIDO size mismatch");
static_assert(offsetof(LMEPOBBHIDO, KHAKIPGJHPG) == 0x10, "LMEPOBBHIDO.KHAKIPGJHPG offset mismatch");
static_assert(offsetof(LMEPOBBHIDO, KKIPKDPOIJL) == 0x18, "LMEPOBBHIDO.KKIPKDPOIJL offset mismatch");
static_assert(offsetof(LMEPOBBHIDO, NBPGFOFLGJC) == 0x20, "LMEPOBBHIDO.NBPGFOFLGJC offset mismatch");
UNITYSDK_DIAG_POP
