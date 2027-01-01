#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDPHJJHMJAM_ANEKJABBCJB_OFFSET UNITYSDK_OFFSET(0xC03AEF0)
#define JDPHJJHMJAM_DKBCLCBBEOD_OFFSET UNITYSDK_OFFSET(0xC03AFE0)
#define JDPHJJHMJAM_IFHKMIEENHN_OFFSET UNITYSDK_OFFSET(0xC03B060)
#define JDPHJJHMJAM_NHHNEMNIGAF_OFFSET UNITYSDK_OFFSET(0xC03B140)
#define JDPHJJHMJAM_HLKCEHIMHKH_OFFSET UNITYSDK_OFFSET(0xC03B2A0)
#define JDPHJJHMJAM_CHKIOCMDIFB_OFFSET UNITYSDK_OFFSET(0xC03B380)
#define JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_2 UNITYSDK_OFFSET(0xC03B4A0)
#define JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_3 UNITYSDK_OFFSET(0xC03B580)
#define JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_4 UNITYSDK_OFFSET(0xC03B670)
#define JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_5 UNITYSDK_OFFSET(0xC03B760)
#define JDPHJJHMJAM_LKIJOLOMEKA_OFFSET UNITYSDK_OFFSET(0xC03B430)
#define JDPHJJHMJAM_AGPJMHELCCC_OFFSET UNITYSDK_OFFSET(0xC03B870)
#define JDPHJJHMJAM_LAFBGNPCLPK_OFFSET UNITYSDK_OFFSET(0xC03B910)

namespace offsets {
struct JDPHJJHMJAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ANEKJABBCJB = 0xC03AEF0u;
    static constexpr ::std::uintptr_t kRva_DKBCLCBBEOD = 0xC03AFE0u;
    static constexpr ::std::uintptr_t kRva_IFHKMIEENHN = 0xC03B060u;
    static constexpr ::std::uintptr_t kRva_NHHNEMNIGAF = 0xC03B140u;
    static constexpr ::std::uintptr_t kRva_HLKCEHIMHKH = 0xC03B2A0u;
    static constexpr ::std::uintptr_t kRva_CHKIOCMDIFB = 0xC03B380u;
    static constexpr ::std::uintptr_t kRva_CHKIOCMDIFB_2 = 0xC03B4A0u;
    static constexpr ::std::uintptr_t kRva_CHKIOCMDIFB_3 = 0xC03B580u;
    static constexpr ::std::uintptr_t kRva_CHKIOCMDIFB_4 = 0xC03B670u;
    static constexpr ::std::uintptr_t kRva_CHKIOCMDIFB_5 = 0xC03B760u;
    static constexpr ::std::uintptr_t kRva_LKIJOLOMEKA = 0xC03B430u;
    static constexpr ::std::uintptr_t kRva_AGPJMHELCCC = 0xC03B870u;
    static constexpr ::std::uintptr_t kRva_LAFBGNPCLPK = 0xC03B910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDPHJJHMJAM_TypeDefinitionIndex = 77010u;
#pragma pack(push, 1)
class JDPHJJHMJAM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ANEKJABBCJB = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ANEKJABBCJB { static constexpr ::std::uintptr_t rva = 0xC03AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEKJABBCJB"; using Fn = Fn_ANEKJABBCJB; };
    static ::UnityEngine::Vector3 ANEKJABBCJB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_ANEKJABBCJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_ANEKJABBCJB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DKBCLCBBEOD = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_DKBCLCBBEOD { static constexpr ::std::uintptr_t rva = 0xC03AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBCLCBBEOD"; using Fn = Fn_DKBCLCBBEOD; };
    static ::System::Single DKBCLCBBEOD(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_DKBCLCBBEOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_DKBCLCBBEOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IFHKMIEENHN = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IFHKMIEENHN { static constexpr ::std::uintptr_t rva = 0xC03B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFHKMIEENHN"; using Fn = Fn_IFHKMIEENHN; };
    static ::System::Single IFHKMIEENHN(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_IFHKMIEENHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_IFHKMIEENHN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NHHNEMNIGAF = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NHHNEMNIGAF { static constexpr ::std::uintptr_t rva = 0xC03B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHHNEMNIGAF"; using Fn = Fn_NHHNEMNIGAF; };
    static ::UnityEngine::Vector3 NHHNEMNIGAF(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_NHHNEMNIGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_NHHNEMNIGAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLKCEHIMHKH = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HLKCEHIMHKH { static constexpr ::std::uintptr_t rva = 0xC03B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKCEHIMHKH"; using Fn = Fn_HLKCEHIMHKH; };
    static ::UnityEngine::Vector3 HLKCEHIMHKH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_HLKCEHIMHKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_HLKCEHIMHKH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHKIOCMDIFB = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CHKIOCMDIFB { static constexpr ::std::uintptr_t rva = 0xC03B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKIOCMDIFB"; using Fn = Fn_CHKIOCMDIFB; };
    static ::System::Single CHKIOCMDIFB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_CHKIOCMDIFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_CHKIOCMDIFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHKIOCMDIFB_2 = ::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_CHKIOCMDIFB_2 { static constexpr ::std::uintptr_t rva = 0xC03B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKIOCMDIFB"; using Fn = Fn_CHKIOCMDIFB_2; };
    static ::System::Single CHKIOCMDIFB_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHKIOCMDIFB_3 = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CHKIOCMDIFB_3 { static constexpr ::std::uintptr_t rva = 0xC03B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKIOCMDIFB"; using Fn = Fn_CHKIOCMDIFB_3; };
    static ::System::Single CHKIOCMDIFB_3(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CHKIOCMDIFB_4 = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CHKIOCMDIFB_4 { static constexpr ::std::uintptr_t rva = 0xC03B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKIOCMDIFB"; using Fn = Fn_CHKIOCMDIFB_4; };
    static ::System::Single CHKIOCMDIFB_4(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CHKIOCMDIFB_5 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CHKIOCMDIFB_5 { static constexpr ::std::uintptr_t rva = 0xC03B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHKIOCMDIFB"; using Fn = Fn_CHKIOCMDIFB_5; };
    static ::System::Single CHKIOCMDIFB_5(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_CHKIOCMDIFB_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LKIJOLOMEKA = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_LKIJOLOMEKA { static constexpr ::std::uintptr_t rva = 0xC03B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIJOLOMEKA"; using Fn = Fn_LKIJOLOMEKA; };
    static ::System::Single LKIJOLOMEKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_LKIJOLOMEKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_LKIJOLOMEKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AGPJMHELCCC = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_AGPJMHELCCC { static constexpr ::std::uintptr_t rva = 0xC03B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPJMHELCCC"; using Fn = Fn_AGPJMHELCCC; };
    static ::System::Single AGPJMHELCCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_AGPJMHELCCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_AGPJMHELCCC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LAFBGNPCLPK = ::UnityEngine::Vector2 (*)(const ::MethodInfo*);
    struct Hook_LAFBGNPCLPK { static constexpr ::std::uintptr_t rva = 0xC03B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAFBGNPCLPK"; using Fn = Fn_LAFBGNPCLPK; };
    static ::UnityEngine::Vector2 LAFBGNPCLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDPHJJHMJAM_LAFBGNPCLPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDPHJJHMJAM_LAFBGNPCLPK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDPHJJHMJAM) == 0x10, "JDPHJJHMJAM size mismatch");
UNITYSDK_DIAG_POP
