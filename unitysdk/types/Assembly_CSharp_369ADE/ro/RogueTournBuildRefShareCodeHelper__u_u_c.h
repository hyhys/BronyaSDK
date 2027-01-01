#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3FB5D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3FB610)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_0_OFFSET UNITYSDK_OFFSET(0xF3FB620)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_1_OFFSET UNITYSDK_OFFSET(0xF3FB640)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_2_OFFSET UNITYSDK_OFFSET(0xF3FB660)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_3_OFFSET UNITYSDK_OFFSET(0xF3FB680)
#define RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_4_OFFSET UNITYSDK_OFFSET(0xF3FB6A0)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefShareCodeHelper__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x76870u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76878u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_4 = 0x76880u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_2 = 0x76888u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x76890u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_3 = 0x76898u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3FB5D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3FB610u;
    static constexpr ::std::uintptr_t kRva_u_u_ToPayload_b_u_8_0 = 0xF3FB620u;
    static constexpr ::std::uintptr_t kRva_u_u_ToPayload_b_u_8_1 = 0xF3FB640u;
    static constexpr ::std::uintptr_t kRva_u_u_ToPayload_b_u_8_2 = 0xF3FB660u;
    static constexpr ::std::uintptr_t kRva_u_u_ToPayload_b_u_8_3 = 0xF3FB680u;
    static constexpr ::std::uintptr_t kRva_u_u_ToPayload_b_u_8_4 = 0xF3FB6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex = 70698u;
#pragma pack(push, 1)
class RogueTournBuildRefShareCodeHelper__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex, 0x76870u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournBuildRefShareCodeHelper__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeHelper__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex, 0x76878u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex, 0x76880u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex, 0x76888u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex, 0x76890u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefShareCodeHelper__u_u_c_TypeDefinitionIndex, 0x76898u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3FB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3FB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ToPayload_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_ToPayload_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xF3FB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ToPayload>b__8_0"; using Fn = Fn_u_u_ToPayload_b_u_8_0; };
    ::System::UInt32 u_u_ToPayload_b_u_8_0(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ToPayload_b_u_8_1 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_u_u_ToPayload_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xF3FB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ToPayload>b__8_1"; using Fn = Fn_u_u_ToPayload_b_u_8_1; };
    ::System::UInt32 u_u_ToPayload_b_u_8_1(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ToPayload_b_u_8_2 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_u_u_ToPayload_b_u_8_2 { static constexpr ::std::uintptr_t rva = 0xF3FB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ToPayload>b__8_2"; using Fn = Fn_u_u_ToPayload_b_u_8_2; };
    ::System::UInt32 u_u_ToPayload_b_u_8_2(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ToPayload_b_u_8_3 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*);
    struct Hook_u_u_ToPayload_b_u_8_3 { static constexpr ::std::uintptr_t rva = 0xF3FB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ToPayload>b__8_3"; using Fn = Fn_u_u_ToPayload_b_u_8_3; };
    ::System::UInt32 u_u_ToPayload_b_u_8_3(::RPG::Client::RogueTournHexData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueTournHexData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ToPayload_b_u_8_4 = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_u_u_ToPayload_b_u_8_4 { static constexpr ::std::uintptr_t rva = 0xF3FB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ToPayload>b__8_4"; using Fn = Fn_u_u_ToPayload_b_u_8_4; };
    ::System::Int32 u_u_ToPayload_b_u_8_4(::RPG::AvatarSystem::AvatarPath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFSHARECODEHELPER_U_U_C_TOPAYLOAD_B_8_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefShareCodeHelper__u_u_c) == 0x10, "RogueTournBuildRefShareCodeHelper__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
