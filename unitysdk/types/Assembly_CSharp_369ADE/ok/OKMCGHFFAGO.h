#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMMNJAMJJCN.h"

#define OKMCGHFFAGO_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE2960)
#define OKMCGHFFAGO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCFE29E0)
#define OKMCGHFFAGO_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xCFE2ED0)
#define OKMCGHFFAGO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCFE2FE0)
#define OKMCGHFFAGO_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0xCFE2D00)
#define OKMCGHFFAGO_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0xCFE2F20)
#define OKMCGHFFAGO_IGOFBHFOJDJ_OFFSET UNITYSDK_OFFSET(0xCFE30C0)
#define OKMCGHFFAGO_GHCKHALPLNN_OFFSET UNITYSDK_OFFSET(0xCFE2DC0)
#define OKMCGHFFAGO_ONIDLELIVETEAMUPDATED_B_6_0_OFFSET UNITYSDK_OFFSET(0xCFE3190)

namespace offsets {
struct OKMCGHFFAGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60562u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_GLCFFOIDEMA = 0x30u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE2960u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCFE29E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xCFE2ED0u;
    static constexpr int kSlot_KOHOGMCJHBH = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCFE2FE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0xCFE2D00u;
    static constexpr ::std::uintptr_t kRva_AIJLDADIBNM = 0xCFE2F20u;
    static constexpr ::std::uintptr_t kRva_IGOFBHFOJDJ = 0xCFE30C0u;
    static constexpr ::std::uintptr_t kRva_GHCKHALPLNN = 0xCFE2DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnIdleLiveTeamUpdated_b_u_6_0 = 0xCFE3190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKMCGHFFAGO_TypeDefinitionIndex = 60562u;
#pragma pack(push, 1)
class OKMCGHFFAGO : public ::CMMNJAMJJCN {
public:
    ::KDPAILLJNKG* IGHAHBNLIJA; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* GLCFFOIDEMA; // 0x30
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KDPAILLJNKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KDPAILLJNKG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KDPAILLJNKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCFE29E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xCFE2ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCFE2FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0xCFE2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_IEOGLIENPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJLDADIBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJLDADIBNM { static constexpr ::std::uintptr_t rva = 0xCFE2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLDADIBNM"; using Fn = Fn_AIJLDADIBNM; };
    ::System::Void AIJLDADIBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_AIJLDADIBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_AIJLDADIBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGOFBHFOJDJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IGOFBHFOJDJ { static constexpr ::std::uintptr_t rva = 0xCFE30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGOFBHFOJDJ"; using Fn = Fn_IGOFBHFOJDJ; };
    ::System::Void IGOFBHFOJDJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_IGOFBHFOJDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_IGOFBHFOJDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHCKHALPLNN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHCKHALPLNN { static constexpr ::std::uintptr_t rva = 0xCFE2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCKHALPLNN"; using Fn = Fn_GHCKHALPLNN; };
    ::System::Boolean GHCKHALPLNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_GHCKHALPLNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_GHCKHALPLNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnIdleLiveTeamUpdated_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnIdleLiveTeamUpdated_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xCFE3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnIdleLiveTeamUpdated>b__6_0"; using Fn = Fn_u_u_OnIdleLiveTeamUpdated_b_u_6_0; };
    ::System::Void u_u_OnIdleLiveTeamUpdated_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKMCGHFFAGO_ONIDLELIVETEAMUPDATED_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKMCGHFFAGO_ONIDLELIVETEAMUPDATED_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKMCGHFFAGO) == 0x40, "OKMCGHFFAGO size mismatch");
static_assert(offsetof(OKMCGHFFAGO, IGHAHBNLIJA) == 0x28, "OKMCGHFFAGO.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OKMCGHFFAGO, GLCFFOIDEMA) == 0x30, "OKMCGHFFAGO.GLCFFOIDEMA offset mismatch");
static_assert(offsetof(OKMCGHFFAGO, EEFMDEHLLFI) == 0x38, "OKMCGHFFAGO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
