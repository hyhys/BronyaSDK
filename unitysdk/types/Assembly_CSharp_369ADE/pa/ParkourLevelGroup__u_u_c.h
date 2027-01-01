#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEE931F0)
#define RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEE93230)
#define RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_GET_HASUNLOCKED_B_16_0_OFFSET UNITYSDK_OFFSET(0xEE93240)
#define RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_GET_ISNEW_B_18_0_OFFSET UNITYSDK_OFFSET(0xEE93270)

namespace RPG::Client {
namespace offsets {
struct ParkourLevelGroup__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64440u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x2C430u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x2C438u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2C440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEE931F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE93230u;
    static constexpr ::std::uintptr_t kRva__get_HasUnlocked_b_u_16_0 = 0xEE93240u;
    static constexpr ::std::uintptr_t kRva__get_IsNew_b_u_18_0 = 0xEE93270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourLevelGroup__u_u_c_TypeDefinitionIndex = 64440u;
#pragma pack(push, 1)
class ParkourLevelGroup__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ParkourLevelGroup__u_u_c_TypeDefinitionIndex, 0x2C430u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ParkourLevelGroup__u_u_c_TypeDefinitionIndex, 0x2C438u));
    }
    [[nodiscard]] static ::RPG::Client::ParkourLevelGroup__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ParkourLevelGroup__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ParkourLevelGroup__u_u_c_TypeDefinitionIndex, 0x2C440u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEE931F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE93230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_HasUnlocked_b_u_16_0 = ::System::Boolean (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook__get_HasUnlocked_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xEE93240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasUnlocked>b__16_0"; using Fn = Fn__get_HasUnlocked_b_u_16_0; };
    ::System::Boolean _get_HasUnlocked_b_u_16_0(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_GET_HASUNLOCKED_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_GET_HASUNLOCKED_B_16_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsNew_b_u_18_0 = ::System::Boolean (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*);
    struct Hook__get_IsNew_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xEE93270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsNew>b__18_0"; using Fn = Fn__get_IsNew_b_u_18_0; };
    ::System::Boolean _get_IsNew_b_u_18_0(::RPG::Client::ParkourLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_GET_ISNEW_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ParkourLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURLEVELGROUP_U_U_C_GET_ISNEW_B_18_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourLevelGroup__u_u_c) == 0x10, "ParkourLevelGroup__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
