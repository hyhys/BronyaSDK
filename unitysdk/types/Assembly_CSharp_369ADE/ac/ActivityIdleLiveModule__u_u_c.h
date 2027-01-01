#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD7049E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD704A10)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_UPDATECHAPTERRECORDDATA_B_215_1_OFFSET UNITYSDK_OFFSET(0xD704A20)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_INITREQ_B_229_0_OFFSET UNITYSDK_OFFSET(0xD704A60)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_SORTCAPTAINBYTOTALSCDESCEND_B_258_0_OFFSET UNITYSDK_OFFSET(0xD704B00)

namespace RPG::Client {
namespace offsets {
struct ActivityIdleLiveModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64111u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_229_0 = 0x38F90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_215_1 = 0x38F98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_258_0 = 0x38FA0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x38FA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD7049E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD704A10u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateChapterRecordData_b_u_215_1 = 0xD704A20u;
    static constexpr ::std::uintptr_t kRva_u_u_InitReq_b_u_229_0 = 0xD704A60u;
    static constexpr ::std::uintptr_t kRva_u_u_SortCaptainByTotalScDescend_b_u_258_0 = 0xD704B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIdleLiveModule__u_u_c_TypeDefinitionIndex = 64111u;
#pragma pack(push, 1)
class ActivityIdleLiveModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_229_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveModule__u_u_c_TypeDefinitionIndex, 0x38F90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_215_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveModule__u_u_c_TypeDefinitionIndex, 0x38F98u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_258_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveModule__u_u_c_TypeDefinitionIndex, 0x38FA0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLiveModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLiveModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityIdleLiveModule__u_u_c_TypeDefinitionIndex, 0x38FA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD7049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD704A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateChapterRecordData_b_u_215_1 = ::System::Int32 (*)(void*, ::BOBCDAJAKGC*, ::BOBCDAJAKGC*, const ::MethodInfo*);
    struct Hook_u_u_UpdateChapterRecordData_b_u_215_1 { static constexpr ::std::uintptr_t rva = 0xD704A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateChapterRecordData>b__215_1"; using Fn = Fn_u_u_UpdateChapterRecordData_b_u_215_1; };
    ::System::Int32 u_u_UpdateChapterRecordData_b_u_215_1(::BOBCDAJAKGC* a1, ::BOBCDAJAKGC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_UPDATECHAPTERRECORDDATA_B_215_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BOBCDAJAKGC*, ::BOBCDAJAKGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_UPDATECHAPTERRECORDDATA_B_215_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_InitReq_b_u_229_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_u_u_InitReq_b_u_229_0 { static constexpr ::std::uintptr_t rva = 0xD704A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitReq>b__229_0"; using Fn = Fn_u_u_InitReq_b_u_229_0; };
    ::System::Void u_u_InitReq_b_u_229_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_INITREQ_B_229_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_INITREQ_B_229_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SortCaptainByTotalScDescend_b_u_258_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::CaptainData*, ::RPG::Client::ActivityIdleLive::CaptainData*, const ::MethodInfo*);
    struct Hook_u_u_SortCaptainByTotalScDescend_b_u_258_0 { static constexpr ::std::uintptr_t rva = 0xD704B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortCaptainByTotalScDescend>b__258_0"; using Fn = Fn_u_u_SortCaptainByTotalScDescend_b_u_258_0; };
    ::System::Int32 u_u_SortCaptainByTotalScDescend_b_u_258_0(::RPG::Client::ActivityIdleLive::CaptainData* a1, ::RPG::Client::ActivityIdleLive::CaptainData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_SORTCAPTAINBYTOTALSCDESCEND_B_258_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::CaptainData*, ::RPG::Client::ActivityIdleLive::CaptainData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_U_U_C_SORTCAPTAINBYTOTALSCDESCEND_B_258_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIdleLiveModule__u_u_c) == 0x10, "ActivityIdleLiveModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
