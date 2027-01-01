#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FIMPMCCMPPE__NGGODOLLFEM__WaitingState.h"

#define FIMPMCCMPPE_NGGODOLLFEM_CTOR_OFFSET UNITYSDK_OFFSET(0x17200AD0)
#define FIMPMCCMPPE_NGGODOLLFEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x172011F0)
#define FIMPMCCMPPE_NGGODOLLFEM_LKINLAMMGID_OFFSET UNITYSDK_OFFSET(0x172013A0)
#define FIMPMCCMPPE_NGGODOLLFEM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x172013F0)
#define FIMPMCCMPPE_NGGODOLLFEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17201440)
#define FIMPMCCMPPE_NGGODOLLFEM_JCNGMJOEDHJ_OFFSET UNITYSDK_OFFSET(0x17201610)
#define FIMPMCCMPPE_NGGODOLLFEM_BPPILILFAHI_OFFSET UNITYSDK_OFFSET(0x172016B0)

namespace offsets {
struct FIMPMCCMPPE__NGGODOLLFEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61348u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMNEFFHNIAK = 0x10u;
    static constexpr ::std::size_t kField_COPMANIKIIA = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17200AD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x172011F0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_LKINLAMMGID = 0x172013A0u;
    static constexpr int kSlot_LKINLAMMGID = 6;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x172013F0u;
    static constexpr int kSlot_KHGIKBFDLFB = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17201440u;
    static constexpr int kSlot_JLANKNHFKCN = 7;
    static constexpr ::std::uintptr_t kRva_JCNGMJOEDHJ = 0x17201610u;
    static constexpr ::std::uintptr_t kRva_BPPILILFAHI = 0x172016B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIMPMCCMPPE__NGGODOLLFEM_TypeDefinitionIndex = 61348u;
#pragma pack(push, 1)
class FIMPMCCMPPE__NGGODOLLFEM : public ::Il2CppObject {
public:
    using WaitingState = ::FIMPMCCMPPE__NGGODOLLFEM__WaitingState;
    ::UnityEngine::Animator* PMNEFFHNIAK; // 0x10
    ::UnityEngine::Animation* COPMANIKIIA; // 0x18
    ::FIMPMCCMPPE__NGGODOLLFEM__WaitingState DLNIGFGLPLJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17200AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x172011F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Boolean KPJGDHLENIP(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_KPJGDHLENIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPJGDHLENIP(::UnityEngine::Transform* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LKINLAMMGID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKINLAMMGID { static constexpr ::std::uintptr_t rva = 0x172013A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LKINLAMMGID"; using Fn = Fn_LKINLAMMGID; };
    ::System::Boolean LKINLAMMGID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_LKINLAMMGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_LKINLAMMGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKINLAMMGID() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x172013F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17201440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JCNGMJOEDHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCNGMJOEDHJ { static constexpr ::std::uintptr_t rva = 0x17201610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNGMJOEDHJ"; using Fn = Fn_JCNGMJOEDHJ; };
    ::System::Boolean JCNGMJOEDHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_JCNGMJOEDHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_JCNGMJOEDHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPPILILFAHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPPILILFAHI { static constexpr ::std::uintptr_t rva = 0x172016B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPPILILFAHI"; using Fn = Fn_BPPILILFAHI; };
    ::System::Boolean BPPILILFAHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMPMCCMPPE_NGGODOLLFEM_BPPILILFAHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMPMCCMPPE_NGGODOLLFEM_BPPILILFAHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIMPMCCMPPE__NGGODOLLFEM) == 0x28, "FIMPMCCMPPE__NGGODOLLFEM size mismatch");
static_assert(offsetof(FIMPMCCMPPE__NGGODOLLFEM, PMNEFFHNIAK) == 0x10, "FIMPMCCMPPE__NGGODOLLFEM.PMNEFFHNIAK offset mismatch");
static_assert(offsetof(FIMPMCCMPPE__NGGODOLLFEM, COPMANIKIIA) == 0x18, "FIMPMCCMPPE__NGGODOLLFEM.COPMANIKIIA offset mismatch");
static_assert(offsetof(FIMPMCCMPPE__NGGODOLLFEM, DLNIGFGLPLJ) == 0x20, "FIMPMCCMPPE__NGGODOLLFEM.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
