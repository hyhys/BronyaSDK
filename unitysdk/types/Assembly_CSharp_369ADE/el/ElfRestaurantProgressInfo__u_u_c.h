#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1385C0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE138600)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_GETMENUUNLOCKPROGRESS_B_9_0_OFFSET UNITYSDK_OFFSET(0xE138610)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_GET_PROGRESSLIST_B_39_0_OFFSET UNITYSDK_OFFSET(0xE138660)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantProgressInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66352u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_39_0 = 0x4AFD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x4AFD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4AFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1385C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE138600u;
    static constexpr ::std::uintptr_t kRva_m_GetMenuUnlockProgress_b_u_9_0 = 0xE138610u;
    static constexpr ::std::uintptr_t kRva__get_ProgressList_b_u_39_0 = 0xE138660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantProgressInfo__u_u_c_TypeDefinitionIndex = 66352u;
#pragma pack(push, 1)
class ElfRestaurantProgressInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_39_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantProgressInfo__u_u_c_TypeDefinitionIndex, 0x4AFD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantProgressInfo__u_u_c_TypeDefinitionIndex, 0x4AFD8u));
    }
    [[nodiscard]] static ::RPG::Client::ElfRestaurantProgressInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ElfRestaurantProgressInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantProgressInfo__u_u_c_TypeDefinitionIndex, 0x4AFE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1385C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE138600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMenuUnlockProgress_b_u_9_0 = ::System::Int32 (*)(void*, ::RPG::Client::ElfRestaurantProgressData*, ::RPG::Client::ElfRestaurantProgressData*, const ::MethodInfo*);
    struct Hook_m_GetMenuUnlockProgress_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE138610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMenuUnlockProgress>b__9_0"; using Fn = Fn_m_GetMenuUnlockProgress_b_u_9_0; };
    ::System::Int32 m_GetMenuUnlockProgress_b_u_9_0(::RPG::Client::ElfRestaurantProgressData* a1, ::RPG::Client::ElfRestaurantProgressData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_GETMENUUNLOCKPROGRESS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ElfRestaurantProgressData*, ::RPG::Client::ElfRestaurantProgressData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_GETMENUUNLOCKPROGRESS_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__get_ProgressList_b_u_39_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ElfRestaurantProgressData*, const ::MethodInfo*);
    struct Hook__get_ProgressList_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xE138660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ProgressList>b__39_0"; using Fn = Fn__get_ProgressList_b_u_39_0; };
    ::System::UInt32 _get_ProgressList_b_u_39_0(::RPG::Client::ElfRestaurantProgressData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_GET_PROGRESSLIST_B_39_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ElfRestaurantProgressData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSINFO_U_U_C_GET_PROGRESSLIST_B_39_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantProgressInfo__u_u_c) == 0x10, "ElfRestaurantProgressInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
