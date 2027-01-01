#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDCDKDFCOMF_CTOR_OFFSET UNITYSDK_OFFSET(0x17413CC0)
#define GDCDKDFCOMF_GET_LASTTOTALDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x17413BB0)
#define GDCDKDFCOMF_SET_LASTTOTALDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x17413BC0)
#define GDCDKDFCOMF_GET_LASTDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x17413BD0)
#define GDCDKDFCOMF_SET_LASTDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x17413BE0)
#define GDCDKDFCOMF_GET_GAINDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x17413BF0)
#define GDCDKDFCOMF_SET_GAINDESIGNEXP_OFFSET UNITYSDK_OFFSET(0x17413C00)
#define GDCDKDFCOMF_GET_CURDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x17413C10)
#define GDCDKDFCOMF_SET_CURDESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x17413C20)
#define GDCDKDFCOMF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17413C30)

namespace offsets {
struct GDCDKDFCOMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84868u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastTotalDesignExp_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurDesignLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_LastDesignLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GainDesignExp_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17413CC0u;
    static constexpr ::std::uintptr_t kRva_get_LastTotalDesignExp = 0x17413BB0u;
    static constexpr ::std::uintptr_t kRva_set_LastTotalDesignExp = 0x17413BC0u;
    static constexpr ::std::uintptr_t kRva_get_LastDesignLevel = 0x17413BD0u;
    static constexpr ::std::uintptr_t kRva_set_LastDesignLevel = 0x17413BE0u;
    static constexpr ::std::uintptr_t kRva_get_GainDesignExp = 0x17413BF0u;
    static constexpr ::std::uintptr_t kRva_set_GainDesignExp = 0x17413C00u;
    static constexpr ::std::uintptr_t kRva_get_CurDesignLevel = 0x17413C10u;
    static constexpr ::std::uintptr_t kRva_set_CurDesignLevel = 0x17413C20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17413C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDCDKDFCOMF_TypeDefinitionIndex = 84868u;
#pragma pack(push, 1)
class GDCDKDFCOMF : public ::Il2CppObject {
public:
    ::System::UInt32 m_LastTotalDesignExp_k_u_BackingField; // 0x10
    ::System::UInt32 m_CurDesignLevel_k_u_BackingField; // 0x14
    ::System::UInt32 m_LastDesignLevel_k_u_BackingField; // 0x18
    ::System::UInt32 m_GainDesignExp_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17413CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_LastTotalDesignExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTotalDesignExp { static constexpr ::std::uintptr_t rva = 0x17413BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTotalDesignExp"; using Fn = Fn_get_LastTotalDesignExp; };
    ::System::UInt32 get_LastTotalDesignExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_GET_LASTTOTALDESIGNEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_GET_LASTTOTALDESIGNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastTotalDesignExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastTotalDesignExp { static constexpr ::std::uintptr_t rva = 0x17413BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastTotalDesignExp"; using Fn = Fn_set_LastTotalDesignExp; };
    ::System::Void set_LastTotalDesignExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_SET_LASTTOTALDESIGNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_SET_LASTTOTALDESIGNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastDesignLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastDesignLevel { static constexpr ::std::uintptr_t rva = 0x17413BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastDesignLevel"; using Fn = Fn_get_LastDesignLevel; };
    ::System::UInt32 get_LastDesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_GET_LASTDESIGNLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_GET_LASTDESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastDesignLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastDesignLevel { static constexpr ::std::uintptr_t rva = 0x17413BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastDesignLevel"; using Fn = Fn_set_LastDesignLevel; };
    ::System::Void set_LastDesignLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_SET_LASTDESIGNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_SET_LASTDESIGNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GainDesignExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainDesignExp { static constexpr ::std::uintptr_t rva = 0x17413BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GainDesignExp"; using Fn = Fn_get_GainDesignExp; };
    ::System::UInt32 get_GainDesignExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_GET_GAINDESIGNEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_GET_GAINDESIGNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GainDesignExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GainDesignExp { static constexpr ::std::uintptr_t rva = 0x17413C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GainDesignExp"; using Fn = Fn_set_GainDesignExp; };
    ::System::Void set_GainDesignExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_SET_GAINDESIGNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_SET_GAINDESIGNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurDesignLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurDesignLevel { static constexpr ::std::uintptr_t rva = 0x17413C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurDesignLevel"; using Fn = Fn_get_CurDesignLevel; };
    ::System::UInt32 get_CurDesignLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_GET_CURDESIGNLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_GET_CURDESIGNLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurDesignLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurDesignLevel { static constexpr ::std::uintptr_t rva = 0x17413C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurDesignLevel"; using Fn = Fn_set_CurDesignLevel; };
    ::System::Void set_CurDesignLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_SET_CURDESIGNLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_SET_CURDESIGNLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GDCDKDFCOMF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17413C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GDCDKDFCOMF* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCDKDFCOMF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCDKDFCOMF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCDKDFCOMF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDCDKDFCOMF) == 0x20, "GDCDKDFCOMF size mismatch");
static_assert(offsetof(GDCDKDFCOMF, m_LastTotalDesignExp_k_u_BackingField) == 0x10, "GDCDKDFCOMF.m_LastTotalDesignExp_k_u_BackingField offset mismatch");
static_assert(offsetof(GDCDKDFCOMF, m_CurDesignLevel_k_u_BackingField) == 0x14, "GDCDKDFCOMF.m_CurDesignLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GDCDKDFCOMF, m_LastDesignLevel_k_u_BackingField) == 0x18, "GDCDKDFCOMF.m_LastDesignLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GDCDKDFCOMF, m_GainDesignExp_k_u_BackingField) == 0x1C, "GDCDKDFCOMF.m_GainDesignExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
