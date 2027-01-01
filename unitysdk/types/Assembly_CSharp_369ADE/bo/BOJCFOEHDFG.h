#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOJCFOEHDFG_CTOR_OFFSET UNITYSDK_OFFSET(0xD143FB0)
#define BOJCFOEHDFG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD143CB0)
#define BOJCFOEHDFG_JDDOLBNGDAO_OFFSET UNITYSDK_OFFSET(0xD143F10)
#define BOJCFOEHDFG_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0xD143E80)
#define BOJCFOEHDFG_EQUALS_OFFSET UNITYSDK_OFFSET(0xD143FC0)
#define BOJCFOEHDFG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xD144160)
#define BOJCFOEHDFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD1441F0)
#define BOJCFOEHDFG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xD144080)
#define BOJCFOEHDFG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xD144280)
#define BOJCFOEHDFG_GET_CURRENTBP_OFFSET UNITYSDK_OFFSET(0xD144360)
#define BOJCFOEHDFG_SET_CURRENTBP_OFFSET UNITYSDK_OFFSET(0xD144370)
#define BOJCFOEHDFG_GET_POSITIVEBPDISPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xD144380)
#define BOJCFOEHDFG_SET_POSITIVEBPDISPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xD144390)
#define BOJCFOEHDFG_GET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD1443A0)
#define BOJCFOEHDFG_SET_CHANGEVALUE_OFFSET UNITYSDK_OFFSET(0xD1443B0)
#define BOJCFOEHDFG_GET_DIRTYBPCOUNT_OFFSET UNITYSDK_OFFSET(0xD1443C0)
#define BOJCFOEHDFG_SET_DIRTYBPCOUNT_OFFSET UNITYSDK_OFFSET(0xD1443D0)
#define BOJCFOEHDFG_GET_NEGATIVEBPDISPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xD1443E0)
#define BOJCFOEHDFG_SET_NEGATIVEBPDISPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xD1443F0)

namespace offsets {
struct BOJCFOEHDFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74604u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentBP_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NegativeBPDisplayCount_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DirtyBPCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PositiveBPDisplayCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ChangeValue_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD143FB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD143CB0u;
    static constexpr ::std::uintptr_t kRva_JDDOLBNGDAO = 0xD143F10u;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0xD143E80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xD143FC0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xD144160u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xD1441F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xD144080u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xD144280u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBP = 0xD144360u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBP = 0xD144370u;
    static constexpr ::std::uintptr_t kRva_get_PositiveBPDisplayCount = 0xD144380u;
    static constexpr ::std::uintptr_t kRva_set_PositiveBPDisplayCount = 0xD144390u;
    static constexpr ::std::uintptr_t kRva_get_ChangeValue = 0xD1443A0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeValue = 0xD1443B0u;
    static constexpr ::std::uintptr_t kRva_get_DirtyBPCount = 0xD1443C0u;
    static constexpr ::std::uintptr_t kRva_set_DirtyBPCount = 0xD1443D0u;
    static constexpr ::std::uintptr_t kRva_get_NegativeBPDisplayCount = 0xD1443E0u;
    static constexpr ::std::uintptr_t kRva_set_NegativeBPDisplayCount = 0xD1443F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJCFOEHDFG_TypeDefinitionIndex = 74604u;
#pragma pack(push, 1)
class BOJCFOEHDFG : public ::Il2CppObject {
public:
    ::System::Int32 m_CurrentBP_k_u_BackingField; // 0x10
    ::System::Int32 m_NegativeBPDisplayCount_k_u_BackingField; // 0x14
    ::System::Int32 m_DirtyBPCount_k_u_BackingField; // 0x18
    ::System::Int32 m_PositiveBPDisplayCount_k_u_BackingField; // 0x1C
    ::System::Int32 m_ChangeValue_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD143FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BOJCFOEHDFG* (*)(::LFGNEHOMBLJ*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD143CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BOJCFOEHDFG* BPLPBPMEODA(::LFGNEHOMBLJ* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJCFOEHDFG* (*)(::LFGNEHOMBLJ*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JDDOLBNGDAO = ::BOJCFOEHDFG* (*)(const ::MethodInfo*);
    struct Hook_JDDOLBNGDAO { static constexpr ::std::uintptr_t rva = 0xD143F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDDOLBNGDAO"; using Fn = Fn_JDDOLBNGDAO; };
    static ::BOJCFOEHDFG* JDDOLBNGDAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_JDDOLBNGDAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJCFOEHDFG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_JDDOLBNGDAO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OBOJEIPJBBJ = ::BOJCFOEHDFG* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0xD143E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    static ::BOJCFOEHDFG* OBOJEIPJBBJ(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOJCFOEHDFG* (*)(::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::BOJCFOEHDFG*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xD143FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::BOJCFOEHDFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOJCFOEHDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::BOJCFOEHDFG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xD144160u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xD1441F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::BOJCFOEHDFG*, ::BOJCFOEHDFG*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xD144080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::BOJCFOEHDFG* a1, ::BOJCFOEHDFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BOJCFOEHDFG*, ::BOJCFOEHDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::BOJCFOEHDFG*, ::BOJCFOEHDFG*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xD144280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::BOJCFOEHDFG* a1, ::BOJCFOEHDFG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BOJCFOEHDFG*, ::BOJCFOEHDFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentBP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBP { static constexpr ::std::uintptr_t rva = 0xD144360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBP"; using Fn = Fn_get_CurrentBP; };
    ::System::Int32 get_CurrentBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_GET_CURRENTBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_GET_CURRENTBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentBP { static constexpr ::std::uintptr_t rva = 0xD144370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBP"; using Fn = Fn_set_CurrentBP; };
    ::System::Void set_CurrentBP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_SET_CURRENTBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_SET_CURRENTBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositiveBPDisplayCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositiveBPDisplayCount { static constexpr ::std::uintptr_t rva = 0xD144380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositiveBPDisplayCount"; using Fn = Fn_get_PositiveBPDisplayCount; };
    ::System::Int32 get_PositiveBPDisplayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_GET_POSITIVEBPDISPLAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_GET_POSITIVEBPDISPLAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositiveBPDisplayCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PositiveBPDisplayCount { static constexpr ::std::uintptr_t rva = 0xD144390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositiveBPDisplayCount"; using Fn = Fn_set_PositiveBPDisplayCount; };
    ::System::Void set_PositiveBPDisplayCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_SET_POSITIVEBPDISPLAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_SET_POSITIVEBPDISPLAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeValue { static constexpr ::std::uintptr_t rva = 0xD1443A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeValue"; using Fn = Fn_get_ChangeValue; };
    ::System::Int32 get_ChangeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_GET_CHANGEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_GET_CHANGEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ChangeValue { static constexpr ::std::uintptr_t rva = 0xD1443B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeValue"; using Fn = Fn_set_ChangeValue; };
    ::System::Void set_ChangeValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_SET_CHANGEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_SET_CHANGEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DirtyBPCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirtyBPCount { static constexpr ::std::uintptr_t rva = 0xD1443C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirtyBPCount"; using Fn = Fn_get_DirtyBPCount; };
    ::System::Int32 get_DirtyBPCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_GET_DIRTYBPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_GET_DIRTYBPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DirtyBPCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DirtyBPCount { static constexpr ::std::uintptr_t rva = 0xD1443D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DirtyBPCount"; using Fn = Fn_set_DirtyBPCount; };
    ::System::Void set_DirtyBPCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_SET_DIRTYBPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_SET_DIRTYBPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NegativeBPDisplayCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NegativeBPDisplayCount { static constexpr ::std::uintptr_t rva = 0xD1443E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NegativeBPDisplayCount"; using Fn = Fn_get_NegativeBPDisplayCount; };
    ::System::Int32 get_NegativeBPDisplayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_GET_NEGATIVEBPDISPLAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_GET_NEGATIVEBPDISPLAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NegativeBPDisplayCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NegativeBPDisplayCount { static constexpr ::std::uintptr_t rva = 0xD1443F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NegativeBPDisplayCount"; using Fn = Fn_set_NegativeBPDisplayCount; };
    ::System::Void set_NegativeBPDisplayCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJCFOEHDFG_SET_NEGATIVEBPDISPLAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJCFOEHDFG_SET_NEGATIVEBPDISPLAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJCFOEHDFG) == 0x28, "BOJCFOEHDFG size mismatch");
static_assert(offsetof(BOJCFOEHDFG, m_CurrentBP_k_u_BackingField) == 0x10, "BOJCFOEHDFG.m_CurrentBP_k_u_BackingField offset mismatch");
static_assert(offsetof(BOJCFOEHDFG, m_NegativeBPDisplayCount_k_u_BackingField) == 0x14, "BOJCFOEHDFG.m_NegativeBPDisplayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOJCFOEHDFG, m_DirtyBPCount_k_u_BackingField) == 0x18, "BOJCFOEHDFG.m_DirtyBPCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOJCFOEHDFG, m_PositiveBPDisplayCount_k_u_BackingField) == 0x1C, "BOJCFOEHDFG.m_PositiveBPDisplayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(BOJCFOEHDFG, m_ChangeValue_k_u_BackingField) == 0x20, "BOJCFOEHDFG.m_ChangeValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
