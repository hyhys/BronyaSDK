#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF7EC0)
#define OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CREATETEMPORARYSUBSTAGEEXITRESULTPROVIDER_B_0_OFFSET UNITYSDK_OFFSET(0xCDF8290)
#define OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CREATETEMPORARYSUBSTAGEEXITRESULTPROVIDER_B_1_OFFSET UNITYSDK_OFFSET(0xCDF83C0)

namespace offsets {
struct OAOJJOCIOOA__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63100u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_expectedStage = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_checkResult = 0x20u;
    static constexpr ::std::size_t kField_expectedWorld = 0x28u;
    static constexpr ::std::size_t kField_stageResultProvider = 0x30u;
    static constexpr ::std::size_t kField_completedUpdateSequence = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF7EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTemporarySubStageExitResultProvider_b_u_0 = 0xCDF8290u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateTemporarySubStageExitResultProvider_b_u_1 = 0xCDF83C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAOJJOCIOOA__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 63100u;
#pragma pack(push, 1)
class OAOJJOCIOOA__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Stage* expectedStage; // 0x10
    ::OAOJJOCIOOA* u_u_4_u_this; // 0x18
    ::Il2CppObject* checkResult; // 0x20
    ::LJFHKAJPFNE* expectedWorld; // 0x28
    ::Il2CppObject* stageResultProvider; // 0x30
    ::System::UInt64 completedUpdateSequence; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTemporarySubStageExitResultProvider_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateTemporarySubStageExitResultProvider_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDF8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTemporarySubStageExitResultProvider>b__0"; using Fn = Fn_u_u_CreateTemporarySubStageExitResultProvider_b_u_0; };
    ::Il2CppObject* u_u_CreateTemporarySubStageExitResultProvider_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CREATETEMPORARYSUBSTAGEEXITRESULTPROVIDER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CREATETEMPORARYSUBSTAGEEXITRESULTPROVIDER_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateTemporarySubStageExitResultProvider_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CreateTemporarySubStageExitResultProvider_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDF83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateTemporarySubStageExitResultProvider>b__1"; using Fn = Fn_u_u_CreateTemporarySubStageExitResultProvider_b_u_1; };
    ::Il2CppObject* u_u_CreateTemporarySubStageExitResultProvider_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CREATETEMPORARYSUBSTAGEEXITRESULTPROVIDER_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAOJJOCIOOA_U_U_C_U_DISPLAYCLASS54_0_CREATETEMPORARYSUBSTAGEEXITRESULTPROVIDER_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0) == 0x40, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0, expectedStage) == 0x10, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0.expectedStage offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0, u_u_4_u_this) == 0x18, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0, checkResult) == 0x20, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0.checkResult offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0, expectedWorld) == 0x28, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0.expectedWorld offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0, stageResultProvider) == 0x30, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0.stageResultProvider offset mismatch");
static_assert(offsetof(OAOJJOCIOOA__u_u_c_u_DisplayClass54_0, completedUpdateSequence) == 0x38, "OAOJJOCIOOA__u_u_c_u_DisplayClass54_0.completedUpdateSequence offset mismatch");
UNITYSDK_DIAG_POP
