#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TabStepWrapMode.h"

#define DBIIKKKFHMG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D7460)
#define DBIIKKKFHMG_HJJFPMGCKNL_OFFSET UNITYSDK_OFFSET(0xF5D75A0)
#define DBIIKKKFHMG_OONAPGCBEEK_OFFSET UNITYSDK_OFFSET(0xF5D7880)
#define DBIIKKKFHMG_JLCCBBHOGOL_OFFSET UNITYSDK_OFFSET(0xF5D77D0)
#define DBIIKKKFHMG_GJKLDBCBJMF_OFFSET UNITYSDK_OFFSET(0xF5D7720)
#define DBIIKKKFHMG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5D7A00)

namespace offsets {
struct DBIIKKKFHMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51805u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKIPKDPOIJL = 0x10u;
    static constexpr ::std::size_t kField_PINMDNOOGIP = 0x18u;
    static constexpr ::std::size_t kField_CKLPGMNBODG = 0x20u;
    static constexpr ::std::size_t kField_KHAKIPGJHPG = 0x28u;
    static constexpr ::std::size_t kField_PEOHNLJEFLJ = 0x30u;
    static constexpr ::std::size_t kField_AGKMDEHIECJ = 0x38u;
    static constexpr ::std::size_t kField_NBPGFOFLGJC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D7460u;
    static constexpr ::std::uintptr_t kRva_HJJFPMGCKNL = 0xF5D75A0u;
    static constexpr ::std::uintptr_t kRva_OONAPGCBEEK = 0xF5D7880u;
    static constexpr ::std::uintptr_t kRva_JLCCBBHOGOL = 0xF5D77D0u;
    static constexpr ::std::uintptr_t kRva_GJKLDBCBJMF = 0xF5D7720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5D7A00u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBIIKKKFHMG_TypeDefinitionIndex = 51805u;
#pragma pack(push, 1)
class DBIIKKKFHMG : public ::Il2CppObject {
public:
    ::RPG::Client::AnimatorButton* KKIPKDPOIJL; // 0x10
    ::UnityEngine::Events::UnityAction* PINMDNOOGIP; // 0x18
    ::UnityEngine::Events::UnityAction* CKLPGMNBODG; // 0x20
    ::RPG::Client::AnimatorButton* KHAKIPGJHPG; // 0x28
    ::RPG::Client::TabView* PEOHNLJEFLJ; // 0x30
    ::GKMHPIPOKLE* AGKMDEHIECJ; // 0x38
    ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode NBPGFOFLGJC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TabView*, ::RPG::Client::AnimatorButton*, ::RPG::Client::AnimatorButton*, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode, ::GKMHPIPOKLE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TabView* a1, ::RPG::Client::AnimatorButton* a2, ::RPG::Client::AnimatorButton* a3, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode a4, ::GKMHPIPOKLE* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIIKKKFHMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TabView*, ::RPG::Client::AnimatorButton*, ::RPG::Client::AnimatorButton*, ::Sofa::Runtime::ReactiveBinding::TabStepWrapMode, ::GKMHPIPOKLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIIKKKFHMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HJJFPMGCKNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJJFPMGCKNL { static constexpr ::std::uintptr_t rva = 0xF5D75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJFPMGCKNL"; using Fn = Fn_HJJFPMGCKNL; };
    ::System::Void HJJFPMGCKNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIIKKKFHMG_HJJFPMGCKNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIIKKKFHMG_HJJFPMGCKNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OONAPGCBEEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OONAPGCBEEK { static constexpr ::std::uintptr_t rva = 0xF5D7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONAPGCBEEK"; using Fn = Fn_OONAPGCBEEK; };
    ::System::Void OONAPGCBEEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIIKKKFHMG_OONAPGCBEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIIKKKFHMG_OONAPGCBEEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLCCBBHOGOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLCCBBHOGOL { static constexpr ::std::uintptr_t rva = 0xF5D77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCCBBHOGOL"; using Fn = Fn_JLCCBBHOGOL; };
    ::System::Boolean JLCCBBHOGOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIIKKKFHMG_JLCCBBHOGOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIIKKKFHMG_JLCCBBHOGOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJKLDBCBJMF = ::System::Boolean (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*);
    struct Hook_GJKLDBCBJMF { static constexpr ::std::uintptr_t rva = 0xF5D7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJKLDBCBJMF"; using Fn = Fn_GJKLDBCBJMF; };
    ::System::Boolean GJKLDBCBJMF(::RPG::Client::AnimatorButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIIKKKFHMG_GJKLDBCBJMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AnimatorButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIIKKKFHMG_GJKLDBCBJMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5D7A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIIKKKFHMG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIIKKKFHMG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBIIKKKFHMG) == 0x48, "DBIIKKKFHMG size mismatch");
static_assert(offsetof(DBIIKKKFHMG, KKIPKDPOIJL) == 0x10, "DBIIKKKFHMG.KKIPKDPOIJL offset mismatch");
static_assert(offsetof(DBIIKKKFHMG, PINMDNOOGIP) == 0x18, "DBIIKKKFHMG.PINMDNOOGIP offset mismatch");
static_assert(offsetof(DBIIKKKFHMG, CKLPGMNBODG) == 0x20, "DBIIKKKFHMG.CKLPGMNBODG offset mismatch");
static_assert(offsetof(DBIIKKKFHMG, KHAKIPGJHPG) == 0x28, "DBIIKKKFHMG.KHAKIPGJHPG offset mismatch");
static_assert(offsetof(DBIIKKKFHMG, PEOHNLJEFLJ) == 0x30, "DBIIKKKFHMG.PEOHNLJEFLJ offset mismatch");
static_assert(offsetof(DBIIKKKFHMG, AGKMDEHIECJ) == 0x38, "DBIIKKKFHMG.AGKMDEHIECJ offset mismatch");
static_assert(offsetof(DBIIKKKFHMG, NBPGFOFLGJC) == 0x40, "DBIIKKKFHMG.NBPGFOFLGJC offset mismatch");
UNITYSDK_DIAG_POP
