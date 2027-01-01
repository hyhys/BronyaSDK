#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gp/GPMFOHDCMFF.h"

#define EIDJMCKOHEK_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB2470)
#define EIDJMCKOHEK_ONBIND_OFFSET UNITYSDK_OFFSET(0x16EB1E10)
#define EIDJMCKOHEK_ONRETURN_OFFSET UNITYSDK_OFFSET(0x16EB1F20)
#define EIDJMCKOHEK_GGAHGOJJBIP_OFFSET UNITYSDK_OFFSET(0x16EB1F70)
#define EIDJMCKOHEK_AJLCJJOOOOE_OFFSET UNITYSDK_OFFSET(0x16EB2070)
#define EIDJMCKOHEK_BBCHOBKBAED_OFFSET UNITYSDK_OFFSET(0x16EB20C0)
#define EIDJMCKOHEK_OFNNKAKNCFB_OFFSET UNITYSDK_OFFSET(0x16EB21E0)
#define EIDJMCKOHEK_GMFCFCGIOEB_OFFSET UNITYSDK_OFFSET(0x16EB2270)

namespace offsets {
struct EIDJMCKOHEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74966u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB2470u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16EB1E10u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x16EB1F20u;
    static constexpr int kSlot_OnReturn = 26;
    static constexpr ::std::uintptr_t kRva_GGAHGOJJBIP = 0x16EB1F70u;
    static constexpr int kSlot_GGAHGOJJBIP = 27;
    static constexpr ::std::uintptr_t kRva_AJLCJJOOOOE = 0x16EB2070u;
    static constexpr ::std::uintptr_t kRva_BBCHOBKBAED = 0x16EB20C0u;
    static constexpr ::std::uintptr_t kRva_OFNNKAKNCFB = 0x16EB21E0u;
    static constexpr ::std::uintptr_t kRva_GMFCFCGIOEB = 0x16EB2270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIDJMCKOHEK_TypeDefinitionIndex = 74966u;
#pragma pack(push, 1)
class EIDJMCKOHEK : public ::GPMFOHDCMFF {
public:
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16EB1E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x16EB1F20u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GGAHGOJJBIP = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_GGAHGOJJBIP { static constexpr ::std::uintptr_t rva = 0x16EB1F70u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GGAHGOJJBIP"; using Fn = Fn_GGAHGOJJBIP; };
    ::System::Void GGAHGOJJBIP(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_GGAHGOJJBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_GGAHGOJJBIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GGAHGOJJBIP(::KCMGAIFFBPL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_AJLCJJOOOOE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AJLCJJOOOOE { static constexpr ::std::uintptr_t rva = 0x16EB2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLCJJOOOOE"; using Fn = Fn_AJLCJJOOOOE; };
    ::System::Void AJLCJJOOOOE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_AJLCJJOOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_AJLCJJOOOOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBCHOBKBAED = ::System::Void (*)(void*, ::Il2CppList<::MDDJNELCOMK*>*, const ::MethodInfo*);
    struct Hook_BBCHOBKBAED { static constexpr ::std::uintptr_t rva = 0x16EB20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBCHOBKBAED"; using Fn = Fn_BBCHOBKBAED; };
    ::System::Void BBCHOBKBAED(::Il2CppList<::MDDJNELCOMK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_BBCHOBKBAED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MDDJNELCOMK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_BBCHOBKBAED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFNNKAKNCFB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OFNNKAKNCFB { static constexpr ::std::uintptr_t rva = 0x16EB21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNNKAKNCFB"; using Fn = Fn_OFNNKAKNCFB; };
    ::System::Void OFNNKAKNCFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_OFNNKAKNCFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_OFNNKAKNCFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMFCFCGIOEB = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*);
    struct Hook_GMFCFCGIOEB { static constexpr ::std::uintptr_t rva = 0x16EB2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFCFCGIOEB"; using Fn = Fn_GMFCFCGIOEB; };
    ::System::Void GMFCFCGIOEB(::UnityEngine::Animator* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDJMCKOHEK_GMFCFCGIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDJMCKOHEK_GMFCFCGIOEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIDJMCKOHEK) == 0x78, "EIDJMCKOHEK size mismatch");
static_assert(offsetof(EIDJMCKOHEK, CFNGLMDMENE) == 0x70, "EIDJMCKOHEK.CFNGLMDMENE offset mismatch");
UNITYSDK_DIAG_POP
