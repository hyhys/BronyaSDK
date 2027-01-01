#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFDGMMPMGIC_CTOR_OFFSET UNITYSDK_OFFSET(0x17729FB0)
#define HFDGMMPMGIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1772B570)
#define HFDGMMPMGIC_GET_LUAREVISION_OFFSET UNITYSDK_OFFSET(0x17729F70)
#define HFDGMMPMGIC_SET_LUAREVISION_OFFSET UNITYSDK_OFFSET(0x17729F80)
#define HFDGMMPMGIC_GET_LUATESTCLASSNAME_OFFSET UNITYSDK_OFFSET(0x17729F90)
#define HFDGMMPMGIC_SET_LUATESTCLASSNAME_OFFSET UNITYSDK_OFFSET(0x17729FA0)
#define HFDGMMPMGIC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1772A530)
#define HFDGMMPMGIC_PNOEGAKIGJE_OFFSET UNITYSDK_OFFSET(0x1772A5D0)
#define HFDGMMPMGIC_LDDGANIJGDP_OFFSET UNITYSDK_OFFSET(0x1772A880)
#define HFDGMMPMGIC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1772B0C0)
#define HFDGMMPMGIC_NKKOMCKELHA_OFFSET UNITYSDK_OFFSET(0x1772B160)
#define HFDGMMPMGIC_JKKJBGCOFKA_OFFSET UNITYSDK_OFFSET(0x1772B370)
#define HFDGMMPMGIC_DPIOCBALEGF_OFFSET UNITYSDK_OFFSET(0x1772B410)
#define HFDGMMPMGIC_KIGFIOEOJCN_OFFSET UNITYSDK_OFFSET(0x1772B480)
#define HFDGMMPMGIC_JGOJIBPEOAH_OFFSET UNITYSDK_OFFSET(0x1772AD70)

namespace offsets {
struct HFDGMMPMGIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71447u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCGHJKFMIBI = 0x10u;
    static constexpr ::std::size_t kField_HGBMIPAEMOJ = 0x18u;
    static constexpr ::std::size_t kField_m_LuaTestClassName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GLBHIKPFIHH = 0x28u;
    static constexpr ::std::size_t kField_CLCNHJFFNNH = 0x30u;
    static constexpr ::std::size_t kField_MPLIIBHPGLG = 0x34u;
    static constexpr ::std::size_t kField_ODBEEJHGNMN = 0x38u;
    static constexpr ::std::size_t kField_m_LuaRevision_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_LBIJBILPPDE = 0x49850u;
    static constexpr ::std::uint32_t kStatic_NNDDLEMBIDP = 0x10CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17729FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1772B570u;
    static constexpr ::std::uintptr_t kRva_get_LuaRevision = 0x17729F70u;
    static constexpr ::std::uintptr_t kRva_set_LuaRevision = 0x17729F80u;
    static constexpr ::std::uintptr_t kRva_get_LuaTestClassName = 0x17729F90u;
    static constexpr ::std::uintptr_t kRva_set_LuaTestClassName = 0x17729FA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1772A530u;
    static constexpr ::std::uintptr_t kRva_PNOEGAKIGJE = 0x1772A5D0u;
    static constexpr ::std::uintptr_t kRva_LDDGANIJGDP = 0x1772A880u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1772B0C0u;
    static constexpr ::std::uintptr_t kRva_NKKOMCKELHA = 0x1772B160u;
    static constexpr ::std::uintptr_t kRva_JKKJBGCOFKA = 0x1772B370u;
    static constexpr ::std::uintptr_t kRva_DPIOCBALEGF = 0x1772B410u;
    static constexpr ::std::uintptr_t kRva_KIGFIOEOJCN = 0x1772B480u;
    static constexpr ::std::uintptr_t kRva_JGOJIBPEOAH = 0x1772AD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFDGMMPMGIC_TypeDefinitionIndex = 71447u;
#pragma pack(push, 1)
class HFDGMMPMGIC : public ::Il2CppObject {
public:
    ::JEJFGFKAKFI* LCGHJKFMIBI; // 0x10
    ::Il2CppObject* HGBMIPAEMOJ; // 0x18
    ::System::String* m_LuaTestClassName_k_u_BackingField; // 0x20
    ::Il2CppObject* GLBHIKPFIHH; // 0x28
    ::System::UInt32 CLCNHJFFNNH; // 0x30
    ::System::Single MPLIIBHPGLG; // 0x34
    ::System::UInt32 ODBEEJHGNMN; // 0x38
    ::System::Int32 m_LuaRevision_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LBIJBILPPDE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HFDGMMPMGIC_TypeDefinitionIndex, 0x49850u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_NNDDLEMBIDP() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HFDGMMPMGIC_TypeDefinitionIndex, 0x10CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17729FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1772B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LuaRevision = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuaRevision { static constexpr ::std::uintptr_t rva = 0x17729F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuaRevision"; using Fn = Fn_get_LuaRevision; };
    ::System::Int32 get_LuaRevision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_GET_LUAREVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_GET_LUAREVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LuaRevision = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LuaRevision { static constexpr ::std::uintptr_t rva = 0x17729F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LuaRevision"; using Fn = Fn_set_LuaRevision; };
    ::System::Void set_LuaRevision(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_SET_LUAREVISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_SET_LUAREVISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LuaTestClassName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LuaTestClassName { static constexpr ::std::uintptr_t rva = 0x17729F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LuaTestClassName"; using Fn = Fn_get_LuaTestClassName; };
    ::System::String* get_LuaTestClassName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_GET_LUATESTCLASSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_GET_LUATESTCLASSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LuaTestClassName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LuaTestClassName { static constexpr ::std::uintptr_t rva = 0x17729FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LuaTestClassName"; using Fn = Fn_set_LuaTestClassName; };
    ::System::Void set_LuaTestClassName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_SET_LUATESTCLASSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_SET_LUATESTCLASSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1772A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNOEGAKIGJE = ::System::Void (*)(void*, ::RPG::Client::ServerDispatchData*, const ::MethodInfo*);
    struct Hook_PNOEGAKIGJE { static constexpr ::std::uintptr_t rva = 0x1772A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNOEGAKIGJE"; using Fn = Fn_PNOEGAKIGJE; };
    ::System::Void PNOEGAKIGJE(::RPG::Client::ServerDispatchData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_PNOEGAKIGJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ServerDispatchData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_PNOEGAKIGJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDDGANIJGDP = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_LDDGANIJGDP { static constexpr ::std::uintptr_t rva = 0x1772A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDDGANIJGDP"; using Fn = Fn_LDDGANIJGDP; };
    ::System::Void LDDGANIJGDP(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_LDDGANIJGDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_LDDGANIJGDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1772B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKKOMCKELHA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKKOMCKELHA { static constexpr ::std::uintptr_t rva = 0x1772B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKKOMCKELHA"; using Fn = Fn_NKKOMCKELHA; };
    ::System::Void NKKOMCKELHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_NKKOMCKELHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_NKKOMCKELHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKKJBGCOFKA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JKKJBGCOFKA { static constexpr ::std::uintptr_t rva = 0x1772B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKJBGCOFKA"; using Fn = Fn_JKKJBGCOFKA; };
    ::System::Void JKKJBGCOFKA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_JKKJBGCOFKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_JKKJBGCOFKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPIOCBALEGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DPIOCBALEGF { static constexpr ::std::uintptr_t rva = 0x1772B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPIOCBALEGF"; using Fn = Fn_DPIOCBALEGF; };
    ::System::Void DPIOCBALEGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_DPIOCBALEGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_DPIOCBALEGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIGFIOEOJCN = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KIGFIOEOJCN { static constexpr ::std::uintptr_t rva = 0x1772B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGFIOEOJCN"; using Fn = Fn_KIGFIOEOJCN; };
    ::System::Int32 KIGFIOEOJCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_KIGFIOEOJCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_KIGFIOEOJCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGOJIBPEOAH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JGOJIBPEOAH { static constexpr ::std::uintptr_t rva = 0x1772AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGOJIBPEOAH"; using Fn = Fn_JGOJIBPEOAH; };
    ::System::Void JGOJIBPEOAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFDGMMPMGIC_JGOJIBPEOAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFDGMMPMGIC_JGOJIBPEOAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFDGMMPMGIC) == 0x40, "HFDGMMPMGIC size mismatch");
static_assert(offsetof(HFDGMMPMGIC, LCGHJKFMIBI) == 0x10, "HFDGMMPMGIC.LCGHJKFMIBI offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, HGBMIPAEMOJ) == 0x18, "HFDGMMPMGIC.HGBMIPAEMOJ offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, m_LuaTestClassName_k_u_BackingField) == 0x20, "HFDGMMPMGIC.m_LuaTestClassName_k_u_BackingField offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, GLBHIKPFIHH) == 0x28, "HFDGMMPMGIC.GLBHIKPFIHH offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, CLCNHJFFNNH) == 0x30, "HFDGMMPMGIC.CLCNHJFFNNH offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, MPLIIBHPGLG) == 0x34, "HFDGMMPMGIC.MPLIIBHPGLG offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, ODBEEJHGNMN) == 0x38, "HFDGMMPMGIC.ODBEEJHGNMN offset mismatch");
static_assert(offsetof(HFDGMMPMGIC, m_LuaRevision_k_u_BackingField) == 0x3C, "HFDGMMPMGIC.m_LuaRevision_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
