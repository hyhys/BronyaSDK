#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FFLGILJOEGH_CTOR_OFFSET UNITYSDK_OFFSET(0x1718ED20)
#define FFLGILJOEGH_ONBIND_OFFSET UNITYSDK_OFFSET(0x1718EB80)
#define FFLGILJOEGH_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0x1718EC40)

namespace offsets {
struct FFLGILJOEGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74956u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PODEIFDONLC = 0x68u;
    static constexpr ::std::size_t kField_OENDKKCKOEG = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1718ED20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1718EB80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0x1718EC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLGILJOEGH_TypeDefinitionIndex = 74956u;
#pragma pack(push, 1)
class FFLGILJOEGH : public ::FMPCODLIOLG {
public:
    ::NGDBMBLAMEF* PODEIFDONLC; // 0x68
    ::MFPIHMCMONL* OENDKKCKOEG; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1718ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGILJOEGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGILJOEGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1718EB80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGILJOEGH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGILJOEGH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0x1718EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLGILJOEGH_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLGILJOEGH_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLGILJOEGH) == 0x78, "FFLGILJOEGH size mismatch");
static_assert(offsetof(FFLGILJOEGH, PODEIFDONLC) == 0x68, "FFLGILJOEGH.PODEIFDONLC offset mismatch");
static_assert(offsetof(FFLGILJOEGH, OENDKKCKOEG) == 0x70, "FFLGILJOEGH.OENDKKCKOEG offset mismatch");
UNITYSDK_DIAG_POP
