#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLLEONBDOMJ.h"

#define DLECPDCKFGN_CTOR_OFFSET UNITYSDK_OFFSET(0x11670BD0)
#define DLECPDCKFGN_GET_STARTANGLE_OFFSET UNITYSDK_OFFSET(0x11670630)
#define DLECPDCKFGN_SET_STARTANGLE_OFFSET UNITYSDK_OFFSET(0x11670640)
#define DLECPDCKFGN_GET_ENDANGLE_OFFSET UNITYSDK_OFFSET(0x11670650)
#define DLECPDCKFGN_SET_ENDANGLE_OFFSET UNITYSDK_OFFSET(0x11670660)
#define DLECPDCKFGN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11670670)
#define DLECPDCKFGN_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0x11670870)
#define DLECPDCKFGN_GAILDDCMCHP_OFFSET UNITYSDK_OFFSET(0x11670A20)

namespace offsets {
struct DLECPDCKFGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndAngle_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StartAngle_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11670BD0u;
    static constexpr ::std::uintptr_t kRva_get_StartAngle = 0x11670630u;
    static constexpr ::std::uintptr_t kRva_set_StartAngle = 0x11670640u;
    static constexpr ::std::uintptr_t kRva_get_EndAngle = 0x11670650u;
    static constexpr ::std::uintptr_t kRva_set_EndAngle = 0x11670660u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11670670u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0x11670870u;
    static constexpr ::std::uintptr_t kRva_GAILDDCMCHP = 0x11670A20u;
    static constexpr int kSlot_GAILDDCMCHP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLECPDCKFGN_TypeDefinitionIndex = 82310u;
#pragma pack(push, 1)
class DLECPDCKFGN : public ::BLLEONBDOMJ {
public:
    ::System::Single m_EndAngle_k_u_BackingField; // 0x28
    ::System::Single m_StartAngle_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11670BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartAngle { static constexpr ::std::uintptr_t rva = 0x11670630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartAngle"; using Fn = Fn_get_StartAngle; };
    ::System::Single get_StartAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_GET_STARTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_GET_STARTANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartAngle { static constexpr ::std::uintptr_t rva = 0x11670640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartAngle"; using Fn = Fn_set_StartAngle; };
    ::System::Void set_StartAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_SET_STARTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_SET_STARTANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndAngle { static constexpr ::std::uintptr_t rva = 0x11670650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndAngle"; using Fn = Fn_get_EndAngle; };
    ::System::Single get_EndAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_GET_ENDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_GET_ENDANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EndAngle { static constexpr ::std::uintptr_t rva = 0x11670660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndAngle"; using Fn = Fn_set_EndAngle; };
    ::System::Void set_EndAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_SET_ENDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_SET_ENDANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DLECPDCKFGN* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11670670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DLECPDCKFGN* BPLPBPMEODA(::AGCPAMNLCGN* a1, ::ENFDMFGIJDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLECPDCKFGN* (*)(::AGCPAMNLCGN*, ::ENFDMFGIJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::DLECPDCKFGN* (*)(::AGCPAMNLCGN*, ::System::UInt64, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0x11670870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::DLECPDCKFGN* BPLPBPMEODA_2(::AGCPAMNLCGN* a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLECPDCKFGN* (*)(::AGCPAMNLCGN*, ::System::UInt64, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GAILDDCMCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAILDDCMCHP { static constexpr ::std::uintptr_t rva = 0x11670A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAILDDCMCHP"; using Fn = Fn_GAILDDCMCHP; };
    ::System::Void GAILDDCMCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLECPDCKFGN_GAILDDCMCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLECPDCKFGN_GAILDDCMCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAILDDCMCHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLECPDCKFGN) == 0x30, "DLECPDCKFGN size mismatch");
static_assert(offsetof(DLECPDCKFGN, m_EndAngle_k_u_BackingField) == 0x28, "DLECPDCKFGN.m_EndAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(DLECPDCKFGN, m_StartAngle_k_u_BackingField) == 0x2C, "DLECPDCKFGN.m_StartAngle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
