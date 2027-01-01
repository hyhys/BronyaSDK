#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBD6B60)
#define MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DBD6B70)

namespace MiHoYo::SDK::Base::ABTestPlatform::Const {
namespace offsets {
struct ABTestRequestParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8973u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AppId = 0x10u;
    static constexpr ::std::size_t kField_AppKey = 0x18u;
    static constexpr ::std::size_t kField_uid = 0x20u;
    static constexpr ::std::size_t kField_SceneIdList = 0x28u;
    static constexpr ::std::size_t kField_ExperimentIdList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBD6B60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DBD6B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestRequestParam_TypeDefinitionIndex = 8973u;
#pragma pack(push, 1)
class ABTestRequestParam : public ::Il2CppObject {
public:
    ::System::String* AppId; // 0x10
    ::System::String* AppKey; // 0x18
    ::System::String* uid; // 0x20
    ::Il2CppList<::System::String*>* SceneIdList; // 0x28
    ::Il2CppList<::System::String*>* ExperimentIdList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBD6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DBD6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppList<::System::String*>* a4, ::Il2CppList<::System::String*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppList<::System::String*>*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BASE_ABTESTPLATFORM_CONST_ABTESTREQUESTPARAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestRequestParam) == 0x38, "ABTestRequestParam size mismatch");
static_assert(offsetof(ABTestRequestParam, AppId) == 0x10, "ABTestRequestParam.AppId offset mismatch");
static_assert(offsetof(ABTestRequestParam, AppKey) == 0x18, "ABTestRequestParam.AppKey offset mismatch");
static_assert(offsetof(ABTestRequestParam, uid) == 0x20, "ABTestRequestParam.uid offset mismatch");
static_assert(offsetof(ABTestRequestParam, SceneIdList) == 0x28, "ABTestRequestParam.SceneIdList offset mismatch");
static_assert(offsetof(ABTestRequestParam, ExperimentIdList) == 0x30, "ABTestRequestParam.ExperimentIdList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Base::ABTestPlatform::Const
