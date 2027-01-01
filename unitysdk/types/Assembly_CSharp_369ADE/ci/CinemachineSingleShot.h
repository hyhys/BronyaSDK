#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CinemachineShotBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SingleShotSettings.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/ViewSide.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINESINGLESHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xF31EDC0)
#define CINEMACHINE_CINEMACHINESINGLESHOT_HJICMGGGDOP_OFFSET UNITYSDK_OFFSET(0xF31DC30)
#define CINEMACHINE_CINEMACHINESINGLESHOT_GKLOMDCGDOP_OFFSET UNITYSDK_OFFSET(0xF31DC80)
#define CINEMACHINE_CINEMACHINESINGLESHOT_KJMHEMCJDNJ_OFFSET UNITYSDK_OFFSET(0xF31DCD0)
#define CINEMACHINE_CINEMACHINESINGLESHOT_CJHAHEGNLLL_OFFSET UNITYSDK_OFFSET(0xF31DD20)
#define CINEMACHINE_CINEMACHINESINGLESHOT_DIGFCLAPLIA_OFFSET UNITYSDK_OFFSET(0xF31DD70)
#define CINEMACHINE_CINEMACHINESINGLESHOT_HMHMKAJLNFB_OFFSET UNITYSDK_OFFSET(0xF31DDC0)
#define CINEMACHINE_CINEMACHINESINGLESHOT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF31DE10)
#define CINEMACHINE_CINEMACHINESINGLESHOT_LCMAHACIANG_OFFSET UNITYSDK_OFFSET(0xF31DF00)

namespace Cinemachine {
namespace offsets {
struct CinemachineSingleShot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51577u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ViewSide = 0x138u;
    static constexpr ::std::size_t kField_Shot = 0x13Cu;
    static constexpr ::std::size_t kField_BoneSpace = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF31EDC0u;
    static constexpr ::std::uintptr_t kRva_HJICMGGGDOP = 0xF31DC30u;
    static constexpr ::std::uintptr_t kRva_GKLOMDCGDOP = 0xF31DC80u;
    static constexpr ::std::uintptr_t kRva_KJMHEMCJDNJ = 0xF31DCD0u;
    static constexpr ::std::uintptr_t kRva_CJHAHEGNLLL = 0xF31DD20u;
    static constexpr ::std::uintptr_t kRva_DIGFCLAPLIA = 0xF31DD70u;
    static constexpr ::std::uintptr_t kRva_HMHMKAJLNFB = 0xF31DDC0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF31DE10u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_LCMAHACIANG = 0xF31DF00u;
    static constexpr int kSlot_LCMAHACIANG = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineSingleShot_TypeDefinitionIndex = 51577u;
#pragma pack(push, 1)
class CinemachineSingleShot : public ::Cinemachine::CinemachineShotBase {
public:
    ::Cinemachine::ViewSide ViewSide; // 0x138
    ::Cinemachine::SingleShotSettings Shot; // 0x13C
    ::UnityEngine::Vector3 BoneSpace; // 0x150
    ::std::uint8_t _tail_pad_0x15C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF31EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJICMGGGDOP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HJICMGGGDOP { static constexpr ::std::uintptr_t rva = 0xF31DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJICMGGGDOP"; using Fn = Fn_HJICMGGGDOP; };
    ::System::Single HJICMGGGDOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_HJICMGGGDOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_HJICMGGGDOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKLOMDCGDOP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GKLOMDCGDOP { static constexpr ::std::uintptr_t rva = 0xF31DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLOMDCGDOP"; using Fn = Fn_GKLOMDCGDOP; };
    ::System::Single GKLOMDCGDOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_GKLOMDCGDOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_GKLOMDCGDOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMHEMCJDNJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KJMHEMCJDNJ { static constexpr ::std::uintptr_t rva = 0xF31DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMHEMCJDNJ"; using Fn = Fn_KJMHEMCJDNJ; };
    ::System::Single KJMHEMCJDNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_KJMHEMCJDNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_KJMHEMCJDNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHAHEGNLLL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CJHAHEGNLLL { static constexpr ::std::uintptr_t rva = 0xF31DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHAHEGNLLL"; using Fn = Fn_CJHAHEGNLLL; };
    ::System::Single CJHAHEGNLLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_CJHAHEGNLLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_CJHAHEGNLLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIGFCLAPLIA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DIGFCLAPLIA { static constexpr ::std::uintptr_t rva = 0xF31DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGFCLAPLIA"; using Fn = Fn_DIGFCLAPLIA; };
    ::System::Single DIGFCLAPLIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_DIGFCLAPLIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_DIGFCLAPLIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMHMKAJLNFB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMHMKAJLNFB { static constexpr ::std::uintptr_t rva = 0xF31DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMHMKAJLNFB"; using Fn = Fn_HMHMKAJLNFB; };
    ::System::Int32 HMHMKAJLNFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_HMHMKAJLNFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_HMHMKAJLNFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF31DE10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LCMAHACIANG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LCMAHACIANG { static constexpr ::std::uintptr_t rva = 0xF31DF00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LCMAHACIANG"; using Fn = Fn_LCMAHACIANG; };
    ::System::Boolean LCMAHACIANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESINGLESHOT_LCMAHACIANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESINGLESHOT_LCMAHACIANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LCMAHACIANG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineSingleShot) == 0x160, "CinemachineSingleShot size mismatch");
static_assert(offsetof(CinemachineSingleShot, ViewSide) == 0x138, "CinemachineSingleShot.ViewSide offset mismatch");
static_assert(offsetof(CinemachineSingleShot, Shot) == 0x13C, "CinemachineSingleShot.Shot offset mismatch");
static_assert(offsetof(CinemachineSingleShot, BoneSpace) == 0x150, "CinemachineSingleShot.BoneSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
