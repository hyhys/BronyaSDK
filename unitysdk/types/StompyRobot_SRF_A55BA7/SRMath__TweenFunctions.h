#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRMATH_TWEENFUNCTIONS_LINEAR_OFFSET UNITYSDK_OFFSET(0x20F2F190)
#define SRMATH_TWEENFUNCTIONS_EXPOEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2F2C0)
#define SRMATH_TWEENFUNCTIONS_EXPOEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2F320)
#define SRMATH_TWEENFUNCTIONS_EXPOEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2F380)
#define SRMATH_TWEENFUNCTIONS_EXPOEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2F420)
#define SRMATH_TWEENFUNCTIONS_CIRCEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2F890)
#define SRMATH_TWEENFUNCTIONS_CIRCEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2F8F0)
#define SRMATH_TWEENFUNCTIONS_CIRCEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2F950)
#define SRMATH_TWEENFUNCTIONS_CIRCEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2FA00)
#define SRMATH_TWEENFUNCTIONS_QUADEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2F1A0)
#define SRMATH_TWEENFUNCTIONS_QUADEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2F1C0)
#define SRMATH_TWEENFUNCTIONS_QUADEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2F1E0)
#define SRMATH_TWEENFUNCTIONS_QUADEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2F250)
#define SRMATH_TWEENFUNCTIONS_SINEEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2FAD0)
#define SRMATH_TWEENFUNCTIONS_SINEEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2FB10)
#define SRMATH_TWEENFUNCTIONS_SINEEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2FB60)
#define SRMATH_TWEENFUNCTIONS_SINEEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2FC10)
#define SRMATH_TWEENFUNCTIONS_CUBICEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2F4D0)
#define SRMATH_TWEENFUNCTIONS_CUBICEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2F500)
#define SRMATH_TWEENFUNCTIONS_CUBICEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2F520)
#define SRMATH_TWEENFUNCTIONS_CUBICEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2F590)
#define SRMATH_TWEENFUNCTIONS_QUARTEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2F600)
#define SRMATH_TWEENFUNCTIONS_QUARTEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2F630)
#define SRMATH_TWEENFUNCTIONS_QUARTEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2F650)
#define SRMATH_TWEENFUNCTIONS_QUARTEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2F6C0)
#define SRMATH_TWEENFUNCTIONS_QUINTEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2F740)
#define SRMATH_TWEENFUNCTIONS_QUINTEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2F770)
#define SRMATH_TWEENFUNCTIONS_QUINTEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2F790)
#define SRMATH_TWEENFUNCTIONS_QUINTEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F2F810)
#define SRMATH_TWEENFUNCTIONS_ELASTICEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F2FCA0)
#define SRMATH_TWEENFUNCTIONS_ELASTICEASEIN_OFFSET UNITYSDK_OFFSET(0x20F2FD90)
#define SRMATH_TWEENFUNCTIONS_ELASTICEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F2FE90)
#define SRMATH_TWEENFUNCTIONS_ELASTICEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F30000)
#define SRMATH_TWEENFUNCTIONS_BOUNCEEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F301B0)
#define SRMATH_TWEENFUNCTIONS_BOUNCEEASEIN_OFFSET UNITYSDK_OFFSET(0x20F30290)
#define SRMATH_TWEENFUNCTIONS_BOUNCEEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F30360)
#define SRMATH_TWEENFUNCTIONS_BOUNCEEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F30530)
#define SRMATH_TWEENFUNCTIONS_BACKEASEOUT_OFFSET UNITYSDK_OFFSET(0x20F30700)
#define SRMATH_TWEENFUNCTIONS_BACKEASEIN_OFFSET UNITYSDK_OFFSET(0x20F30740)
#define SRMATH_TWEENFUNCTIONS_BACKEASEINOUT_OFFSET UNITYSDK_OFFSET(0x20F30770)
#define SRMATH_TWEENFUNCTIONS_BACKEASEOUTIN_OFFSET UNITYSDK_OFFSET(0x20F307F0)

namespace offsets {
struct SRMath__TweenFunctions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Linear = 0x20F2F190u;
    static constexpr ::std::uintptr_t kRva_ExpoEaseOut = 0x20F2F2C0u;
    static constexpr ::std::uintptr_t kRva_ExpoEaseIn = 0x20F2F320u;
    static constexpr ::std::uintptr_t kRva_ExpoEaseInOut = 0x20F2F380u;
    static constexpr ::std::uintptr_t kRva_ExpoEaseOutIn = 0x20F2F420u;
    static constexpr ::std::uintptr_t kRva_CircEaseOut = 0x20F2F890u;
    static constexpr ::std::uintptr_t kRva_CircEaseIn = 0x20F2F8F0u;
    static constexpr ::std::uintptr_t kRva_CircEaseInOut = 0x20F2F950u;
    static constexpr ::std::uintptr_t kRva_CircEaseOutIn = 0x20F2FA00u;
    static constexpr ::std::uintptr_t kRva_QuadEaseOut = 0x20F2F1A0u;
    static constexpr ::std::uintptr_t kRva_QuadEaseIn = 0x20F2F1C0u;
    static constexpr ::std::uintptr_t kRva_QuadEaseInOut = 0x20F2F1E0u;
    static constexpr ::std::uintptr_t kRva_QuadEaseOutIn = 0x20F2F250u;
    static constexpr ::std::uintptr_t kRva_SineEaseOut = 0x20F2FAD0u;
    static constexpr ::std::uintptr_t kRva_SineEaseIn = 0x20F2FB10u;
    static constexpr ::std::uintptr_t kRva_SineEaseInOut = 0x20F2FB60u;
    static constexpr ::std::uintptr_t kRva_SineEaseOutIn = 0x20F2FC10u;
    static constexpr ::std::uintptr_t kRva_CubicEaseOut = 0x20F2F4D0u;
    static constexpr ::std::uintptr_t kRva_CubicEaseIn = 0x20F2F500u;
    static constexpr ::std::uintptr_t kRva_CubicEaseInOut = 0x20F2F520u;
    static constexpr ::std::uintptr_t kRva_CubicEaseOutIn = 0x20F2F590u;
    static constexpr ::std::uintptr_t kRva_QuartEaseOut = 0x20F2F600u;
    static constexpr ::std::uintptr_t kRva_QuartEaseIn = 0x20F2F630u;
    static constexpr ::std::uintptr_t kRva_QuartEaseInOut = 0x20F2F650u;
    static constexpr ::std::uintptr_t kRva_QuartEaseOutIn = 0x20F2F6C0u;
    static constexpr ::std::uintptr_t kRva_QuintEaseOut = 0x20F2F740u;
    static constexpr ::std::uintptr_t kRva_QuintEaseIn = 0x20F2F770u;
    static constexpr ::std::uintptr_t kRva_QuintEaseInOut = 0x20F2F790u;
    static constexpr ::std::uintptr_t kRva_QuintEaseOutIn = 0x20F2F810u;
    static constexpr ::std::uintptr_t kRva_ElasticEaseOut = 0x20F2FCA0u;
    static constexpr ::std::uintptr_t kRva_ElasticEaseIn = 0x20F2FD90u;
    static constexpr ::std::uintptr_t kRva_ElasticEaseInOut = 0x20F2FE90u;
    static constexpr ::std::uintptr_t kRva_ElasticEaseOutIn = 0x20F30000u;
    static constexpr ::std::uintptr_t kRva_BounceEaseOut = 0x20F301B0u;
    static constexpr ::std::uintptr_t kRva_BounceEaseIn = 0x20F30290u;
    static constexpr ::std::uintptr_t kRva_BounceEaseInOut = 0x20F30360u;
    static constexpr ::std::uintptr_t kRva_BounceEaseOutIn = 0x20F30530u;
    static constexpr ::std::uintptr_t kRva_BackEaseOut = 0x20F30700u;
    static constexpr ::std::uintptr_t kRva_BackEaseIn = 0x20F30740u;
    static constexpr ::std::uintptr_t kRva_BackEaseInOut = 0x20F30770u;
    static constexpr ::std::uintptr_t kRva_BackEaseOutIn = 0x20F307F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRMath__TweenFunctions_TypeDefinitionIndex = 37039u;
#pragma pack(push, 1)
class SRMath__TweenFunctions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Linear = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Linear { static constexpr ::std::uintptr_t rva = 0x20F2F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Linear"; using Fn = Fn_Linear; };
    static ::System::Single Linear(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_LINEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_LINEAR_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExpoEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ExpoEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpoEaseOut"; using Fn = Fn_ExpoEaseOut; };
    static ::System::Single ExpoEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_EXPOEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_EXPOEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExpoEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ExpoEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpoEaseIn"; using Fn = Fn_ExpoEaseIn; };
    static ::System::Single ExpoEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_EXPOEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_EXPOEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExpoEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ExpoEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpoEaseInOut"; using Fn = Fn_ExpoEaseInOut; };
    static ::System::Single ExpoEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_EXPOEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_EXPOEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ExpoEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ExpoEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpoEaseOutIn"; using Fn = Fn_ExpoEaseOutIn; };
    static ::System::Single ExpoEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_EXPOEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_EXPOEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CircEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CircEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CircEaseOut"; using Fn = Fn_CircEaseOut; };
    static ::System::Single CircEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CIRCEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CIRCEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CircEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CircEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CircEaseIn"; using Fn = Fn_CircEaseIn; };
    static ::System::Single CircEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CIRCEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CIRCEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CircEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CircEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CircEaseInOut"; using Fn = Fn_CircEaseInOut; };
    static ::System::Single CircEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CIRCEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CIRCEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CircEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CircEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CircEaseOutIn"; using Fn = Fn_CircEaseOutIn; };
    static ::System::Single CircEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CIRCEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CIRCEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuadEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuadEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadEaseOut"; using Fn = Fn_QuadEaseOut; };
    static ::System::Single QuadEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUADEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUADEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuadEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuadEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadEaseIn"; using Fn = Fn_QuadEaseIn; };
    static ::System::Single QuadEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUADEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUADEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuadEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuadEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadEaseInOut"; using Fn = Fn_QuadEaseInOut; };
    static ::System::Single QuadEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUADEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUADEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuadEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuadEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadEaseOutIn"; using Fn = Fn_QuadEaseOutIn; };
    static ::System::Single QuadEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUADEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUADEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SineEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SineEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SineEaseOut"; using Fn = Fn_SineEaseOut; };
    static ::System::Single SineEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_SINEEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_SINEEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SineEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SineEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SineEaseIn"; using Fn = Fn_SineEaseIn; };
    static ::System::Single SineEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_SINEEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_SINEEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SineEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SineEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SineEaseInOut"; using Fn = Fn_SineEaseInOut; };
    static ::System::Single SineEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_SINEEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_SINEEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SineEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SineEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SineEaseOutIn"; using Fn = Fn_SineEaseOutIn; };
    static ::System::Single SineEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_SINEEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_SINEEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CubicEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CubicEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CubicEaseOut"; using Fn = Fn_CubicEaseOut; };
    static ::System::Single CubicEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CUBICEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CUBICEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CubicEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CubicEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CubicEaseIn"; using Fn = Fn_CubicEaseIn; };
    static ::System::Single CubicEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CUBICEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CUBICEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CubicEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CubicEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CubicEaseInOut"; using Fn = Fn_CubicEaseInOut; };
    static ::System::Single CubicEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CUBICEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CUBICEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CubicEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CubicEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CubicEaseOutIn"; using Fn = Fn_CubicEaseOutIn; };
    static ::System::Single CubicEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_CUBICEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_CUBICEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuartEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuartEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuartEaseOut"; using Fn = Fn_QuartEaseOut; };
    static ::System::Single QuartEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUARTEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUARTEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuartEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuartEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuartEaseIn"; using Fn = Fn_QuartEaseIn; };
    static ::System::Single QuartEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUARTEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUARTEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuartEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuartEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuartEaseInOut"; using Fn = Fn_QuartEaseInOut; };
    static ::System::Single QuartEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUARTEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUARTEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuartEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuartEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuartEaseOutIn"; using Fn = Fn_QuartEaseOutIn; };
    static ::System::Single QuartEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUARTEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUARTEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuintEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuintEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuintEaseOut"; using Fn = Fn_QuintEaseOut; };
    static ::System::Single QuintEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUINTEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUINTEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuintEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuintEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuintEaseIn"; using Fn = Fn_QuintEaseIn; };
    static ::System::Single QuintEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUINTEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUINTEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuintEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuintEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuintEaseInOut"; using Fn = Fn_QuintEaseInOut; };
    static ::System::Single QuintEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUINTEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUINTEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_QuintEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_QuintEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F2F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuintEaseOutIn"; using Fn = Fn_QuintEaseOutIn; };
    static ::System::Single QuintEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_QUINTEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_QUINTEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ElasticEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ElasticEaseOut { static constexpr ::std::uintptr_t rva = 0x20F2FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ElasticEaseOut"; using Fn = Fn_ElasticEaseOut; };
    static ::System::Single ElasticEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_ELASTICEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_ELASTICEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ElasticEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ElasticEaseIn { static constexpr ::std::uintptr_t rva = 0x20F2FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ElasticEaseIn"; using Fn = Fn_ElasticEaseIn; };
    static ::System::Single ElasticEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_ELASTICEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_ELASTICEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ElasticEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ElasticEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F2FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ElasticEaseInOut"; using Fn = Fn_ElasticEaseInOut; };
    static ::System::Single ElasticEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_ELASTICEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_ELASTICEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ElasticEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ElasticEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F30000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ElasticEaseOutIn"; using Fn = Fn_ElasticEaseOutIn; };
    static ::System::Single ElasticEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_ELASTICEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_ELASTICEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BounceEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BounceEaseOut { static constexpr ::std::uintptr_t rva = 0x20F301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BounceEaseOut"; using Fn = Fn_BounceEaseOut; };
    static ::System::Single BounceEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BOUNCEEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BOUNCEEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BounceEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BounceEaseIn { static constexpr ::std::uintptr_t rva = 0x20F30290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BounceEaseIn"; using Fn = Fn_BounceEaseIn; };
    static ::System::Single BounceEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BOUNCEEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BOUNCEEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BounceEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BounceEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F30360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BounceEaseInOut"; using Fn = Fn_BounceEaseInOut; };
    static ::System::Single BounceEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BOUNCEEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BOUNCEEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BounceEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BounceEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F30530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BounceEaseOutIn"; using Fn = Fn_BounceEaseOutIn; };
    static ::System::Single BounceEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BOUNCEEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BOUNCEEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BackEaseOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BackEaseOut { static constexpr ::std::uintptr_t rva = 0x20F30700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackEaseOut"; using Fn = Fn_BackEaseOut; };
    static ::System::Single BackEaseOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BACKEASEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BACKEASEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BackEaseIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BackEaseIn { static constexpr ::std::uintptr_t rva = 0x20F30740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackEaseIn"; using Fn = Fn_BackEaseIn; };
    static ::System::Single BackEaseIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BACKEASEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BACKEASEIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BackEaseInOut = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BackEaseInOut { static constexpr ::std::uintptr_t rva = 0x20F30770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackEaseInOut"; using Fn = Fn_BackEaseInOut; };
    static ::System::Single BackEaseInOut(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BACKEASEINOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BACKEASEINOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BackEaseOutIn = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BackEaseOutIn { static constexpr ::std::uintptr_t rva = 0x20F307F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BackEaseOutIn"; using Fn = Fn_BackEaseOutIn; };
    static ::System::Single BackEaseOutIn(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRMATH_TWEENFUNCTIONS_BACKEASEOUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRMATH_TWEENFUNCTIONS_BACKEASEOUTIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRMath__TweenFunctions) == 0x10, "SRMath__TweenFunctions size mismatch");
UNITYSDK_DIAG_POP
