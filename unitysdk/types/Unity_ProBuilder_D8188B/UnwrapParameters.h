#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x2141F8B0)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x213FD850)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_HARDANGLE_OFFSET UNITYSDK_OFFSET(0x21437010)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_HARDANGLE_OFFSET UNITYSDK_OFFSET(0x21437020)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_PACKMARGIN_OFFSET UNITYSDK_OFFSET(0x21437030)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_PACKMARGIN_OFFSET UNITYSDK_OFFSET(0x21437040)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_ANGLEERROR_OFFSET UNITYSDK_OFFSET(0x21437050)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_ANGLEERROR_OFFSET UNITYSDK_OFFSET(0x21437060)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_AREAERROR_OFFSET UNITYSDK_OFFSET(0x21437070)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_AREAERROR_OFFSET UNITYSDK_OFFSET(0x21437080)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_RESET_OFFSET UNITYSDK_OFFSET(0x21437090)
#define UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x214370A0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct UnwrapParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46348u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HardAngle = 0x10u;
    static constexpr ::std::size_t kField_m_PackMargin = 0x14u;
    static constexpr ::std::size_t kField_m_AngleError = 0x18u;
    static constexpr ::std::size_t kField_m_AreaError = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2141F8B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x213FD850u;
    static constexpr ::std::uintptr_t kRva_get_hardAngle = 0x21437010u;
    static constexpr ::std::uintptr_t kRva_set_hardAngle = 0x21437020u;
    static constexpr ::std::uintptr_t kRva_get_packMargin = 0x21437030u;
    static constexpr ::std::uintptr_t kRva_set_packMargin = 0x21437040u;
    static constexpr ::std::uintptr_t kRva_get_angleError = 0x21437050u;
    static constexpr ::std::uintptr_t kRva_set_angleError = 0x21437060u;
    static constexpr ::std::uintptr_t kRva_get_areaError = 0x21437070u;
    static constexpr ::std::uintptr_t kRva_set_areaError = 0x21437080u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21437090u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x214370A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnwrapParameters_TypeDefinitionIndex = 46348u;
#pragma pack(push, 1)
class UnwrapParameters : public ::Il2CppObject {
public:
    ::System::Single m_HardAngle; // 0x10
    ::System::Single m_PackMargin; // 0x14
    ::System::Single m_AngleError; // 0x18
    ::System::Single m_AreaError; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2141F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::UnwrapParameters*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x213FD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::ProBuilder::UnwrapParameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::UnwrapParameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hardAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_hardAngle { static constexpr ::std::uintptr_t rva = 0x21437010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hardAngle"; using Fn = Fn_get_hardAngle; };
    ::System::Single get_hardAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_HARDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_HARDANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hardAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_hardAngle { static constexpr ::std::uintptr_t rva = 0x21437020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hardAngle"; using Fn = Fn_set_hardAngle; };
    ::System::Void set_hardAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_HARDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_HARDANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_packMargin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_packMargin { static constexpr ::std::uintptr_t rva = 0x21437030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_packMargin"; using Fn = Fn_get_packMargin; };
    ::System::Single get_packMargin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_PACKMARGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_PACKMARGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_packMargin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_packMargin { static constexpr ::std::uintptr_t rva = 0x21437040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_packMargin"; using Fn = Fn_set_packMargin; };
    ::System::Void set_packMargin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_PACKMARGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_PACKMARGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_angleError = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_angleError { static constexpr ::std::uintptr_t rva = 0x21437050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_angleError"; using Fn = Fn_get_angleError; };
    ::System::Single get_angleError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_ANGLEERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_ANGLEERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_angleError = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_angleError { static constexpr ::std::uintptr_t rva = 0x21437060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_angleError"; using Fn = Fn_set_angleError; };
    ::System::Void set_angleError(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_ANGLEERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_ANGLEERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_areaError = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_areaError { static constexpr ::std::uintptr_t rva = 0x21437070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_areaError"; using Fn = Fn_get_areaError; };
    ::System::Single get_areaError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_AREAERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_GET_AREAERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_areaError = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_areaError { static constexpr ::std::uintptr_t rva = 0x21437080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_areaError"; using Fn = Fn_set_areaError; };
    ::System::Void set_areaError(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_AREAERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_SET_AREAERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21437090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x214370A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UNWRAPPARAMETERS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnwrapParameters) == 0x20, "UnwrapParameters size mismatch");
static_assert(offsetof(UnwrapParameters, m_HardAngle) == 0x10, "UnwrapParameters.m_HardAngle offset mismatch");
static_assert(offsetof(UnwrapParameters, m_PackMargin) == 0x14, "UnwrapParameters.m_PackMargin offset mismatch");
static_assert(offsetof(UnwrapParameters, m_AngleError) == 0x18, "UnwrapParameters.m_AngleError offset mismatch");
static_assert(offsetof(UnwrapParameters, m_AreaError) == 0x1C, "UnwrapParameters.m_AreaError offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
