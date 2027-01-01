#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xED85750)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xED85790)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_SHOWSUBTABCOUNT_B_29_0_OFFSET UNITYSDK_OFFSET(0xED857A0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_UNLOCK_B_33_0_OFFSET UNITYSDK_OFFSET(0xED857C0)
#define RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_ISSHOW_B_35_0_OFFSET UNITYSDK_OFFSET(0xED858C0)

namespace RPG::Client::NavMap {
namespace offsets {
struct ComposedTabData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x19080u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x19088u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x19090u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19098u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED85750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED85790u;
    static constexpr ::std::uintptr_t kRva__get_ShowSubTabCount_b_u_29_0 = 0xED857A0u;
    static constexpr ::std::uintptr_t kRva__get_Unlock_b_u_33_0 = 0xED857C0u;
    static constexpr ::std::uintptr_t kRva__get_IsShow_b_u_35_0 = 0xED858C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComposedTabData__u_u_c_TypeDefinitionIndex = 77926u;
#pragma pack(push, 1)
class ComposedTabData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComposedTabData__u_u_c_TypeDefinitionIndex, 0x19080u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComposedTabData__u_u_c_TypeDefinitionIndex, 0x19088u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComposedTabData__u_u_c_TypeDefinitionIndex, 0x19090u));
    }
    [[nodiscard]] static ::RPG::Client::NavMap::ComposedTabData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::NavMap::ComposedTabData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ComposedTabData__u_u_c_TypeDefinitionIndex, 0x19098u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED85750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED85790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_ShowSubTabCount_b_u_29_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook__get_ShowSubTabCount_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xED857A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowSubTabCount>b__29_0"; using Fn = Fn__get_ShowSubTabCount_b_u_29_0; };
    ::System::Boolean _get_ShowSubTabCount_b_u_29_0(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_SHOWSUBTABCOUNT_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_SHOWSUBTABCOUNT_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Unlock_b_u_33_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook__get_Unlock_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xED857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Unlock>b__33_0"; using Fn = Fn__get_Unlock_b_u_33_0; };
    ::System::Boolean _get_Unlock_b_u_33_0(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_UNLOCK_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_UNLOCK_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_IsShow_b_u_35_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook__get_IsShow_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xED858C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsShow>b__35_0"; using Fn = Fn__get_IsShow_b_u_35_0; };
    ::System::Boolean _get_IsShow_b_u_35_0(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_ISSHOW_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_COMPOSEDTABDATA_U_U_C_GET_ISSHOW_B_35_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComposedTabData__u_u_c) == 0x10, "ComposedTabData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
