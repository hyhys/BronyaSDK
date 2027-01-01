#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wh/Wheel__MoveType.h"

#define RPG_CLIENT_WHEEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF919A00)
#define RPG_CLIENT_WHEEL_HAOJKHLBOIB_OFFSET UNITYSDK_OFFSET(0xF919B00)
#define RPG_CLIENT_WHEEL_JIICBKIGHNI_OFFSET UNITYSDK_OFFSET(0xF919CB0)
#define RPG_CLIENT_WHEEL_KBNAGBLCFKJ_OFFSET UNITYSDK_OFFSET(0xF919E40)
#define RPG_CLIENT_WHEEL_CFIPAOPDIMP_OFFSET UNITYSDK_OFFSET(0xF919E90)
#define RPG_CLIENT_WHEEL_PJCPAPBKMHB_OFFSET UNITYSDK_OFFSET(0xF91A030)
#define RPG_CLIENT_WHEEL_CPIIDFPEPJH_OFFSET UNITYSDK_OFFSET(0xF91A1F0)
#define RPG_CLIENT_WHEEL_DEJKBCMBCKO_OFFSET UNITYSDK_OFFSET(0xF91A720)
#define RPG_CLIENT_WHEEL_HABELCKCBAL_OFFSET UNITYSDK_OFFSET(0xF919C50)
#define RPG_CLIENT_WHEEL_MNMFBPPDDBO_OFFSET UNITYSDK_OFFSET(0xF91A810)
#define RPG_CLIENT_WHEEL_MNMFBPPDDBO_OFFSET_2 UNITYSDK_OFFSET(0xF91A8A0)
#define RPG_CLIENT_WHEEL_FINALIZE_OFFSET UNITYSDK_OFFSET(0xF91A900)

namespace RPG::Client {
namespace offsets {
struct Wheel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73955u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WheelMoveType = 0x10u;
    static constexpr ::std::size_t kField_PatternNum = 0x14u;
    static constexpr ::std::size_t kField_Render0 = 0x18u;
    static constexpr ::std::size_t kField_ShaderAttribName = 0x20u;
    static constexpr ::std::size_t kField_DefaultNum0 = 0x28u;
    static constexpr ::std::size_t kField_AnimCur0 = 0x30u;
    static constexpr ::std::size_t kField_DurationNum0 = 0x38u;
    static constexpr ::std::size_t kField_DurationReset = 0x3Cu;
    static constexpr ::std::size_t kField_CircleNum0 = 0x40u;
    static constexpr ::std::size_t kField_CurrentValue = 0x44u;
    static constexpr ::std::size_t kField_DefaultStateValue = 0x48u;
    static constexpr ::std::size_t kField_TargetStateValue = 0x4Cu;
    static constexpr ::std::size_t kField_m_MatBlock = 0x50u;
    static constexpr ::std::size_t kField_TargetNum = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentNum = 0x5Cu;
    static constexpr ::std::size_t kField_m_SpriteList = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF919A00u;
    static constexpr ::std::uintptr_t kRva_HAOJKHLBOIB = 0xF919B00u;
    static constexpr ::std::uintptr_t kRva_JIICBKIGHNI = 0xF919CB0u;
    static constexpr ::std::uintptr_t kRva_KBNAGBLCFKJ = 0xF919E40u;
    static constexpr ::std::uintptr_t kRva_CFIPAOPDIMP = 0xF919E90u;
    static constexpr ::std::uintptr_t kRva_PJCPAPBKMHB = 0xF91A030u;
    static constexpr ::std::uintptr_t kRva_CPIIDFPEPJH = 0xF91A1F0u;
    static constexpr ::std::uintptr_t kRva_DEJKBCMBCKO = 0xF91A720u;
    static constexpr ::std::uintptr_t kRva_HABELCKCBAL = 0xF919C50u;
    static constexpr ::std::uintptr_t kRva_MNMFBPPDDBO = 0xF91A810u;
    static constexpr ::std::uintptr_t kRva_MNMFBPPDDBO_2 = 0xF91A8A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xF91A900u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Wheel_TypeDefinitionIndex = 73955u;
#pragma pack(push, 1)
class Wheel : public ::Il2CppObject {
public:
    using MoveType = ::RPG::Client::Wheel__MoveType;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::Wheel__u_u_c_u_DisplayClass6_0;
    ::RPG::Client::Wheel__MoveType WheelMoveType; // 0x10
    ::System::Int32 PatternNum; // 0x14
    ::UnityEngine::Renderer* Render0; // 0x18
    ::System::String* ShaderAttribName; // 0x20
    ::System::Int32 DefaultNum0; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::AnimationCurve* AnimCur0; // 0x30
    ::System::Single DurationNum0; // 0x38
    ::System::Single DurationReset; // 0x3C
    ::System::Int32 CircleNum0; // 0x40
    ::System::Single CurrentValue; // 0x44
    ::System::Single DefaultStateValue; // 0x48
    ::System::Single TargetStateValue; // 0x4C
    ::UnityEngine::MaterialPropertyBlock* m_MatBlock; // 0x50
    ::System::Int32 TargetNum; // 0x58
    ::System::Int32 m_CurrentNum; // 0x5C
    ::Il2CppList<::UnityEngine::Sprite*>* m_SpriteList; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF919A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAOJKHLBOIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HAOJKHLBOIB { static constexpr ::std::uintptr_t rva = 0xF919B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOJKHLBOIB"; using Fn = Fn_HAOJKHLBOIB; };
    ::System::Void HAOJKHLBOIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_HAOJKHLBOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_HAOJKHLBOIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIICBKIGHNI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JIICBKIGHNI { static constexpr ::std::uintptr_t rva = 0xF919CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIICBKIGHNI"; using Fn = Fn_JIICBKIGHNI; };
    ::System::Void JIICBKIGHNI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_JIICBKIGHNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_JIICBKIGHNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBNAGBLCFKJ = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KBNAGBLCFKJ { static constexpr ::std::uintptr_t rva = 0xF919E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNAGBLCFKJ"; using Fn = Fn_KBNAGBLCFKJ; };
    ::System::Int32 KBNAGBLCFKJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_KBNAGBLCFKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_KBNAGBLCFKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFIPAOPDIMP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CFIPAOPDIMP { static constexpr ::std::uintptr_t rva = 0xF919E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIPAOPDIMP"; using Fn = Fn_CFIPAOPDIMP; };
    ::System::Void CFIPAOPDIMP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_CFIPAOPDIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_CFIPAOPDIMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJCPAPBKMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJCPAPBKMHB { static constexpr ::std::uintptr_t rva = 0xF91A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCPAPBKMHB"; using Fn = Fn_PJCPAPBKMHB; };
    ::System::Void PJCPAPBKMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_PJCPAPBKMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_PJCPAPBKMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPIIDFPEPJH = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPIIDFPEPJH { static constexpr ::std::uintptr_t rva = 0xF91A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPIIDFPEPJH"; using Fn = Fn_CPIIDFPEPJH; };
    ::System::Void CPIIDFPEPJH(::Il2CppList<::System::String*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_CPIIDFPEPJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_CPIIDFPEPJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEJKBCMBCKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEJKBCMBCKO { static constexpr ::std::uintptr_t rva = 0xF91A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJKBCMBCKO"; using Fn = Fn_DEJKBCMBCKO; };
    ::System::Void DEJKBCMBCKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_DEJKBCMBCKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_DEJKBCMBCKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HABELCKCBAL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HABELCKCBAL { static constexpr ::std::uintptr_t rva = 0xF919C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABELCKCBAL"; using Fn = Fn_HABELCKCBAL; };
    ::System::Single HABELCKCBAL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_HABELCKCBAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_HABELCKCBAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNMFBPPDDBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNMFBPPDDBO { static constexpr ::std::uintptr_t rva = 0xF91A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMFBPPDDBO"; using Fn = Fn_MNMFBPPDDBO; };
    ::System::Void MNMFBPPDDBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_MNMFBPPDDBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_MNMFBPPDDBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNMFBPPDDBO_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MNMFBPPDDBO_2 { static constexpr ::std::uintptr_t rva = 0xF91A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMFBPPDDBO"; using Fn = Fn_MNMFBPPDDBO_2; };
    ::System::Void MNMFBPPDDBO_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_MNMFBPPDDBO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_MNMFBPPDDBO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xF91A900u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WHEEL_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WHEEL_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Wheel) == 0x68, "Wheel size mismatch");
static_assert(offsetof(Wheel, WheelMoveType) == 0x10, "Wheel.WheelMoveType offset mismatch");
static_assert(offsetof(Wheel, PatternNum) == 0x14, "Wheel.PatternNum offset mismatch");
static_assert(offsetof(Wheel, Render0) == 0x18, "Wheel.Render0 offset mismatch");
static_assert(offsetof(Wheel, ShaderAttribName) == 0x20, "Wheel.ShaderAttribName offset mismatch");
static_assert(offsetof(Wheel, DefaultNum0) == 0x28, "Wheel.DefaultNum0 offset mismatch");
static_assert(offsetof(Wheel, AnimCur0) == 0x30, "Wheel.AnimCur0 offset mismatch");
static_assert(offsetof(Wheel, DurationNum0) == 0x38, "Wheel.DurationNum0 offset mismatch");
static_assert(offsetof(Wheel, DurationReset) == 0x3C, "Wheel.DurationReset offset mismatch");
static_assert(offsetof(Wheel, CircleNum0) == 0x40, "Wheel.CircleNum0 offset mismatch");
static_assert(offsetof(Wheel, CurrentValue) == 0x44, "Wheel.CurrentValue offset mismatch");
static_assert(offsetof(Wheel, DefaultStateValue) == 0x48, "Wheel.DefaultStateValue offset mismatch");
static_assert(offsetof(Wheel, TargetStateValue) == 0x4C, "Wheel.TargetStateValue offset mismatch");
static_assert(offsetof(Wheel, m_MatBlock) == 0x50, "Wheel.m_MatBlock offset mismatch");
static_assert(offsetof(Wheel, TargetNum) == 0x58, "Wheel.TargetNum offset mismatch");
static_assert(offsetof(Wheel, m_CurrentNum) == 0x5C, "Wheel.m_CurrentNum offset mismatch");
static_assert(offsetof(Wheel, m_SpriteList) == 0x60, "Wheel.m_SpriteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
