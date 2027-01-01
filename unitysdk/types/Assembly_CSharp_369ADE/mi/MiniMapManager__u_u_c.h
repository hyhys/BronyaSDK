#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MINIMAPMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB04200)
#define RPG_CLIENT_MINIMAPMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEB04230)
#define RPG_CLIENT_MINIMAPMANAGER_U_U_C_GETMINIMAPICONS_B_20_0_OFFSET UNITYSDK_OFFSET(0xEB04240)
#define RPG_CLIENT_MINIMAPMANAGER_U_U_C_GETMINIMAPICONS_B_20_1_OFFSET UNITYSDK_OFFSET(0xEB04760)
#define RPG_CLIENT_MINIMAPMANAGER_U_U_C_REGISTERZONEINTERNAL_B_25_0_OFFSET UNITYSDK_OFFSET(0xEB04960)

namespace RPG::Client {
namespace offsets {
struct MiniMapManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63197u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_1 = 0x645E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_25_0 = 0x645E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x645F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x645F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB04200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB04230u;
    static constexpr ::std::uintptr_t kRva_m_GetMiniMapIcons_b_u_20_0 = 0xEB04240u;
    static constexpr ::std::uintptr_t kRva_m_GetMiniMapIcons_b_u_20_1 = 0xEB04760u;
    static constexpr ::std::uintptr_t kRva_u_u_RegisterZoneInternal_b_u_25_0 = 0xEB04960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapManager__u_u_c_TypeDefinitionIndex = 63197u;
#pragma pack(push, 1)
class MiniMapManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiniMapManager__u_u_c_TypeDefinitionIndex, 0x645E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_25_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiniMapManager__u_u_c_TypeDefinitionIndex, 0x645E8u));
    }
    [[nodiscard]] static ::RPG::Client::MiniMapManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MiniMapManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MiniMapManager__u_u_c_TypeDefinitionIndex, 0x645F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MiniMapManager__u_u_c_TypeDefinitionIndex, 0x645F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB04200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB04230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMiniMapIcons_b_u_20_0 = ::System::Int32 (*)(void*, ::JGIBKJLGLIC*, ::JGIBKJLGLIC*, const ::MethodInfo*);
    struct Hook_m_GetMiniMapIcons_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xEB04240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMiniMapIcons>b__20_0"; using Fn = Fn_m_GetMiniMapIcons_b_u_20_0; };
    ::System::Int32 m_GetMiniMapIcons_b_u_20_0(::JGIBKJLGLIC* a1, ::JGIBKJLGLIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_U_U_C_GETMINIMAPICONS_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JGIBKJLGLIC*, ::JGIBKJLGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_U_U_C_GETMINIMAPICONS_B_20_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMiniMapIcons_b_u_20_1 = ::System::Int32 (*)(void*, ::JGIBKJLGLIC*, ::JGIBKJLGLIC*, const ::MethodInfo*);
    struct Hook_m_GetMiniMapIcons_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0xEB04760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetMiniMapIcons>b__20_1"; using Fn = Fn_m_GetMiniMapIcons_b_u_20_1; };
    ::System::Int32 m_GetMiniMapIcons_b_u_20_1(::JGIBKJLGLIC* a1, ::JGIBKJLGLIC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_U_U_C_GETMINIMAPICONS_B_20_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::JGIBKJLGLIC*, ::JGIBKJLGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_U_U_C_GETMINIMAPICONS_B_20_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_RegisterZoneInternal_b_u_25_0 = ::System::Int32 (*)(void*, ::RPG::Client::MiniMapZone*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*);
    struct Hook_u_u_RegisterZoneInternal_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xEB04960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RegisterZoneInternal>b__25_0"; using Fn = Fn_u_u_RegisterZoneInternal_b_u_25_0; };
    ::System::Int32 u_u_RegisterZoneInternal_b_u_25_0(::RPG::Client::MiniMapZone* a1, ::RPG::Client::MiniMapZone* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_U_U_C_REGISTERZONEINTERNAL_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MiniMapZone*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_U_U_C_REGISTERZONEINTERNAL_B_25_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapManager__u_u_c) == 0x10, "MiniMapManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
