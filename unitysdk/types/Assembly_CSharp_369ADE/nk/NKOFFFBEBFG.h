#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKOFFFBEBFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCDF6B0)
#define NKOFFFBEBFG_PHJILFCMIBF_OFFSET UNITYSDK_OFFSET(0xCCDF260)
#define NKOFFFBEBFG_LHPFICIGLMP_OFFSET UNITYSDK_OFFSET(0xCCDF2B0)
#define NKOFFFBEBFG_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCCDF2C0)
#define NKOFFFBEBFG_MLEIJPGFLPD_OFFSET UNITYSDK_OFFSET(0xCCDF390)
#define NKOFFFBEBFG_IBIMCLMLHFA_OFFSET UNITYSDK_OFFSET(0xCCDF3E0)
#define NKOFFFBEBFG_AIFKAKDJOJK_OFFSET UNITYSDK_OFFSET(0xCCDF610)
#define NKOFFFBEBFG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCCDF660)
#define NKOFFFBEBFG_ILKDNNJHDHD_OFFSET UNITYSDK_OFFSET(0xCCDF4A0)
#define NKOFFFBEBFG_PJFHOOJJBPN_OFFSET UNITYSDK_OFFSET(0xCCDF530)

namespace offsets {
struct NKOFFFBEBFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73164u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANKKMNPGEBN = 0x10u;
    static constexpr ::std::size_t kField_OHOCBNKBPHJ = 0x18u;
    static constexpr ::std::size_t kField_ECNFDPGGDIN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCDF6B0u;
    static constexpr ::std::uintptr_t kRva_PHJILFCMIBF = 0xCCDF260u;
    static constexpr int kSlot_PHJILFCMIBF = 4;
    static constexpr ::std::uintptr_t kRva_LHPFICIGLMP = 0xCCDF2B0u;
    static constexpr int kSlot_LHPFICIGLMP = 5;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCCDF2C0u;
    static constexpr ::std::uintptr_t kRva_MLEIJPGFLPD = 0xCCDF390u;
    static constexpr int kSlot_MLEIJPGFLPD = 6;
    static constexpr ::std::uintptr_t kRva_IBIMCLMLHFA = 0xCCDF3E0u;
    static constexpr int kSlot_IBIMCLMLHFA = 7;
    static constexpr ::std::uintptr_t kRva_AIFKAKDJOJK = 0xCCDF610u;
    static constexpr int kSlot_AIFKAKDJOJK = 8;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCCDF660u;
    static constexpr int kSlot_KHGIKBFDLFB = 9;
    static constexpr ::std::uintptr_t kRva_ILKDNNJHDHD = 0xCCDF4A0u;
    static constexpr ::std::uintptr_t kRva_PJFHOOJJBPN = 0xCCDF530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKOFFFBEBFG_TypeDefinitionIndex = 73164u;
#pragma pack(push, 1)
class NKOFFFBEBFG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ANKKMNPGEBN; // 0x10
    ::UnityEngine::Transform* OHOCBNKBPHJ; // 0x18
    ::RPG::Client::AttachPointMapping* ECNFDPGGDIN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCDF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHJILFCMIBF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PHJILFCMIBF { static constexpr ::std::uintptr_t rva = 0xCCDF260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHJILFCMIBF"; using Fn = Fn_PHJILFCMIBF; };
    ::System::Int32 PHJILFCMIBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_PHJILFCMIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_PHJILFCMIBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PHJILFCMIBF() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LHPFICIGLMP = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LHPFICIGLMP { static constexpr ::std::uintptr_t rva = 0xCCDF2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LHPFICIGLMP"; using Fn = Fn_LHPFICIGLMP; };
    ::RPG::GameCore::GameEntity* LHPFICIGLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_LHPFICIGLMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_LHPFICIGLMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_LHPFICIGLMP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCCDF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::UnityEngine::Transform* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLEIJPGFLPD = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLEIJPGFLPD { static constexpr ::std::uintptr_t rva = 0xCCDF390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MLEIJPGFLPD"; using Fn = Fn_MLEIJPGFLPD; };
    ::UnityEngine::Transform* MLEIJPGFLPD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_MLEIJPGFLPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_MLEIJPGFLPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_MLEIJPGFLPD(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IBIMCLMLHFA = ::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBIMCLMLHFA { static constexpr ::std::uintptr_t rva = 0xCCDF3E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IBIMCLMLHFA"; using Fn = Fn_IBIMCLMLHFA; };
    ::UnityEngine::Transform* IBIMCLMLHFA(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_IBIMCLMLHFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_IBIMCLMLHFA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_IBIMCLMLHFA(::UnityEngine::Transform* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_AIFKAKDJOJK = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_AIFKAKDJOJK { static constexpr ::std::uintptr_t rva = 0xCCDF610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AIFKAKDJOJK"; using Fn = Fn_AIFKAKDJOJK; };
    ::System::Void AIFKAKDJOJK(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_AIFKAKDJOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_AIFKAKDJOJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AIFKAKDJOJK(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCCDF660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ILKDNNJHDHD = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ILKDNNJHDHD { static constexpr ::std::uintptr_t rva = 0xCCDF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILKDNNJHDHD"; using Fn = Fn_ILKDNNJHDHD; };
    ::System::String* ILKDNNJHDHD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_ILKDNNJHDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_ILKDNNJHDHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJFHOOJJBPN = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_PJFHOOJJBPN { static constexpr ::std::uintptr_t rva = 0xCCDF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFHOOJJBPN"; using Fn = Fn_PJFHOOJJBPN; };
    static ::UnityEngine::Transform* PJFHOOJJBPN(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKOFFFBEBFG_PJFHOOJJBPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKOFFFBEBFG_PJFHOOJJBPN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKOFFFBEBFG) == 0x28, "NKOFFFBEBFG size mismatch");
static_assert(offsetof(NKOFFFBEBFG, ANKKMNPGEBN) == 0x10, "NKOFFFBEBFG.ANKKMNPGEBN offset mismatch");
static_assert(offsetof(NKOFFFBEBFG, OHOCBNKBPHJ) == 0x18, "NKOFFFBEBFG.OHOCBNKBPHJ offset mismatch");
static_assert(offsetof(NKOFFFBEBFG, ECNFDPGGDIN) == 0x20, "NKOFFFBEBFG.ECNFDPGGDIN offset mismatch");
UNITYSDK_DIAG_POP
