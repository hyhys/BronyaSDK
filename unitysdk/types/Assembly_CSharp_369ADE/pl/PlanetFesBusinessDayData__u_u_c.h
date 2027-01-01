#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF99000)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF99040)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_GET_CUREVENTCOUNT_B_12_0_OFFSET UNITYSDK_OFFSET(0xEF99050)
#define RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_GET_TOTALEVENTCOUNT_B_14_0_OFFSET UNITYSDK_OFFSET(0xEF99110)

namespace RPG::Client {
namespace offsets {
struct PlanetFesBusinessDayData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x3D5F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D5F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x3D600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF99000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF99040u;
    static constexpr ::std::uintptr_t kRva__get_CurEventCount_b_u_12_0 = 0xEF99050u;
    static constexpr ::std::uintptr_t kRva__get_TotalEventCount_b_u_14_0 = 0xEF99110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBusinessDayData__u_u_c_TypeDefinitionIndex = 69691u;
#pragma pack(push, 1)
class PlanetFesBusinessDayData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBusinessDayData__u_u_c_TypeDefinitionIndex, 0x3D5F0u));
    }
    [[nodiscard]] static ::RPG::Client::PlanetFesBusinessDayData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PlanetFesBusinessDayData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBusinessDayData__u_u_c_TypeDefinitionIndex, 0x3D5F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesBusinessDayData__u_u_c_TypeDefinitionIndex, 0x3D600u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF99000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF99040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_CurEventCount_b_u_12_0 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_CurEventCount_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xEF99050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_CurEventCount>b__12_0"; using Fn = Fn__get_CurEventCount_b_u_12_0; };
    ::System::Int64 _get_CurEventCount_b_u_12_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_GET_CUREVENTCOUNT_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_GET_CUREVENTCOUNT_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_TotalEventCount_b_u_14_0 = ::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__get_TotalEventCount_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xEF99110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_TotalEventCount>b__14_0"; using Fn = Fn__get_TotalEventCount_b_u_14_0; };
    ::System::Int64 _get_TotalEventCount_b_u_14_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_GET_TOTALEVENTCOUNT_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESBUSINESSDAYDATA_U_U_C_GET_TOTALEVENTCOUNT_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBusinessDayData__u_u_c) == 0x10, "PlanetFesBusinessDayData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
