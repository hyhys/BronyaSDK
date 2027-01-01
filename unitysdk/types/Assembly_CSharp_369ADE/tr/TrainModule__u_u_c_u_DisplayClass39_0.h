#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF7286F0)
#define RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_ADDTRAINVISITOR_B_0_OFFSET UNITYSDK_OFFSET(0xF7290E0)
#define RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_ADDTRAINVISITOR_B_1_OFFSET UNITYSDK_OFFSET(0xF729110)

namespace RPG::Client {
namespace offsets {
struct TrainModule__u_u_c_u_DisplayClass39_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_visitorID = 0x10u;
    static constexpr ::std::size_t kField_behaviorID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7286F0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddTrainVisitor_b_u_0 = 0xF7290E0u;
    static constexpr ::std::uintptr_t kRva_u_u_AddTrainVisitor_b_u_1 = 0xF729110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainModule__u_u_c_u_DisplayClass39_0_TypeDefinitionIndex = 71305u;
#pragma pack(push, 1)
class TrainModule__u_u_c_u_DisplayClass39_0 : public ::Il2CppObject {
public:
    ::System::UInt32 visitorID; // 0x10
    ::System::UInt32 behaviorID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7286F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddTrainVisitor_b_u_0 = ::System::Boolean (*)(void*, ::NHECDKIDHDB*, const ::MethodInfo*);
    struct Hook_u_u_AddTrainVisitor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF7290E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddTrainVisitor>b__0"; using Fn = Fn_u_u_AddTrainVisitor_b_u_0; };
    ::System::Boolean u_u_AddTrainVisitor_b_u_0(::NHECDKIDHDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_ADDTRAINVISITOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NHECDKIDHDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_ADDTRAINVISITOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddTrainVisitor_b_u_1 = ::System::Boolean (*)(void*, ::NHECDKIDHDB*, const ::MethodInfo*);
    struct Hook_u_u_AddTrainVisitor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF729110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddTrainVisitor>b__1"; using Fn = Fn_u_u_AddTrainVisitor_b_u_1; };
    ::System::Boolean u_u_AddTrainVisitor_b_u_1(::NHECDKIDHDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_ADDTRAINVISITOR_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NHECDKIDHDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINMODULE_U_U_C_U_DISPLAYCLASS39_0_ADDTRAINVISITOR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainModule__u_u_c_u_DisplayClass39_0) == 0x18, "TrainModule__u_u_c_u_DisplayClass39_0 size mismatch");
static_assert(offsetof(TrainModule__u_u_c_u_DisplayClass39_0, visitorID) == 0x10, "TrainModule__u_u_c_u_DisplayClass39_0.visitorID offset mismatch");
static_assert(offsetof(TrainModule__u_u_c_u_DisplayClass39_0, behaviorID) == 0x14, "TrainModule__u_u_c_u_DisplayClass39_0.behaviorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
