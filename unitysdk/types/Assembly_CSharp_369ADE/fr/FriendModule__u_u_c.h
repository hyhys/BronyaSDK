#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FRIENDMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE374A50)
#define RPG_CLIENT_FRIENDMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE374A90)
#define RPG_CLIENT_FRIENDMODULE_U_U_C_GETPSUUIDFRIENDLIST_B_120_0_OFFSET UNITYSDK_OFFSET(0xE374AA0)
#define RPG_CLIENT_FRIENDMODULE_U_U_C_GETPSUUIDBLACKLIST_B_121_0_OFFSET UNITYSDK_OFFSET(0xE374AC0)

namespace RPG::Client {
namespace offsets {
struct FriendModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_121_0 = 0x6BB70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_120_0 = 0x6BB78u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BB80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE374A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE374A90u;
    static constexpr ::std::uintptr_t kRva_m_GetPSUUIDFriendList_b_u_120_0 = 0xE374AA0u;
    static constexpr ::std::uintptr_t kRva_m_GetPSUUIDBlackList_b_u_121_0 = 0xE374AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendModule__u_u_c_TypeDefinitionIndex = 66885u;
#pragma pack(push, 1)
class FriendModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_121_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule__u_u_c_TypeDefinitionIndex, 0x6BB70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_120_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule__u_u_c_TypeDefinitionIndex, 0x6BB78u));
    }
    [[nodiscard]] static ::RPG::Client::FriendModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FriendModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FriendModule__u_u_c_TypeDefinitionIndex, 0x6BB80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE374A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE374A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPSUUIDFriendList_b_u_120_0 = ::System::String* (*)(void*, ::NNAGJHEBNJD*, const ::MethodInfo*);
    struct Hook_m_GetPSUUIDFriendList_b_u_120_0 { static constexpr ::std::uintptr_t rva = 0xE374AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPSUUIDFriendList>b__120_0"; using Fn = Fn_m_GetPSUUIDFriendList_b_u_120_0; };
    ::System::String* m_GetPSUUIDFriendList_b_u_120_0(::NNAGJHEBNJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_U_U_C_GETPSUUIDFRIENDLIST_B_120_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::NNAGJHEBNJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_U_U_C_GETPSUUIDFRIENDLIST_B_120_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPSUUIDBlackList_b_u_121_0 = ::System::String* (*)(void*, ::NNAGJHEBNJD*, const ::MethodInfo*);
    struct Hook_m_GetPSUUIDBlackList_b_u_121_0 { static constexpr ::std::uintptr_t rva = 0xE374AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPSUUIDBlackList>b__121_0"; using Fn = Fn_m_GetPSUUIDBlackList_b_u_121_0; };
    ::System::String* m_GetPSUUIDBlackList_b_u_121_0(::NNAGJHEBNJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDMODULE_U_U_C_GETPSUUIDBLACKLIST_B_121_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::NNAGJHEBNJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDMODULE_U_U_C_GETPSUUIDBLACKLIST_B_121_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendModule__u_u_c) == 0x10, "FriendModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
