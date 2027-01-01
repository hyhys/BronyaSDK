#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_INTERP_CTOR_OFFSET UNITYSDK_OFFSET(0xBA66900)
#define ROOTMOTION_INTERP_FLOAT_OFFSET UNITYSDK_OFFSET(0xBA4E4A0)
#define ROOTMOTION_INTERP_V3_OFFSET UNITYSDK_OFFSET(0xBA667A0)
#define ROOTMOTION_INTERP_LERPVALUE_OFFSET UNITYSDK_OFFSET(0xBA540F0)
#define ROOTMOTION_INTERP_NONE_OFFSET UNITYSDK_OFFSET(0xBA660F0)
#define ROOTMOTION_INTERP_INOUTCUBIC_OFFSET UNITYSDK_OFFSET(0xBA66100)
#define ROOTMOTION_INTERP_INOUTQUINTIC_OFFSET UNITYSDK_OFFSET(0xBA66130)
#define ROOTMOTION_INTERP_INQUINTIC_OFFSET UNITYSDK_OFFSET(0xBA66170)
#define ROOTMOTION_INTERP_INQUARTIC_OFFSET UNITYSDK_OFFSET(0xBA66190)
#define ROOTMOTION_INTERP_INCUBIC_OFFSET UNITYSDK_OFFSET(0xBA661B0)
#define ROOTMOTION_INTERP_INQUADRATIC_OFFSET UNITYSDK_OFFSET(0xBA661D0)
#define ROOTMOTION_INTERP_OUTQUINTIC_OFFSET UNITYSDK_OFFSET(0xBA661E0)
#define ROOTMOTION_INTERP_OUTQUARTIC_OFFSET UNITYSDK_OFFSET(0xBA66250)
#define ROOTMOTION_INTERP_OUTCUBIC_OFFSET UNITYSDK_OFFSET(0xBA662B0)
#define ROOTMOTION_INTERP_OUTINCUBIC_OFFSET UNITYSDK_OFFSET(0xBA662E0)
#define ROOTMOTION_INTERP_OUTINQUARTIC_OFFSET UNITYSDK_OFFSET(0xBA66810)
#define ROOTMOTION_INTERP_BACKINCUBIC_OFFSET UNITYSDK_OFFSET(0xBA66320)
#define ROOTMOTION_INTERP_BACKINQUARTIC_OFFSET UNITYSDK_OFFSET(0xBA66350)
#define ROOTMOTION_INTERP_OUTBACKCUBIC_OFFSET UNITYSDK_OFFSET(0xBA66390)
#define ROOTMOTION_INTERP_OUTBACKQUARTIC_OFFSET UNITYSDK_OFFSET(0xBA663D0)
#define ROOTMOTION_INTERP_OUTELASTICSMALL_OFFSET UNITYSDK_OFFSET(0xBA66420)
#define ROOTMOTION_INTERP_OUTELASTICBIG_OFFSET UNITYSDK_OFFSET(0xBA66490)
#define ROOTMOTION_INTERP_INELASTICSMALL_OFFSET UNITYSDK_OFFSET(0xBA66500)
#define ROOTMOTION_INTERP_INELASTICBIG_OFFSET UNITYSDK_OFFSET(0xBA66550)
#define ROOTMOTION_INTERP_INSINE_OFFSET UNITYSDK_OFFSET(0xBA665A0)
#define ROOTMOTION_INTERP_OUTSINE_OFFSET UNITYSDK_OFFSET(0xBA665F0)
#define ROOTMOTION_INTERP_INOUTSINE_OFFSET UNITYSDK_OFFSET(0xBA66630)
#define ROOTMOTION_INTERP_INELASTIC_OFFSET UNITYSDK_OFFSET(0xBA66850)
#define ROOTMOTION_INTERP_OUTELASTIC_OFFSET UNITYSDK_OFFSET(0xBA66680)
#define ROOTMOTION_INTERP_INBACK_OFFSET UNITYSDK_OFFSET(0xBA66730)
#define ROOTMOTION_INTERP_OUTBACK_OFFSET UNITYSDK_OFFSET(0xBA66760)

namespace RootMotion {
namespace offsets {
struct Interp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA66900u;
    static constexpr ::std::uintptr_t kRva_Float = 0xBA4E4A0u;
    static constexpr ::std::uintptr_t kRva_V3 = 0xBA667A0u;
    static constexpr ::std::uintptr_t kRva_LerpValue = 0xBA540F0u;
    static constexpr ::std::uintptr_t kRva_None = 0xBA660F0u;
    static constexpr ::std::uintptr_t kRva_InOutCubic = 0xBA66100u;
    static constexpr ::std::uintptr_t kRva_InOutQuintic = 0xBA66130u;
    static constexpr ::std::uintptr_t kRva_InQuintic = 0xBA66170u;
    static constexpr ::std::uintptr_t kRva_InQuartic = 0xBA66190u;
    static constexpr ::std::uintptr_t kRva_InCubic = 0xBA661B0u;
    static constexpr ::std::uintptr_t kRva_InQuadratic = 0xBA661D0u;
    static constexpr ::std::uintptr_t kRva_OutQuintic = 0xBA661E0u;
    static constexpr ::std::uintptr_t kRva_OutQuartic = 0xBA66250u;
    static constexpr ::std::uintptr_t kRva_OutCubic = 0xBA662B0u;
    static constexpr ::std::uintptr_t kRva_OutInCubic = 0xBA662E0u;
    static constexpr ::std::uintptr_t kRva_OutInQuartic = 0xBA66810u;
    static constexpr ::std::uintptr_t kRva_BackInCubic = 0xBA66320u;
    static constexpr ::std::uintptr_t kRva_BackInQuartic = 0xBA66350u;
    static constexpr ::std::uintptr_t kRva_OutBackCubic = 0xBA66390u;
    static constexpr ::std::uintptr_t kRva_OutBackQuartic = 0xBA663D0u;
    static constexpr ::std::uintptr_t kRva_OutElasticSmall = 0xBA66420u;
    static constexpr ::std::uintptr_t kRva_OutElasticBig = 0xBA66490u;
    static constexpr ::std::uintptr_t kRva_InElasticSmall = 0xBA66500u;
    static constexpr ::std::uintptr_t kRva_InElasticBig = 0xBA66550u;
    static constexpr ::std::uintptr_t kRva_InSine = 0xBA665A0u;
    static constexpr ::std::uintptr_t kRva_OutSine = 0xBA665F0u;
    static constexpr ::std::uintptr_t kRva_InOutSine = 0xBA66630u;
    static constexpr ::std::uintptr_t kRva_InElastic = 0xBA66850u;
    static constexpr ::std::uintptr_t kRva_OutElastic = 0xBA66680u;
    static constexpr ::std::uintptr_t kRva_InBack = 0xBA66730u;
    static constexpr ::std::uintptr_t kRva_OutBack = 0xBA66760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Interp_TypeDefinitionIndex = 47834u;
#pragma pack(push, 1)
class Interp : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA66900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Float = ::System::Single (*)(::System::Single, ::RootMotion::InterpolationMode, const ::MethodInfo*);
    struct Hook_Float { static constexpr ::std::uintptr_t rva = 0xBA4E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Float"; using Fn = Fn_Float; };
    static ::System::Single Float(::System::Single a1, ::RootMotion::InterpolationMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_FLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::RootMotion::InterpolationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_FLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_V3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::InterpolationMode, const ::MethodInfo*);
    struct Hook_V3 { static constexpr ::std::uintptr_t rva = 0xBA667A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "V3"; using Fn = Fn_V3; };
    static ::UnityEngine::Vector3 V3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::RootMotion::InterpolationMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_V3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::InterpolationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_V3_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LerpValue = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpValue { static constexpr ::std::uintptr_t rva = 0xBA540F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpValue"; using Fn = Fn_LerpValue; };
    static ::System::Single LerpValue(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_LERPVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_LERPVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_None = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_None { static constexpr ::std::uintptr_t rva = 0xBA660F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "None"; using Fn = Fn_None; };
    static ::System::Single None(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_NONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_NONE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InOutCubic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InOutCubic { static constexpr ::std::uintptr_t rva = 0xBA66100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InOutCubic"; using Fn = Fn_InOutCubic; };
    static ::System::Single InOutCubic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INOUTCUBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INOUTCUBIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InOutQuintic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InOutQuintic { static constexpr ::std::uintptr_t rva = 0xBA66130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InOutQuintic"; using Fn = Fn_InOutQuintic; };
    static ::System::Single InOutQuintic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INOUTQUINTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INOUTQUINTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InQuintic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InQuintic { static constexpr ::std::uintptr_t rva = 0xBA66170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InQuintic"; using Fn = Fn_InQuintic; };
    static ::System::Single InQuintic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INQUINTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INQUINTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InQuartic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InQuartic { static constexpr ::std::uintptr_t rva = 0xBA66190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InQuartic"; using Fn = Fn_InQuartic; };
    static ::System::Single InQuartic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INQUARTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INQUARTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InCubic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InCubic { static constexpr ::std::uintptr_t rva = 0xBA661B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InCubic"; using Fn = Fn_InCubic; };
    static ::System::Single InCubic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INCUBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INCUBIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InQuadratic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InQuadratic { static constexpr ::std::uintptr_t rva = 0xBA661D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InQuadratic"; using Fn = Fn_InQuadratic; };
    static ::System::Single InQuadratic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INQUADRATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INQUADRATIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutQuintic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutQuintic { static constexpr ::std::uintptr_t rva = 0xBA661E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutQuintic"; using Fn = Fn_OutQuintic; };
    static ::System::Single OutQuintic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTQUINTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTQUINTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutQuartic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutQuartic { static constexpr ::std::uintptr_t rva = 0xBA66250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutQuartic"; using Fn = Fn_OutQuartic; };
    static ::System::Single OutQuartic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTQUARTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTQUARTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutCubic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutCubic { static constexpr ::std::uintptr_t rva = 0xBA662B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutCubic"; using Fn = Fn_OutCubic; };
    static ::System::Single OutCubic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTCUBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTCUBIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutInCubic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutInCubic { static constexpr ::std::uintptr_t rva = 0xBA662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutInCubic"; using Fn = Fn_OutInCubic; };
    static ::System::Single OutInCubic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTINCUBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTINCUBIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutInQuartic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutInQuartic { static constexpr ::std::uintptr_t rva = 0xBA66810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutInQuartic"; using Fn = Fn_OutInQuartic; };
    static ::System::Single OutInQuartic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTINQUARTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTINQUARTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BackInCubic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BackInCubic { static constexpr ::std::uintptr_t rva = 0xBA66320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackInCubic"; using Fn = Fn_BackInCubic; };
    static ::System::Single BackInCubic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_BACKINCUBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_BACKINCUBIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BackInQuartic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BackInQuartic { static constexpr ::std::uintptr_t rva = 0xBA66350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackInQuartic"; using Fn = Fn_BackInQuartic; };
    static ::System::Single BackInQuartic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_BACKINQUARTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_BACKINQUARTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutBackCubic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutBackCubic { static constexpr ::std::uintptr_t rva = 0xBA66390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutBackCubic"; using Fn = Fn_OutBackCubic; };
    static ::System::Single OutBackCubic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTBACKCUBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTBACKCUBIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutBackQuartic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutBackQuartic { static constexpr ::std::uintptr_t rva = 0xBA663D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutBackQuartic"; using Fn = Fn_OutBackQuartic; };
    static ::System::Single OutBackQuartic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTBACKQUARTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTBACKQUARTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutElasticSmall = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutElasticSmall { static constexpr ::std::uintptr_t rva = 0xBA66420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutElasticSmall"; using Fn = Fn_OutElasticSmall; };
    static ::System::Single OutElasticSmall(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTELASTICSMALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTELASTICSMALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutElasticBig = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutElasticBig { static constexpr ::std::uintptr_t rva = 0xBA66490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutElasticBig"; using Fn = Fn_OutElasticBig; };
    static ::System::Single OutElasticBig(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTELASTICBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTELASTICBIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InElasticSmall = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InElasticSmall { static constexpr ::std::uintptr_t rva = 0xBA66500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InElasticSmall"; using Fn = Fn_InElasticSmall; };
    static ::System::Single InElasticSmall(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INELASTICSMALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INELASTICSMALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InElasticBig = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InElasticBig { static constexpr ::std::uintptr_t rva = 0xBA66550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InElasticBig"; using Fn = Fn_InElasticBig; };
    static ::System::Single InElasticBig(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INELASTICBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INELASTICBIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InSine = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InSine { static constexpr ::std::uintptr_t rva = 0xBA665A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InSine"; using Fn = Fn_InSine; };
    static ::System::Single InSine(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INSINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INSINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutSine = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutSine { static constexpr ::std::uintptr_t rva = 0xBA665F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutSine"; using Fn = Fn_OutSine; };
    static ::System::Single OutSine(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTSINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTSINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InOutSine = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InOutSine { static constexpr ::std::uintptr_t rva = 0xBA66630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InOutSine"; using Fn = Fn_InOutSine; };
    static ::System::Single InOutSine(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INOUTSINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INOUTSINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InElastic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InElastic { static constexpr ::std::uintptr_t rva = 0xBA66850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InElastic"; using Fn = Fn_InElastic; };
    static ::System::Single InElastic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INELASTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INELASTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutElastic = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutElastic { static constexpr ::std::uintptr_t rva = 0xBA66680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutElastic"; using Fn = Fn_OutElastic; };
    static ::System::Single OutElastic(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTELASTIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTELASTIC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_InBack = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InBack { static constexpr ::std::uintptr_t rva = 0xBA66730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InBack"; using Fn = Fn_InBack; };
    static ::System::Single InBack(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_INBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_INBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OutBack = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OutBack { static constexpr ::std::uintptr_t rva = 0xBA66760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutBack"; using Fn = Fn_OutBack; };
    static ::System::Single OutBack(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_INTERP_OUTBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_INTERP_OUTBACK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Interp) == 0x10, "Interp size mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
