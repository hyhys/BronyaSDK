#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIMKPMNCFFI_CTOR_OFFSET UNITYSDK_OFFSET(0xBDDF730)
#define IIMKPMNCFFI_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xBDDF770)
#define IIMKPMNCFFI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBDDF850)
#define IIMKPMNCFFI_LGIMCMOPFFN_OFFSET UNITYSDK_OFFSET(0xBDDFDD0)
#define IIMKPMNCFFI_PNMMOEFLFBH_OFFSET UNITYSDK_OFFSET(0xBDDFCE0)
#define IIMKPMNCFFI_GET_ROTATESIGN_OFFSET UNITYSDK_OFFSET(0xBDDFED0)
#define IIMKPMNCFFI_SET_ROTATESIGN_OFFSET UNITYSDK_OFFSET(0xBDDFEE0)
#define IIMKPMNCFFI_GET_SCALECURVE_OFFSET UNITYSDK_OFFSET(0xBDDFEF0)
#define IIMKPMNCFFI_SET_SCALECURVE_OFFSET UNITYSDK_OFFSET(0xBDDFF00)
#define IIMKPMNCFFI_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0xBDDFF10)
#define IIMKPMNCFFI_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0xBDDFF20)
#define IIMKPMNCFFI_GET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0xBDDFF30)
#define IIMKPMNCFFI_SET_MAXSPEED_OFFSET UNITYSDK_OFFSET(0xBDDFF40)
#define IIMKPMNCFFI_GET_MAXRECOVERSPEED_OFFSET UNITYSDK_OFFSET(0xBDDFF50)
#define IIMKPMNCFFI_SET_MAXRECOVERSPEED_OFFSET UNITYSDK_OFFSET(0xBDDFF60)
#define IIMKPMNCFFI_GET_ACCEL_OFFSET UNITYSDK_OFFSET(0xBDDFF70)
#define IIMKPMNCFFI_SET_ACCEL_OFFSET UNITYSDK_OFFSET(0xBDDFF80)
#define IIMKPMNCFFI_GET_DECEL_OFFSET UNITYSDK_OFFSET(0xBDDFF90)
#define IIMKPMNCFFI_SET_DECEL_OFFSET UNITYSDK_OFFSET(0xBDDFFA0)
#define IIMKPMNCFFI_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xBDDFFB0)
#define IIMKPMNCFFI_SET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0xBDDFFC0)
#define IIMKPMNCFFI_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xBDDFFD0)
#define IIMKPMNCFFI_SET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xBDDFFE0)

namespace offsets {
struct IIMKPMNCFFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71945u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScaleCurve_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Accel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurrentSpeed_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxValue_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MaxSpeed_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RotateSign_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_MaxRecoverSpeed_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Decel_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDDF730u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xBDDF770u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBDDF850u;
    static constexpr ::std::uintptr_t kRva_LGIMCMOPFFN = 0xBDDFDD0u;
    static constexpr ::std::uintptr_t kRva_PNMMOEFLFBH = 0xBDDFCE0u;
    static constexpr ::std::uintptr_t kRva_get_RotateSign = 0xBDDFED0u;
    static constexpr ::std::uintptr_t kRva_set_RotateSign = 0xBDDFEE0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleCurve = 0xBDDFEF0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleCurve = 0xBDDFF00u;
    static constexpr ::std::uintptr_t kRva_get_MaxValue = 0xBDDFF10u;
    static constexpr ::std::uintptr_t kRva_set_MaxValue = 0xBDDFF20u;
    static constexpr ::std::uintptr_t kRva_get_MaxSpeed = 0xBDDFF30u;
    static constexpr ::std::uintptr_t kRva_set_MaxSpeed = 0xBDDFF40u;
    static constexpr ::std::uintptr_t kRva_get_MaxRecoverSpeed = 0xBDDFF50u;
    static constexpr ::std::uintptr_t kRva_set_MaxRecoverSpeed = 0xBDDFF60u;
    static constexpr ::std::uintptr_t kRva_get_Accel = 0xBDDFF70u;
    static constexpr ::std::uintptr_t kRva_set_Accel = 0xBDDFF80u;
    static constexpr ::std::uintptr_t kRva_get_Decel = 0xBDDFF90u;
    static constexpr ::std::uintptr_t kRva_set_Decel = 0xBDDFFA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpeed = 0xBDDFFB0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSpeed = 0xBDDFFC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xBDDFFD0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentValue = 0xBDDFFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMKPMNCFFI_TypeDefinitionIndex = 71945u;
#pragma pack(push, 1)
class IIMKPMNCFFI : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* m_ScaleCurve_k_u_BackingField; // 0x10
    ::System::Single m_Accel_k_u_BackingField; // 0x18
    ::System::Single m_CurrentValue_k_u_BackingField; // 0x1C
    ::System::Single m_CurrentSpeed_k_u_BackingField; // 0x20
    ::System::Single m_MaxValue_k_u_BackingField; // 0x24
    ::System::Single m_MaxSpeed_k_u_BackingField; // 0x28
    ::System::Single m_RotateSign_k_u_BackingField; // 0x2C
    ::System::Single m_MaxRecoverSpeed_k_u_BackingField; // 0x30
    ::System::Single m_Decel_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDDF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::AnimationCurve* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xBDDF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBDDF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGIMCMOPFFN = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LGIMCMOPFFN { static constexpr ::std::uintptr_t rva = 0xBDDFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIMCMOPFFN"; using Fn = Fn_LGIMCMOPFFN; };
    ::System::Single LGIMCMOPFFN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_LGIMCMOPFFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_LGIMCMOPFFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PNMMOEFLFBH = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PNMMOEFLFBH { static constexpr ::std::uintptr_t rva = 0xBDDFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNMMOEFLFBH"; using Fn = Fn_PNMMOEFLFBH; };
    ::System::Single PNMMOEFLFBH(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_PNMMOEFLFBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_PNMMOEFLFBH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RotateSign = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateSign { static constexpr ::std::uintptr_t rva = 0xBDDFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateSign"; using Fn = Fn_get_RotateSign; };
    ::System::Single get_RotateSign(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_ROTATESIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_ROTATESIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotateSign = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RotateSign { static constexpr ::std::uintptr_t rva = 0xBDDFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotateSign"; using Fn = Fn_set_RotateSign; };
    ::System::Void set_RotateSign(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_ROTATESIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_ROTATESIGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleCurve { static constexpr ::std::uintptr_t rva = 0xBDDFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleCurve"; using Fn = Fn_get_ScaleCurve; };
    ::UnityEngine::AnimationCurve* get_ScaleCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_SCALECURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_SCALECURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleCurve = ::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_set_ScaleCurve { static constexpr ::std::uintptr_t rva = 0xBDDFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleCurve"; using Fn = Fn_set_ScaleCurve; };
    ::System::Void set_ScaleCurve(::UnityEngine::AnimationCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_SCALECURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_SCALECURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxValue { static constexpr ::std::uintptr_t rva = 0xBDDFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxValue"; using Fn = Fn_get_MaxValue; };
    ::System::Single get_MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxValue { static constexpr ::std::uintptr_t rva = 0xBDDFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxValue"; using Fn = Fn_set_MaxValue; };
    ::System::Void set_MaxValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_MAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_MAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSpeed { static constexpr ::std::uintptr_t rva = 0xBDDFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSpeed"; using Fn = Fn_get_MaxSpeed; };
    ::System::Single get_MaxSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_MAXSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_MAXSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxSpeed { static constexpr ::std::uintptr_t rva = 0xBDDFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxSpeed"; using Fn = Fn_set_MaxSpeed; };
    ::System::Void set_MaxSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_MAXSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_MAXSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRecoverSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRecoverSpeed { static constexpr ::std::uintptr_t rva = 0xBDDFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRecoverSpeed"; using Fn = Fn_get_MaxRecoverSpeed; };
    ::System::Single get_MaxRecoverSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_MAXRECOVERSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_MAXRECOVERSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRecoverSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxRecoverSpeed { static constexpr ::std::uintptr_t rva = 0xBDDFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRecoverSpeed"; using Fn = Fn_set_MaxRecoverSpeed; };
    ::System::Void set_MaxRecoverSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_MAXRECOVERSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_MAXRECOVERSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Accel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Accel { static constexpr ::std::uintptr_t rva = 0xBDDFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Accel"; using Fn = Fn_get_Accel; };
    ::System::Single get_Accel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_ACCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_ACCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Accel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Accel { static constexpr ::std::uintptr_t rva = 0xBDDFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Accel"; using Fn = Fn_set_Accel; };
    ::System::Void set_Accel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_ACCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_ACCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Decel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Decel { static constexpr ::std::uintptr_t rva = 0xBDDFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Decel"; using Fn = Fn_get_Decel; };
    ::System::Single get_Decel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_DECEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_DECEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Decel = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Decel { static constexpr ::std::uintptr_t rva = 0xBDDFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Decel"; using Fn = Fn_set_Decel; };
    ::System::Void set_Decel(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_DECEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_DECEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpeed { static constexpr ::std::uintptr_t rva = 0xBDDFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSpeed"; using Fn = Fn_get_CurrentSpeed; };
    ::System::Single get_CurrentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_CURRENTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_CURRENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentSpeed { static constexpr ::std::uintptr_t rva = 0xBDDFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSpeed"; using Fn = Fn_set_CurrentSpeed; };
    ::System::Void set_CurrentSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_CURRENTSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_CURRENTSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xBDDFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::Single get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentValue { static constexpr ::std::uintptr_t rva = 0xBDDFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentValue"; using Fn = Fn_set_CurrentValue; };
    ::System::Void set_CurrentValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIMKPMNCFFI_SET_CURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIMKPMNCFFI_SET_CURRENTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMKPMNCFFI) == 0x38, "IIMKPMNCFFI size mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_ScaleCurve_k_u_BackingField) == 0x10, "IIMKPMNCFFI.m_ScaleCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_Accel_k_u_BackingField) == 0x18, "IIMKPMNCFFI.m_Accel_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_CurrentValue_k_u_BackingField) == 0x1C, "IIMKPMNCFFI.m_CurrentValue_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_CurrentSpeed_k_u_BackingField) == 0x20, "IIMKPMNCFFI.m_CurrentSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_MaxValue_k_u_BackingField) == 0x24, "IIMKPMNCFFI.m_MaxValue_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_MaxSpeed_k_u_BackingField) == 0x28, "IIMKPMNCFFI.m_MaxSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_RotateSign_k_u_BackingField) == 0x2C, "IIMKPMNCFFI.m_RotateSign_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_MaxRecoverSpeed_k_u_BackingField) == 0x30, "IIMKPMNCFFI.m_MaxRecoverSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(IIMKPMNCFFI, m_Decel_k_u_BackingField) == 0x34, "IIMKPMNCFFI.m_Decel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
