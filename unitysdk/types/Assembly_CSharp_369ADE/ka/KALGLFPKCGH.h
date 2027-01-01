#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define KALGLFPKCGH_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FF8A0)
#define KALGLFPKCGH_ONBIND_OFFSET UNITYSDK_OFFSET(0xC1FF430)
#define KALGLFPKCGH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC1FF630)
#define KALGLFPKCGH_GPAHMMGLFGA_OFFSET UNITYSDK_OFFSET(0xC1FF810)

namespace offsets {
struct KALGLFPKCGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75559u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGKMPLIICNA = 0x68u;
    static constexpr ::std::size_t kField_IILLJBCGOOJ = 0x70u;
    static constexpr ::std::size_t kField_PBAMNMKPJIN = 0x78u;
    static constexpr ::std::size_t kField_EHHMNHMEFEB = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FF8A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC1FF430u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC1FF630u;
    static constexpr ::std::uintptr_t kRva_GPAHMMGLFGA = 0xC1FF810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KALGLFPKCGH_TypeDefinitionIndex = 75559u;
#pragma pack(push, 1)
class KALGLFPKCGH : public ::FMPCODLIOLG {
public:
    using u_u_c_u_DisplayClass2_0 = ::KALGLFPKCGH__u_u_c_u_DisplayClass2_0;
    ::UnityEngine::Transform* MGKMPLIICNA; // 0x68
    ::UnityEngine::Transform* IILLJBCGOOJ; // 0x70
    ::UnityEngine::Transform* PBAMNMKPJIN; // 0x78
    ::UnityEngine::Transform* EHHMNHMEFEB; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALGLFPKCGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALGLFPKCGH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC1FF430u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALGLFPKCGH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALGLFPKCGH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC1FF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALGLFPKCGH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALGLFPKCGH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPAHMMGLFGA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPAHMMGLFGA { static constexpr ::std::uintptr_t rva = 0xC1FF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAHMMGLFGA"; using Fn = Fn_GPAHMMGLFGA; };
    ::System::Void GPAHMMGLFGA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KALGLFPKCGH_GPAHMMGLFGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KALGLFPKCGH_GPAHMMGLFGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KALGLFPKCGH) == 0x88, "KALGLFPKCGH size mismatch");
static_assert(offsetof(KALGLFPKCGH, MGKMPLIICNA) == 0x68, "KALGLFPKCGH.MGKMPLIICNA offset mismatch");
static_assert(offsetof(KALGLFPKCGH, IILLJBCGOOJ) == 0x70, "KALGLFPKCGH.IILLJBCGOOJ offset mismatch");
static_assert(offsetof(KALGLFPKCGH, PBAMNMKPJIN) == 0x78, "KALGLFPKCGH.PBAMNMKPJIN offset mismatch");
static_assert(offsetof(KALGLFPKCGH, EHHMNHMEFEB) == 0x80, "KALGLFPKCGH.EHHMNHMEFEB offset mismatch");
UNITYSDK_DIAG_POP
