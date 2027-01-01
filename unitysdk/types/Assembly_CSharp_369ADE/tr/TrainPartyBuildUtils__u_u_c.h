#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF764950)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF764980)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_GET_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_B_35_0_OFFSET UNITYSDK_OFFSET(0xF764990)
#define RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_GET_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_B_37_0_OFFSET UNITYSDK_OFFSET(0xF7649F0)

namespace RPG::Client {
namespace offsets {
struct TrainPartyBuildUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x34020u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x34028u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x34030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF764950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF764980u;
    static constexpr ::std::uintptr_t kRva__get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_b_u_35_0 = 0xF764990u;
    static constexpr ::std::uintptr_t kRva__get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_b_u_37_0 = 0xF7649F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildUtils__u_u_c_TypeDefinitionIndex = 71315u;
#pragma pack(push, 1)
class TrainPartyBuildUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildUtils__u_u_c_TypeDefinitionIndex, 0x34020u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildUtils__u_u_c_TypeDefinitionIndex, 0x34028u));
    }
    [[nodiscard]] static ::RPG::Client::TrainPartyBuildUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::TrainPartyBuildUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildUtils__u_u_c_TypeDefinitionIndex, 0x34030u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF764950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF764980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_b_u_35_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook__get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xF764990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY>b__35_0"; using Fn = Fn__get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_b_u_35_0; };
    ::System::UInt32 _get_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_b_u_35_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_GET_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_GET_DISPLAY_WALL_PHOTO_SLOT_ID_ARRAY_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_b_u_37_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook__get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xF7649F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY>b__37_0"; using Fn = Fn__get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_b_u_37_0; };
    ::System::UInt32 _get_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_b_u_37_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_GET_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTYBUILDUTILS_U_U_C_GET_DISPLAY_WALL_BADGE_SLOT_ID_ARRAY_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildUtils__u_u_c) == 0x10, "TrainPartyBuildUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
