#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_FIXROT2_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define RPG_GAMECORE_FIXROT2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FDADE40)
#define RPG_GAMECORE_FIXROT2_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x15A90)
#define RPG_GAMECORE_FIXROT2_BAJBMDPNHHI_OFFSET UNITYSDK_OFFSET(0x1FDAD840)
#define RPG_GAMECORE_FIXROT2_HNPBBOFEKOF_OFFSET UNITYSDK_OFFSET(0x1FDAD8A0)
#define RPG_GAMECORE_FIXROT2_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EDE780)
#define RPG_GAMECORE_FIXROT2_LAPJCIBMPIH_OFFSET UNITYSDK_OFFSET(0x3EDE8D0)
#define RPG_GAMECORE_FIXROT2_KBHEBIPDMBE_OFFSET UNITYSDK_OFFSET(0x3EDE960)
#define RPG_GAMECORE_FIXROT2_HKKIDGFMCHB_OFFSET UNITYSDK_OFFSET(0x1FDADC40)
#define RPG_GAMECORE_FIXROT2_LFIKGICAMCP_OFFSET UNITYSDK_OFFSET(0x1FDADCD0)
#define RPG_GAMECORE_FIXROT2_GET_RADIANS_OFFSET UNITYSDK_OFFSET(0x3EDEA80)
#define RPG_GAMECORE_FIXROT2_GET_DEGREES_OFFSET UNITYSDK_OFFSET(0x3EDEA90)
#define RPG_GAMECORE_FIXROT2_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1FDADDA0)
#define RPG_GAMECORE_FIXROT2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EDEAC0)

namespace RPG::GameCore {
namespace offsets {
struct FixRot2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10080u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cos = 0x0u;
    static constexpr ::std::size_t kField_Sin = 0x8u;
    static constexpr ::std::uint32_t kStatic_identity = 0x9BC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FDADE40u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_BAJBMDPNHHI = 0x1FDAD840u;
    static constexpr ::std::uintptr_t kRva_HNPBBOFEKOF = 0x1FDAD8A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EDE780u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_LAPJCIBMPIH = 0x3EDE8D0u;
    static constexpr ::std::uintptr_t kRva_KBHEBIPDMBE = 0x3EDE960u;
    static constexpr ::std::uintptr_t kRva_HKKIDGFMCHB = 0x1FDADC40u;
    static constexpr ::std::uintptr_t kRva_LFIKGICAMCP = 0x1FDADCD0u;
    static constexpr ::std::uintptr_t kRva_get_Radians = 0x3EDEA80u;
    static constexpr ::std::uintptr_t kRva_get_Degrees = 0x3EDEA90u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0x1FDADDA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EDEAC0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixRot2_TypeDefinitionIndex = 10080u;
#pragma pack(push, 1)
struct FixRot2 {
    ::RPG::GameCore::FixPoint Cos; // 0x0
    ::RPG::GameCore::FixPoint Sin; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::FixRot2* StaticGet_identity() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixRot2*>(::Il2CppClass::GetStaticFieldFromIndex(FixRot2_TypeDefinitionIndex, 0x9BC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FDADE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAJBMDPNHHI = ::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BAJBMDPNHHI { static constexpr ::std::uintptr_t rva = 0x1FDAD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAJBMDPNHHI"; using Fn = Fn_BAJBMDPNHHI; };
    static ::RPG::GameCore::FixRot2 BAJBMDPNHHI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_BAJBMDPNHHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_BAJBMDPNHHI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HNPBBOFEKOF = ::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HNPBBOFEKOF { static constexpr ::std::uintptr_t rva = 0x1FDAD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPBBOFEKOF"; using Fn = Fn_HNPBBOFEKOF; };
    static ::RPG::GameCore::FixRot2 HNPBBOFEKOF(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_HNPBBOFEKOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_HNPBBOFEKOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::GameCore::FixRot2, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EDE780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::GameCore::FixRot2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::FixRot2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::GameCore::FixRot2 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    struct Hook_LAPJCIBMPIH { static constexpr ::std::uintptr_t rva = 0x3EDE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPJCIBMPIH"; };
    template <typename _SdkRet = ::RPG::GameCore::FixVec2, typename _SdkP0 = ::RPG::GameCore::FixVec2>
    _SdkRet LAPJCIBMPIH(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_LAPJCIBMPIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_LAPJCIBMPIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_KBHEBIPDMBE { static constexpr ::std::uintptr_t rva = 0x3EDE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBHEBIPDMBE"; };
    template <typename _SdkRet = ::RPG::GameCore::FixVec2, typename _SdkP0 = ::RPG::GameCore::FixVec2>
    _SdkRet KBHEBIPDMBE(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_KBHEBIPDMBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_KBHEBIPDMBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKKIDGFMCHB = ::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixRot2, ::RPG::GameCore::FixRot2, const ::MethodInfo*);
    struct Hook_HKKIDGFMCHB { static constexpr ::std::uintptr_t rva = 0x1FDADC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKIDGFMCHB"; using Fn = Fn_HKKIDGFMCHB; };
    static ::RPG::GameCore::FixRot2 HKKIDGFMCHB(::RPG::GameCore::FixRot2 a1, ::RPG::GameCore::FixRot2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_HKKIDGFMCHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixRot2, ::RPG::GameCore::FixRot2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_HKKIDGFMCHB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFIKGICAMCP = ::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixRot2, ::RPG::GameCore::FixRot2, const ::MethodInfo*);
    struct Hook_LFIKGICAMCP { static constexpr ::std::uintptr_t rva = 0x1FDADCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIKGICAMCP"; using Fn = Fn_LFIKGICAMCP; };
    static ::RPG::GameCore::FixRot2 LFIKGICAMCP(::RPG::GameCore::FixRot2 a1, ::RPG::GameCore::FixRot2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_LFIKGICAMCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixRot2 (*)(::RPG::GameCore::FixRot2, ::RPG::GameCore::FixRot2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_LFIKGICAMCP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Radians = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radians { static constexpr ::std::uintptr_t rva = 0x3EDEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radians"; using Fn = Fn_get_Radians; };
    ::RPG::GameCore::FixPoint get_Radians(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_GET_RADIANS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_GET_RADIANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Degrees = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Degrees { static constexpr ::std::uintptr_t rva = 0x3EDEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Degrees"; using Fn = Fn_get_Degrees; };
    ::RPG::GameCore::FixPoint get_Degrees(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_GET_DEGREES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_GET_DEGREES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identity = ::RPG::GameCore::FixRot2 (*)(const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0x1FDADDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    static ::RPG::GameCore::FixRot2 get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixRot2 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_GET_IDENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EDEAC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIXROT2_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIXROT2_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixRot2) == 0x10, "FixRot2 size mismatch");
static_assert(offsetof(FixRot2, Cos) == 0x0, "FixRot2.Cos offset mismatch");
static_assert(offsetof(FixRot2, Sin) == 0x8, "FixRot2.Sin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
