#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCBHFAADLOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC29D870)
#define KCBHFAADLOF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC29D880)
#define KCBHFAADLOF_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC29D890)
#define KCBHFAADLOF_GET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xC29D8A0)
#define KCBHFAADLOF_SET_MIRACLEID_OFFSET UNITYSDK_OFFSET(0xC29D8B0)
#define KCBHFAADLOF_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC29D8C0)
#define KCBHFAADLOF_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC29D8D0)
#define KCBHFAADLOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC29D8E0)

namespace offsets {
struct KCBHFAADLOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85999u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29D870u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xC29D880u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xC29D890u;
    static constexpr ::std::uintptr_t kRva_get_MiracleID = 0xC29D8A0u;
    static constexpr ::std::uintptr_t kRva_set_MiracleID = 0xC29D8B0u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xC29D8C0u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0xC29D8D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC29D8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCBHFAADLOF_TypeDefinitionIndex = 85999u;
#pragma pack(push, 1)
class KCBHFAADLOF : public ::Il2CppObject {
public:
    ::System::UInt32 m_MiracleID_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x14
    ::System::UInt32 m_Weight_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xC29D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xC29D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleID { static constexpr ::std::uintptr_t rva = 0xC29D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleID"; using Fn = Fn_get_MiracleID; };
    ::System::UInt32 get_MiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_GET_MIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_GET_MIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MiracleID { static constexpr ::std::uintptr_t rva = 0xC29D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleID"; using Fn = Fn_set_MiracleID; };
    ::System::Void set_MiracleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_SET_MIRACLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_SET_MIRACLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xC29D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::UInt32 get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0xC29D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KCBHFAADLOF* (*)(::OBBGJBLAJKE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC29D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KCBHFAADLOF* BPLPBPMEODA(::OBBGJBLAJKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCBHFAADLOF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCBHFAADLOF* (*)(::OBBGJBLAJKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCBHFAADLOF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCBHFAADLOF) == 0x20, "KCBHFAADLOF size mismatch");
static_assert(offsetof(KCBHFAADLOF, m_MiracleID_k_u_BackingField) == 0x10, "KCBHFAADLOF.m_MiracleID_k_u_BackingField offset mismatch");
static_assert(offsetof(KCBHFAADLOF, m_AvatarID_k_u_BackingField) == 0x14, "KCBHFAADLOF.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(KCBHFAADLOF, m_Weight_k_u_BackingField) == 0x18, "KCBHFAADLOF.m_Weight_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
