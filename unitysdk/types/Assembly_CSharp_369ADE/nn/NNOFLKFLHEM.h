#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNOFLKFLHEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD82B20)
#define NNOFLKFLHEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD83040)
#define NNOFLKFLHEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD82B50)
#define NNOFLKFLHEM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCD82B90)
#define NNOFLKFLHEM_DELOBJGNOBE_OFFSET UNITYSDK_OFFSET(0xCD82C20)
#define NNOFLKFLHEM_BLJADIEFEKN_OFFSET UNITYSDK_OFFSET(0xCD82E00)
#define NNOFLKFLHEM_GET_ENTITYNAME_OFFSET UNITYSDK_OFFSET(0xCD82FC0)
#define NNOFLKFLHEM_SET_ENTITYNAME_OFFSET UNITYSDK_OFFSET(0xCD82FD0)
#define NNOFLKFLHEM_GET_LAYERNAME_OFFSET UNITYSDK_OFFSET(0xCD82FE0)
#define NNOFLKFLHEM_SET_LAYERNAME_OFFSET UNITYSDK_OFFSET(0xCD82FF0)
#define NNOFLKFLHEM_GET_STATENAME_OFFSET UNITYSDK_OFFSET(0xCD83000)
#define NNOFLKFLHEM_SET_STATENAME_OFFSET UNITYSDK_OFFSET(0xCD83010)
#define NNOFLKFLHEM_GET_PARAMNAME_OFFSET UNITYSDK_OFFSET(0xCD83020)
#define NNOFLKFLHEM_SET_PARAMNAME_OFFSET UNITYSDK_OFFSET(0xCD83030)

namespace offsets {
struct NNOFLKFLHEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62616u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LayerName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StateName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EntityName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x28u;
    static constexpr ::std::size_t kField_m_ParamName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x38u;
    static constexpr ::std::size_t kField_HDKGPLIBNDM = 0x3Cu;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x40u;
    static constexpr ::std::uint32_t kStatic_MKKHOFHDJOP = 0x10720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD82B20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD83040u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD82B50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCD82B90u;
    static constexpr ::std::uintptr_t kRva_DELOBJGNOBE = 0xCD82C20u;
    static constexpr ::std::uintptr_t kRva_BLJADIEFEKN = 0xCD82E00u;
    static constexpr ::std::uintptr_t kRva_get_EntityName = 0xCD82FC0u;
    static constexpr ::std::uintptr_t kRva_set_EntityName = 0xCD82FD0u;
    static constexpr ::std::uintptr_t kRva_get_LayerName = 0xCD82FE0u;
    static constexpr ::std::uintptr_t kRva_set_LayerName = 0xCD82FF0u;
    static constexpr ::std::uintptr_t kRva_get_StateName = 0xCD83000u;
    static constexpr ::std::uintptr_t kRva_set_StateName = 0xCD83010u;
    static constexpr ::std::uintptr_t kRva_get_ParamName = 0xCD83020u;
    static constexpr ::std::uintptr_t kRva_set_ParamName = 0xCD83030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOFLKFLHEM_TypeDefinitionIndex = 62616u;
#pragma pack(push, 1)
class NNOFLKFLHEM : public ::Il2CppObject {
public:
    ::System::String* m_LayerName_k_u_BackingField; // 0x10
    ::System::String* m_StateName_k_u_BackingField; // 0x18
    ::System::String* m_EntityName_k_u_BackingField; // 0x20
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x28
    ::System::String* m_ParamName_k_u_BackingField; // 0x30
    ::System::Single PGMIOKKLHIE; // 0x38
    ::System::Boolean HDKGPLIBNDM; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single HBDJCFFDGDD; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_MKKHOFHDJOP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(NNOFLKFLHEM_TypeDefinitionIndex, 0x10720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD82B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Animator* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD83040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD82B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCD82B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DELOBJGNOBE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DELOBJGNOBE { static constexpr ::std::uintptr_t rva = 0xCD82C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELOBJGNOBE"; using Fn = Fn_DELOBJGNOBE; };
    ::System::Void DELOBJGNOBE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_DELOBJGNOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_DELOBJGNOBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLJADIEFEKN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BLJADIEFEKN { static constexpr ::std::uintptr_t rva = 0xCD82E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJADIEFEKN"; using Fn = Fn_BLJADIEFEKN; };
    ::System::Void BLJADIEFEKN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_BLJADIEFEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_BLJADIEFEKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityName { static constexpr ::std::uintptr_t rva = 0xCD82FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityName"; using Fn = Fn_get_EntityName; };
    ::System::String* get_EntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_GET_ENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_GET_ENTITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EntityName { static constexpr ::std::uintptr_t rva = 0xCD82FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityName"; using Fn = Fn_set_EntityName; };
    ::System::Void set_EntityName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_SET_ENTITYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_SET_ENTITYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerName { static constexpr ::std::uintptr_t rva = 0xCD82FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerName"; using Fn = Fn_get_LayerName; };
    ::System::String* get_LayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_GET_LAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_GET_LAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LayerName { static constexpr ::std::uintptr_t rva = 0xCD82FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LayerName"; using Fn = Fn_set_LayerName; };
    ::System::Void set_LayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_SET_LAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_SET_LAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateName { static constexpr ::std::uintptr_t rva = 0xCD83000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateName"; using Fn = Fn_get_StateName; };
    ::System::String* get_StateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_GET_STATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_GET_STATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StateName { static constexpr ::std::uintptr_t rva = 0xCD83010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateName"; using Fn = Fn_set_StateName; };
    ::System::Void set_StateName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_SET_STATENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_SET_STATENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamName { static constexpr ::std::uintptr_t rva = 0xCD83020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamName"; using Fn = Fn_get_ParamName; };
    ::System::String* get_ParamName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_GET_PARAMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_GET_PARAMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ParamName { static constexpr ::std::uintptr_t rva = 0xCD83030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamName"; using Fn = Fn_set_ParamName; };
    ::System::Void set_ParamName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOFLKFLHEM_SET_PARAMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOFLKFLHEM_SET_PARAMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOFLKFLHEM) == 0x48, "NNOFLKFLHEM size mismatch");
static_assert(offsetof(NNOFLKFLHEM, m_LayerName_k_u_BackingField) == 0x10, "NNOFLKFLHEM.m_LayerName_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, m_StateName_k_u_BackingField) == 0x18, "NNOFLKFLHEM.m_StateName_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, m_EntityName_k_u_BackingField) == 0x20, "NNOFLKFLHEM.m_EntityName_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, APPGGMLEPLN) == 0x28, "NNOFLKFLHEM.APPGGMLEPLN offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, m_ParamName_k_u_BackingField) == 0x30, "NNOFLKFLHEM.m_ParamName_k_u_BackingField offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, PGMIOKKLHIE) == 0x38, "NNOFLKFLHEM.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, HDKGPLIBNDM) == 0x3C, "NNOFLKFLHEM.HDKGPLIBNDM offset mismatch");
static_assert(offsetof(NNOFLKFLHEM, HBDJCFFDGDD) == 0x40, "NNOFLKFLHEM.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
