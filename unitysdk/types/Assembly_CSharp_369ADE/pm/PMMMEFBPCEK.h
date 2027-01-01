#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define PMMMEFBPCEK_CTOR_OFFSET UNITYSDK_OFFSET(0xD481F30)
#define PMMMEFBPCEK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD481AC0)
#define PMMMEFBPCEK_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD481B60)
#define PMMMEFBPCEK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD481C80)
#define PMMMEFBPCEK_PEGNJCBFPFB_OFFSET UNITYSDK_OFFSET(0xD481ED0)
#define PMMMEFBPCEK_CBIOIPDNAIO_OFFSET UNITYSDK_OFFSET(0xD481D10)
#define PMMMEFBPCEK_NDFIOHCJIFA_OFFSET UNITYSDK_OFFSET(0xD481C20)
#define PMMMEFBPCEK_ELALDJFJDLD_OFFSET UNITYSDK_OFFSET(0xD481DD0)

namespace offsets {
struct PMMMEFBPCEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74427u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PICMKGJOBLH = 0x68u;
    static constexpr ::std::size_t kField_EFCFPGDPOPG = 0x70u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD481F30u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD481AC0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD481B60u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD481C80u;
    static constexpr ::std::uintptr_t kRva_PEGNJCBFPFB = 0xD481ED0u;
    static constexpr ::std::uintptr_t kRva_CBIOIPDNAIO = 0xD481D10u;
    static constexpr ::std::uintptr_t kRva_NDFIOHCJIFA = 0xD481C20u;
    static constexpr ::std::uintptr_t kRva_ELALDJFJDLD = 0xD481DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMMMEFBPCEK_TypeDefinitionIndex = 74427u;
#pragma pack(push, 1)
class PMMMEFBPCEK : public ::FMPCODLIOLG {
public:
    ::IKBAMHGDEJC* PICMKGJOBLH; // 0x68
    ::DFHFOEODPLF* EFCFPGDPOPG; // 0x70
    ::UnityEngine::GameObject* LBNBPMIFDHI; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD481F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD481AC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD481B60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::EFANNBCFAOD*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD481C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::EFANNBCFAOD* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFANNBCFAOD*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEGNJCBFPFB = ::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*);
    struct Hook_PEGNJCBFPFB { static constexpr ::std::uintptr_t rva = 0xD481ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEGNJCBFPFB"; using Fn = Fn_PEGNJCBFPFB; };
    ::System::Void PEGNJCBFPFB(::GAHPNAEGACM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_PEGNJCBFPFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAHPNAEGACM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_PEGNJCBFPFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBIOIPDNAIO = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CBIOIPDNAIO { static constexpr ::std::uintptr_t rva = 0xD481D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIOIPDNAIO"; using Fn = Fn_CBIOIPDNAIO; };
    ::System::Void CBIOIPDNAIO(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_CBIOIPDNAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_CBIOIPDNAIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDFIOHCJIFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDFIOHCJIFA { static constexpr ::std::uintptr_t rva = 0xD481C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFIOHCJIFA"; using Fn = Fn_NDFIOHCJIFA; };
    ::System::Void NDFIOHCJIFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_NDFIOHCJIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_NDFIOHCJIFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELALDJFJDLD = ::System::Void (*)(void*, ::Il2CppArray<::ECBCBEIADBI*>*, const ::MethodInfo*);
    struct Hook_ELALDJFJDLD { static constexpr ::std::uintptr_t rva = 0xD481DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELALDJFJDLD"; using Fn = Fn_ELALDJFJDLD; };
    ::System::Void ELALDJFJDLD(::Il2CppArray<::ECBCBEIADBI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMMEFBPCEK_ELALDJFJDLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::ECBCBEIADBI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMMEFBPCEK_ELALDJFJDLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMMMEFBPCEK) == 0x80, "PMMMEFBPCEK size mismatch");
static_assert(offsetof(PMMMEFBPCEK, PICMKGJOBLH) == 0x68, "PMMMEFBPCEK.PICMKGJOBLH offset mismatch");
static_assert(offsetof(PMMMEFBPCEK, EFCFPGDPOPG) == 0x70, "PMMMEFBPCEK.EFCFPGDPOPG offset mismatch");
static_assert(offsetof(PMMMEFBPCEK, LBNBPMIFDHI) == 0x78, "PMMMEFBPCEK.LBNBPMIFDHI offset mismatch");
UNITYSDK_DIAG_POP
