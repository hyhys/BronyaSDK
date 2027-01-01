#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFBOFAILIBG.h"

#define RPG_CLIENT_AVATAREXTENSIONS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD93CA50)
#define RPG_CLIENT_AVATAREXTENSIONS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD93CA80)
#define RPG_CLIENT_AVATAREXTENSIONS_U_U_C_GETRECOMMENDTRACENODEROWDATALIST_B_197_0_OFFSET UNITYSDK_OFFSET(0xD93CA90)
#define RPG_CLIENT_AVATAREXTENSIONS_U_U_C_GETTRACETREELEVELS_B_198_1_OFFSET UNITYSDK_OFFSET(0xD93CAE0)

namespace RPG::Client {
namespace offsets {
struct AvatarExtensions__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65168u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_198_1 = 0x56E80u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x56E88u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_197_0 = 0x56E90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD93CA50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD93CA80u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommendTraceNodeRowDataList_b_u_197_0 = 0xD93CA90u;
    static constexpr ::std::uintptr_t kRva_m_GetTraceTreeLevels_b_u_198_1 = 0xD93CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExtensions__u_u_c_TypeDefinitionIndex = 65168u;
#pragma pack(push, 1)
class AvatarExtensions__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_198_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarExtensions__u_u_c_TypeDefinitionIndex, 0x56E80u));
    }
    [[nodiscard]] static ::RPG::Client::AvatarExtensions__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AvatarExtensions__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarExtensions__u_u_c_TypeDefinitionIndex, 0x56E88u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_197_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarExtensions__u_u_c_TypeDefinitionIndex, 0x56E90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD93CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD93CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecommendTraceNodeRowDataList_b_u_197_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook_m_GetRecommendTraceNodeRowDataList_b_u_197_0 { static constexpr ::std::uintptr_t rva = 0xD93CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRecommendTraceNodeRowDataList>b__197_0"; using Fn = Fn_m_GetRecommendTraceNodeRowDataList_b_u_197_0; };
    ::System::Int32 m_GetRecommendTraceNodeRowDataList_b_u_197_0(::RPG::GameCore::AvatarSkillTreeRow* a1, ::RPG::GameCore::AvatarSkillTreeRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_U_U_C_GETRECOMMENDTRACENODEROWDATALIST_B_197_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_U_U_C_GETRECOMMENDTRACENODEROWDATALIST_B_197_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTraceTreeLevels_b_u_198_1 = ::System::UInt32 (*)(void*, ::KFBOFAILIBG, const ::MethodInfo*);
    struct Hook_m_GetTraceTreeLevels_b_u_198_1 { static constexpr ::std::uintptr_t rva = 0xD93CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraceTreeLevels>b__198_1"; using Fn = Fn_m_GetTraceTreeLevels_b_u_198_1; };
    ::System::UInt32 m_GetTraceTreeLevels_b_u_198_1(::KFBOFAILIBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_U_U_C_GETTRACETREELEVELS_B_198_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KFBOFAILIBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_U_U_C_GETTRACETREELEVELS_B_198_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExtensions__u_u_c) == 0x10, "AvatarExtensions__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
