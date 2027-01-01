#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POKLKMOKPJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CFF20)
#define POKLKMOKPJC_PHJILFCMIBF_OFFSET UNITYSDK_OFFSET(0xD4CFA80)
#define POKLKMOKPJC_LHPFICIGLMP_OFFSET UNITYSDK_OFFSET(0xD4CFAD0)
#define POKLKMOKPJC_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xD4CFAE0)
#define POKLKMOKPJC_MLEIJPGFLPD_OFFSET UNITYSDK_OFFSET(0xD4CFC10)
#define POKLKMOKPJC_IBIMCLMLHFA_OFFSET UNITYSDK_OFFSET(0xD4CFCB0)
#define POKLKMOKPJC_AIFKAKDJOJK_OFFSET UNITYSDK_OFFSET(0xD4CFDA0)
#define POKLKMOKPJC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD4CFEB0)

namespace offsets {
struct POKLKMOKPJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJDBDLKKDFC = 0x10u;
    static constexpr ::std::size_t kField_HFOOLDDNDLK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CFF20u;
    static constexpr ::std::uintptr_t kRva_PHJILFCMIBF = 0xD4CFA80u;
    static constexpr int kSlot_PHJILFCMIBF = 4;
    static constexpr ::std::uintptr_t kRva_LHPFICIGLMP = 0xD4CFAD0u;
    static constexpr int kSlot_LHPFICIGLMP = 5;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xD4CFAE0u;
    static constexpr ::std::uintptr_t kRva_MLEIJPGFLPD = 0xD4CFC10u;
    static constexpr int kSlot_MLEIJPGFLPD = 6;
    static constexpr ::std::uintptr_t kRva_IBIMCLMLHFA = 0xD4CFCB0u;
    static constexpr int kSlot_IBIMCLMLHFA = 7;
    static constexpr ::std::uintptr_t kRva_AIFKAKDJOJK = 0xD4CFDA0u;
    static constexpr int kSlot_AIFKAKDJOJK = 8;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD4CFEB0u;
    static constexpr int kSlot_KHGIKBFDLFB = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POKLKMOKPJC_TypeDefinitionIndex = 73163u;
#pragma pack(push, 1)
class POKLKMOKPJC : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* JJDBDLKKDFC; // 0x10
    ::RPG::GameCore::GameEntity* HFOOLDDNDLK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHJILFCMIBF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHJILFCMIBF { static constexpr ::std::uintptr_t rva = 0xD4CFA80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHJILFCMIBF"; using Fn = Fn_PHJILFCMIBF; };
    ::System::Int32 PHJILFCMIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_PHJILFCMIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_PHJILFCMIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PHJILFCMIBF() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LHPFICIGLMP = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LHPFICIGLMP { static constexpr ::std::uintptr_t rva = 0xD4CFAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LHPFICIGLMP"; using Fn = Fn_LHPFICIGLMP; };
    ::RPG::GameCore::GameEntity* LHPFICIGLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_LHPFICIGLMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_LHPFICIGLMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_LHPFICIGLMP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xD4CFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLEIJPGFLPD = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLEIJPGFLPD { static constexpr ::std::uintptr_t rva = 0xD4CFC10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MLEIJPGFLPD"; using Fn = Fn_MLEIJPGFLPD; };
    ::UnityEngine::Transform* MLEIJPGFLPD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_MLEIJPGFLPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_MLEIJPGFLPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_MLEIJPGFLPD(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IBIMCLMLHFA = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBIMCLMLHFA { static constexpr ::std::uintptr_t rva = 0xD4CFCB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IBIMCLMLHFA"; using Fn = Fn_IBIMCLMLHFA; };
    ::UnityEngine::Transform* IBIMCLMLHFA(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_IBIMCLMLHFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_IBIMCLMLHFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_IBIMCLMLHFA(::UnityEngine::Transform* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_AIFKAKDJOJK = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AIFKAKDJOJK { static constexpr ::std::uintptr_t rva = 0xD4CFDA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AIFKAKDJOJK"; using Fn = Fn_AIFKAKDJOJK; };
    ::System::Void AIFKAKDJOJK(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_AIFKAKDJOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_AIFKAKDJOJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AIFKAKDJOJK(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD4CFEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKLKMOKPJC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKLKMOKPJC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POKLKMOKPJC) == 0x20, "POKLKMOKPJC size mismatch");
static_assert(offsetof(POKLKMOKPJC, JJDBDLKKDFC) == 0x10, "POKLKMOKPJC.JJDBDLKKDFC offset mismatch");
static_assert(offsetof(POKLKMOKPJC, HFOOLDDNDLK) == 0x18, "POKLKMOKPJC.HFOOLDDNDLK offset mismatch");
UNITYSDK_DIAG_POP
