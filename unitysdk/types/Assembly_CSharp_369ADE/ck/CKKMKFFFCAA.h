#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JEOCDNBFEBF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define CKKMKFFFCAA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAACAC0)
#define CKKMKFFFCAA_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xEAA9CA0)
#define CKKMKFFFCAA_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xEAA9CB0)
#define CKKMKFFFCAA_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xEAA9CC0)
#define CKKMKFFFCAA_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xEAA9CD0)
#define CKKMKFFFCAA_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xEAA9CE0)
#define CKKMKFFFCAA_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xEAAA670)
#define CKKMKFFFCAA_MMKCLHOPKCB_OFFSET UNITYSDK_OFFSET(0xEAAA990)
#define CKKMKFFFCAA_ANNGAHLCEHP_OFFSET UNITYSDK_OFFSET(0xEAAB2F0)
#define CKKMKFFFCAA_IOHCMBHGPDC_OFFSET UNITYSDK_OFFSET(0xEAAB620)
#define CKKMKFFFCAA_BMABAFKKDHC_OFFSET UNITYSDK_OFFSET(0xEAAB6C0)
#define CKKMKFFFCAA_KCIHGNBKCAA_OFFSET UNITYSDK_OFFSET(0xEAAC7A0)
#define CKKMKFFFCAA_NGELBBBOMLI_OFFSET UNITYSDK_OFFSET(0xEAAC840)
#define CKKMKFFFCAA_JFMACNPOGEF_OFFSET UNITYSDK_OFFSET(0xEAAC930)
#define CKKMKFFFCAA_GHPJKODCGLD_OFFSET UNITYSDK_OFFSET(0xEAAB7A0)
#define CKKMKFFFCAA_DJJLDHACPOM_OFFSET UNITYSDK_OFFSET(0xEAAB9D0)
#define CKKMKFFFCAA_BEMLFFNHAKN_OFFSET UNITYSDK_OFFSET(0xEAAC050)
#define CKKMKFFFCAA_CNFNNOFKAIO_OFFSET UNITYSDK_OFFSET(0xEAAC720)
#define CKKMKFFFCAA_NCPEIKHAMOC_OFFSET UNITYSDK_OFFSET(0xEAAAE60)

namespace offsets {
struct CKKMKFFFCAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84199u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAACAC0u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xEAA9CA0u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xEAA9CB0u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xEAA9CC0u;
    static constexpr ::std::uintptr_t kRva_set_Source = 0xEAA9CD0u;
    static constexpr ::std::uintptr_t kRva_LBBLNALEPMN = 0xEAA9CE0u;
    static constexpr int kSlot_LBBLNALEPMN = 4;
    static constexpr ::std::uintptr_t kRva_AGIMGKGCLJP = 0xEAAA670u;
    static constexpr int kSlot_AGIMGKGCLJP = 5;
    static constexpr ::std::uintptr_t kRva_MMKCLHOPKCB = 0xEAAA990u;
    static constexpr ::std::uintptr_t kRva_ANNGAHLCEHP = 0xEAAB2F0u;
    static constexpr ::std::uintptr_t kRva_IOHCMBHGPDC = 0xEAAB620u;
    static constexpr ::std::uintptr_t kRva_BMABAFKKDHC = 0xEAAB6C0u;
    static constexpr ::std::uintptr_t kRva_KCIHGNBKCAA = 0xEAAC7A0u;
    static constexpr ::std::uintptr_t kRva_NGELBBBOMLI = 0xEAAC840u;
    static constexpr ::std::uintptr_t kRva_JFMACNPOGEF = 0xEAAC930u;
    static constexpr ::std::uintptr_t kRva_GHPJKODCGLD = 0xEAAB7A0u;
    static constexpr ::std::uintptr_t kRva_DJJLDHACPOM = 0xEAAB9D0u;
    static constexpr ::std::uintptr_t kRva_BEMLFFNHAKN = 0xEAAC050u;
    static constexpr ::std::uintptr_t kRva_CNFNNOFKAIO = 0xEAAC720u;
    static constexpr ::std::uintptr_t kRva_NCPEIKHAMOC = 0xEAAAE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKKMKFFFCAA_TypeDefinitionIndex = 84199u;
#pragma pack(push, 1)
class CKKMKFFFCAA : public ::JEOCDNBFEBF {
public:
    using IIKJDJAHHFG = ::CKKMKFFFCAA__IIKJDJAHHFG;
    ::CKKMKFFFCAA__IIKJDJAHHFG* m_Context_k_u_BackingField; // 0x10
    ::HFCHPMGNMOM* m_Source_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAACAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::CKKMKFFFCAA__IIKJDJAHHFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xEAA9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::CKKMKFFFCAA__IIKJDJAHHFG* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKKMKFFFCAA__IIKJDJAHHFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::CKKMKFFFCAA__IIKJDJAHHFG*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xEAA9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::CKKMKFFFCAA__IIKJDJAHHFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKKMKFFFCAA__IIKJDJAHHFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Source = ::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xEAA9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::HFCHPMGNMOM* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFCHPMGNMOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Source = ::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*);
    struct Hook_set_Source { static constexpr ::std::uintptr_t rva = 0xEAA9CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Source"; using Fn = Fn_set_Source; };
    ::System::Void set_Source(::HFCHPMGNMOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_SET_SOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCHPMGNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_SET_SOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBBLNALEPMN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBBLNALEPMN { static constexpr ::std::uintptr_t rva = 0xEAA9CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBBLNALEPMN"; using Fn = Fn_LBBLNALEPMN; };
    ::System::Void LBBLNALEPMN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_LBBLNALEPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_LBBLNALEPMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBBLNALEPMN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AGIMGKGCLJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGIMGKGCLJP { static constexpr ::std::uintptr_t rva = 0xEAAA670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AGIMGKGCLJP"; using Fn = Fn_AGIMGKGCLJP; };
    ::System::Void AGIMGKGCLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_AGIMGKGCLJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_AGIMGKGCLJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AGIMGKGCLJP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MMKCLHOPKCB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMKCLHOPKCB { static constexpr ::std::uintptr_t rva = 0xEAAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKCLHOPKCB"; using Fn = Fn_MMKCLHOPKCB; };
    ::System::Void MMKCLHOPKCB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_MMKCLHOPKCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_MMKCLHOPKCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANNGAHLCEHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANNGAHLCEHP { static constexpr ::std::uintptr_t rva = 0xEAAB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGAHLCEHP"; using Fn = Fn_ANNGAHLCEHP; };
    ::System::Void ANNGAHLCEHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_ANNGAHLCEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_ANNGAHLCEHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOHCMBHGPDC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOHCMBHGPDC { static constexpr ::std::uintptr_t rva = 0xEAAB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOHCMBHGPDC"; using Fn = Fn_IOHCMBHGPDC; };
    ::System::Boolean IOHCMBHGPDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_IOHCMBHGPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_IOHCMBHGPDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMABAFKKDHC = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMABAFKKDHC { static constexpr ::std::uintptr_t rva = 0xEAAB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMABAFKKDHC"; using Fn = Fn_BMABAFKKDHC; };
    ::System::Void BMABAFKKDHC(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_BMABAFKKDHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_BMABAFKKDHC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCIHGNBKCAA = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCIHGNBKCAA { static constexpr ::std::uintptr_t rva = 0xEAAC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIHGNBKCAA"; using Fn = Fn_KCIHGNBKCAA; };
    ::System::Void KCIHGNBKCAA(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_KCIHGNBKCAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_KCIHGNBKCAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGELBBBOMLI = ::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGELBBBOMLI { static constexpr ::std::uintptr_t rva = 0xEAAC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGELBBBOMLI"; using Fn = Fn_NGELBBBOMLI; };
    ::System::Boolean NGELBBBOMLI(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_NGELBBBOMLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_NGELBBBOMLI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFMACNPOGEF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_JFMACNPOGEF { static constexpr ::std::uintptr_t rva = 0xEAAC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMACNPOGEF"; using Fn = Fn_JFMACNPOGEF; };
    ::System::Void JFMACNPOGEF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_JFMACNPOGEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_JFMACNPOGEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHPJKODCGLD = ::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GHPJKODCGLD { static constexpr ::std::uintptr_t rva = 0xEAAB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHPJKODCGLD"; using Fn = Fn_GHPJKODCGLD; };
    ::System::Boolean GHPJKODCGLD(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_GHPJKODCGLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_GHPJKODCGLD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJJLDHACPOM = ::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJJLDHACPOM { static constexpr ::std::uintptr_t rva = 0xEAAB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJLDHACPOM"; using Fn = Fn_DJJLDHACPOM; };
    ::System::Boolean DJJLDHACPOM(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_DJJLDHACPOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_DJJLDHACPOM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEMLFFNHAKN = ::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BEMLFFNHAKN { static constexpr ::std::uintptr_t rva = 0xEAAC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMLFFNHAKN"; using Fn = Fn_BEMLFFNHAKN; };
    ::System::Boolean BEMLFFNHAKN(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_BEMLFFNHAKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_BEMLFFNHAKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNFNNOFKAIO = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNFNNOFKAIO { static constexpr ::std::uintptr_t rva = 0xEAAC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFNNOFKAIO"; using Fn = Fn_CNFNNOFKAIO; };
    ::System::Void CNFNNOFKAIO(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_CNFNNOFKAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_CNFNNOFKAIO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NCPEIKHAMOC = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_NCPEIKHAMOC { static constexpr ::std::uintptr_t rva = 0xEAAAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCPEIKHAMOC"; using Fn = Fn_NCPEIKHAMOC; };
    ::Il2CppObject* NCPEIKHAMOC(::UnityEngine::Vector2Int a1, ::RPG::Client::MechCraft::MechCraftRotationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKKMKFFFCAA_NCPEIKHAMOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector2Int, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKKMKFFFCAA_NCPEIKHAMOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKKMKFFFCAA) == 0x20, "CKKMKFFFCAA size mismatch");
static_assert(offsetof(CKKMKFFFCAA, m_Context_k_u_BackingField) == 0x10, "CKKMKFFFCAA.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(CKKMKFFFCAA, m_Source_k_u_BackingField) == 0x18, "CKKMKFFFCAA.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
