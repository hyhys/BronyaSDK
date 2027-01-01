#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JBHJMGCPBNN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7E0A0)
#define JBHJMGCPBNN_ONBIND_OFFSET UNITYSDK_OFFSET(0xBF7D910)
#define JBHJMGCPBNN_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xBF7DBB0)
#define JBHJMGCPBNN_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xBF7DF20)
#define JBHJMGCPBNN_OHNODFLDOGI_OFFSET UNITYSDK_OFFSET(0xBF7DF90)
#define JBHJMGCPBNN_KPAFBJFNFJA_OFFSET UNITYSDK_OFFSET(0xBF7E050)
#define JBHJMGCPBNN_ONBIND_B_1_0_OFFSET UNITYSDK_OFFSET(0xBF7E0E0)

namespace offsets {
struct JBHJMGCPBNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75564u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x68u;
    static constexpr ::std::size_t kField_PDKECBBIBBP = 0x70u;
    static constexpr ::std::size_t kField_GOHFAIIDICB = 0x78u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x80u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7E0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBF7D910u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xBF7DBB0u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xBF7DF20u;
    static constexpr ::std::uintptr_t kRva_OHNODFLDOGI = 0xBF7DF90u;
    static constexpr ::std::uintptr_t kRva_KPAFBJFNFJA = 0xBF7E050u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_1_0 = 0xBF7E0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBHJMGCPBNN_TypeDefinitionIndex = 75564u;
#pragma pack(push, 1)
class JBHJMGCPBNN : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* KCOAILOHDND; // 0x68
    ::UnityEngine::UI::Text* PDKECBBIBBP; // 0x70
    ::UnityEngine::UI::Text* GOHFAIIDICB; // 0x78
    ::Il2CppObject* CIFOILLJFNF; // 0x80
    ::UnityEngine::Vector2 IKKNJMJCDOJ; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBF7D910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::OGFNMNGJPIC*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xBF7DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::OGFNMNGJPIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGFNMNGJPIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xBF7DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHNODFLDOGI = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OHNODFLDOGI { static constexpr ::std::uintptr_t rva = 0xBF7DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNODFLDOGI"; using Fn = Fn_OHNODFLDOGI; };
    ::System::Void OHNODFLDOGI(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_OHNODFLDOGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_OHNODFLDOGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPAFBJFNFJA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPAFBJFNFJA { static constexpr ::std::uintptr_t rva = 0xBF7E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAFBJFNFJA"; using Fn = Fn_KPAFBJFNFJA; };
    ::System::Void KPAFBJFNFJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_KPAFBJFNFJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_KPAFBJFNFJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBind_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xBF7E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__1_0"; using Fn = Fn_u_u_OnBind_b_u_1_0; };
    ::System::Void u_u_OnBind_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBHJMGCPBNN_ONBIND_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBHJMGCPBNN_ONBIND_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBHJMGCPBNN) == 0x90, "JBHJMGCPBNN size mismatch");
static_assert(offsetof(JBHJMGCPBNN, KCOAILOHDND) == 0x68, "JBHJMGCPBNN.KCOAILOHDND offset mismatch");
static_assert(offsetof(JBHJMGCPBNN, PDKECBBIBBP) == 0x70, "JBHJMGCPBNN.PDKECBBIBBP offset mismatch");
static_assert(offsetof(JBHJMGCPBNN, GOHFAIIDICB) == 0x78, "JBHJMGCPBNN.GOHFAIIDICB offset mismatch");
static_assert(offsetof(JBHJMGCPBNN, CIFOILLJFNF) == 0x80, "JBHJMGCPBNN.CIFOILLJFNF offset mismatch");
static_assert(offsetof(JBHJMGCPBNN, IKKNJMJCDOJ) == 0x88, "JBHJMGCPBNN.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
