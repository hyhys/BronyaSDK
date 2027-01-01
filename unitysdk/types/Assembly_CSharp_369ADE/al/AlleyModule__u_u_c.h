#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlleyEventInfo.h"

#define RPG_CLIENT_ALLEYMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8BF650)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD8BF680)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_INITRENOWNINFO_B_30_0_OFFSET UNITYSDK_OFFSET(0xD8BF690)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_INITEVENTINFO_B_31_0_OFFSET UNITYSDK_OFFSET(0xD8BF6A0)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_ONALLEYEVENTCHANGENOTIFY_B_152_0_OFFSET UNITYSDK_OFFSET(0xD8BF6E0)
#define RPG_CLIENT_ALLEYMODULE_U_U_C_TRYGENERATEALLEYMAPGRIDDATA_B_308_0_OFFSET UNITYSDK_OFFSET(0xD8BF6F0)

namespace RPG::Client {
namespace offsets {
struct AlleyModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_308_0 = 0x4A2E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_152_0 = 0x4A2E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x4A2F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x4A2F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_31_0 = 0x4A300u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8BF650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8BF680u;
    static constexpr ::std::uintptr_t kRva_u_u_InitRenownInfo_b_u_30_0 = 0xD8BF690u;
    static constexpr ::std::uintptr_t kRva_u_u_InitEventInfo_b_u_31_0 = 0xD8BF6A0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAlleyEventChangeNotify_b_u_152_0 = 0xD8BF6E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGenerateAlleyMapGridData_b_u_308_0 = 0xD8BF6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyModule__u_u_c_TypeDefinitionIndex = 64837u;
#pragma pack(push, 1)
class AlleyModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_308_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyModule__u_u_c_TypeDefinitionIndex, 0x4A2E0u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_152_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyModule__u_u_c_TypeDefinitionIndex, 0x4A2E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyModule__u_u_c_TypeDefinitionIndex, 0x4A2F0u));
    }
    [[nodiscard]] static ::RPG::Client::AlleyModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AlleyModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyModule__u_u_c_TypeDefinitionIndex, 0x4A2F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_31_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AlleyModule__u_u_c_TypeDefinitionIndex, 0x4A300u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8BF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8BF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitRenownInfo_b_u_30_0 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_InitRenownInfo_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xD8BF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitRenownInfo>b__30_0"; using Fn = Fn_u_u_InitRenownInfo_b_u_30_0; };
    ::System::Boolean u_u_InitRenownInfo_b_u_30_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_INITRENOWNINFO_B_30_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_INITRENOWNINFO_B_30_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitEventInfo_b_u_31_0 = ::System::Int32 (*)(void*, ::RPG::Client::AlleyEventInfo, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*);
    struct Hook_u_u_InitEventInfo_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xD8BF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitEventInfo>b__31_0"; using Fn = Fn_u_u_InitEventInfo_b_u_31_0; };
    ::System::Int32 u_u_InitEventInfo_b_u_31_0(::RPG::Client::AlleyEventInfo a1, ::RPG::Client::AlleyEventInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_INITEVENTINFO_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AlleyEventInfo, ::RPG::Client::AlleyEventInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_INITEVENTINFO_B_31_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_OnAlleyEventChangeNotify_b_u_152_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnAlleyEventChangeNotify_b_u_152_0 { static constexpr ::std::uintptr_t rva = 0xD8BF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAlleyEventChangeNotify>b__152_0"; using Fn = Fn_u_u_OnAlleyEventChangeNotify_b_u_152_0; };
    ::System::Void u_u_OnAlleyEventChangeNotify_b_u_152_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_ONALLEYEVENTCHANGENOTIFY_B_152_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_ONALLEYEVENTCHANGENOTIFY_B_152_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryGenerateAlleyMapGridData_b_u_308_0 = ::System::Int32 (*)(void*, ::RPG::Client::AlleyGridItemData*, ::RPG::Client::AlleyGridItemData*, const ::MethodInfo*);
    struct Hook_u_u_TryGenerateAlleyMapGridData_b_u_308_0 { static constexpr ::std::uintptr_t rva = 0xD8BF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGenerateAlleyMapGridData>b__308_0"; using Fn = Fn_u_u_TryGenerateAlleyMapGridData_b_u_308_0; };
    ::System::Int32 u_u_TryGenerateAlleyMapGridData_b_u_308_0(::RPG::Client::AlleyGridItemData* a1, ::RPG::Client::AlleyGridItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYMODULE_U_U_C_TRYGENERATEALLEYMAPGRIDDATA_B_308_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AlleyGridItemData*, ::RPG::Client::AlleyGridItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYMODULE_U_U_C_TRYGENERATEALLEYMAPGRIDDATA_B_308_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyModule__u_u_c) == 0x10, "AlleyModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
