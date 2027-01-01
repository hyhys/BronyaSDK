#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEF66270)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEF662B0)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_GETSORTEDCOMMONSTAGEDATA_B_8_0_OFFSET UNITYSDK_OFFSET(0xEF662C0)
#define RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_GETSORTEDCOMMONSTAGEDATA_B_8_1_OFFSET UNITYSDK_OFFSET(0xEF66390)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirLevelProgressView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84078u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3B080u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B088u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_1 = 0x3B090u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEF66270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF662B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedCommonStageData_b_u_8_0 = 0xEF662C0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSortedCommonStageData_b_u_8_1 = 0xEF66390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLevelProgressView__u_u_c_TypeDefinitionIndex = 84078u;
#pragma pack(push, 1)
class PixAirLevelProgressView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirLevelProgressView__u_u_c_TypeDefinitionIndex, 0x3B080u));
    }
    [[nodiscard]] static ::RPG::Client::PixAir::PixAirLevelProgressView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::PixAir::PixAirLevelProgressView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirLevelProgressView__u_u_c_TypeDefinitionIndex, 0x3B088u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirLevelProgressView__u_u_c_TypeDefinitionIndex, 0x3B090u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEF66270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF662B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetSortedCommonStageData_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedCommonStageData_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xEF662C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedCommonStageData>b__8_0"; using Fn = Fn_u_u_GetSortedCommonStageData_b_u_8_0; };
    ::System::Boolean u_u_GetSortedCommonStageData_b_u_8_0(::RPG::Client::PixAir::PixAirStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_GETSORTEDCOMMONSTAGEDATA_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_GETSORTEDCOMMONSTAGEDATA_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetSortedCommonStageData_b_u_8_1 = ::System::UInt32 (*)(void*, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*);
    struct Hook_u_u_GetSortedCommonStageData_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xEF66390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSortedCommonStageData>b__8_1"; using Fn = Fn_u_u_GetSortedCommonStageData_b_u_8_1; };
    ::System::UInt32 u_u_GetSortedCommonStageData_b_u_8_1(::RPG::Client::PixAir::PixAirStageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_GETSORTEDCOMMONSTAGEDATA_B_8_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::PixAir::PixAirStageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRLEVELPROGRESSVIEW_U_U_C_GETSORTEDCOMMONSTAGEDATA_B_8_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLevelProgressView__u_u_c) == 0x10, "PixAirLevelProgressView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
