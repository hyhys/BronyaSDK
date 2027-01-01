#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphFovLevel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_CTOR_OFFSET UNITYSDK_OFFSET(0xEF0EC60)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_TICK_OFFSET UNITYSDK_OFFSET(0xEF0EDF0)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_CHECKRESULT_OFFSET UNITYSDK_OFFSET(0xEF0EF20)
#define RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEF0EFB0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphResultConditionPack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72616u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultChange = 0x10u;
    static constexpr ::std::size_t kField_PhotoGraphResultSingleConditions = 0x18u;
    static constexpr ::std::size_t kField_ConditionName = 0x20u;
    static constexpr ::std::size_t kField_TargetFovLevel = 0x30u;
    static constexpr ::std::size_t kField_m_LastResult = 0x34u;
    static constexpr ::std::size_t kField_AutoSnapFovLevel = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF0EC60u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEF0EDF0u;
    static constexpr ::std::uintptr_t kRva_CheckResult = 0xEF0EF20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEF0EFB0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphResultConditionPack_TypeDefinitionIndex = 72616u;
#pragma pack(push, 1)
class PhotoGraphResultConditionPack : public ::Il2CppObject {
public:
    ::PEMJDEKBMAD* m_ResultChange; // 0x10
    ::Il2CppArray<::RPG::Client::PhotoGraphResultCondition*>* PhotoGraphResultSingleConditions; // 0x18
    ::RPG::Client::TextID ConditionName; // 0x20
    ::RPG::GameCore::PhotoGraphFovLevel TargetFovLevel; // 0x30
    ::System::Boolean m_LastResult; // 0x34
    ::System::Boolean AutoSnapFovLevel; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphShotResultCondition*, ::RPG::GameCore::TaskContext*, ::PEMJDEKBMAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF0EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PhotoGraphShotResultCondition* a1, ::RPG::GameCore::TaskContext* a2, ::PEMJDEKBMAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PhotoGraphShotResultCondition*, ::RPG::GameCore::TaskContext*, ::PEMJDEKBMAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEF0EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckResult { static constexpr ::std::uintptr_t rva = 0xEF0EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckResult"; using Fn = Fn_CheckResult; };
    ::System::Boolean CheckResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_CHECKRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_CHECKRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEF0EFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHRESULTCONDITIONPACK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphResultConditionPack) == 0x38, "PhotoGraphResultConditionPack size mismatch");
static_assert(offsetof(PhotoGraphResultConditionPack, m_ResultChange) == 0x10, "PhotoGraphResultConditionPack.m_ResultChange offset mismatch");
static_assert(offsetof(PhotoGraphResultConditionPack, PhotoGraphResultSingleConditions) == 0x18, "PhotoGraphResultConditionPack.PhotoGraphResultSingleConditions offset mismatch");
static_assert(offsetof(PhotoGraphResultConditionPack, ConditionName) == 0x20, "PhotoGraphResultConditionPack.ConditionName offset mismatch");
static_assert(offsetof(PhotoGraphResultConditionPack, TargetFovLevel) == 0x30, "PhotoGraphResultConditionPack.TargetFovLevel offset mismatch");
static_assert(offsetof(PhotoGraphResultConditionPack, m_LastResult) == 0x34, "PhotoGraphResultConditionPack.m_LastResult offset mismatch");
static_assert(offsetof(PhotoGraphResultConditionPack, AutoSnapFovLevel) == 0x35, "PhotoGraphResultConditionPack.AutoSnapFovLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
