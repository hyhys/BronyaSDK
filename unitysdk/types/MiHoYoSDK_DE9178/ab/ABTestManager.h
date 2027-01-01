#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE83480)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE83490)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETHOYOPASSABMODEL_OFFSET UNITYSDK_OFFSET(0x1DE804E0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETCOMPLIANCEABMODEL_OFFSET UNITYSDK_OFFSET(0x1DE808B0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETRENDERMETHODABMODEL_OFFSET UNITYSDK_OFFSET(0x1DE80CA0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTLEGACYABTEST_OFFSET UNITYSDK_OFFSET(0x1DE81310)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETABTESTREQUESTPARAM_OFFSET UNITYSDK_OFFSET(0x1DE813A0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTALLACCOUNTABTEST_OFFSET UNITYSDK_OFFSET(0x1DE81470)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTCOMPLIANCEABTEST_OFFSET UNITYSDK_OFFSET(0x1DE81F60)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_LOADCOMPLIANCEABTESTRESULT_OFFSET UNITYSDK_OFFSET(0x1DE826B0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_ONCOMBOINITSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DE829B0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_ONCOMBOINITFAILED_OFFSET UNITYSDK_OFFSET(0x1DE82CF0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_OFFSET UNITYSDK_OFFSET(0x1DE82EC0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_LOADALLABTESTRESULT_OFFSET UNITYSDK_OFFSET(0x1DE83470)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETABTESTKEY_OFFSET UNITYSDK_OFFSET(0x1DE828D0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTCOMPLIANCEABTEST_B_12_0_OFFSET UNITYSDK_OFFSET(0x1DE834C0)
#define MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DE83D40)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct ABTestManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1C5A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE83480u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE83490u;
    static constexpr ::std::uintptr_t kRva_GetHoYoPassABModel = 0x1DE804E0u;
    static constexpr ::std::uintptr_t kRva_GetComplianceABModel = 0x1DE808B0u;
    static constexpr ::std::uintptr_t kRva_GetRenderMethodABModel = 0x1DE80CA0u;
    static constexpr ::std::uintptr_t kRva_RequestLegacyABTest = 0x1DE81310u;
    static constexpr ::std::uintptr_t kRva_GetABTestRequestParam = 0x1DE813A0u;
    static constexpr ::std::uintptr_t kRva_RequestAllAccountABTest = 0x1DE81470u;
    static constexpr ::std::uintptr_t kRva_RequestComplianceABTest = 0x1DE81F60u;
    static constexpr ::std::uintptr_t kRva_LoadComplianceABTestResult = 0x1DE826B0u;
    static constexpr ::std::uintptr_t kRva_OnComboInitSuccess = 0x1DE829B0u;
    static constexpr ::std::uintptr_t kRva_OnComboInitFailed = 0x1DE82CF0u;
    static constexpr ::std::uintptr_t kRva_RequestWebViewRenderMethodABTestConfig = 0x1DE82EC0u;
    static constexpr ::std::uintptr_t kRva_LoadAllABTestResult = 0x1DE83470u;
    static constexpr ::std::uintptr_t kRva_GetABTestKey = 0x1DE828D0u;
    static constexpr ::std::uintptr_t kRva_m_RequestComplianceABTest_b_u_12_0 = 0x1DE834C0u;
    static constexpr ::std::uintptr_t kRva_m_RequestWebViewRenderMethodABTestConfig_b_u_16_0 = 0x1DE83D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestManager_TypeDefinitionIndex = 8557u;
#pragma pack(push, 1)
class ABTestManager : public ::Il2CppObject {
public:
    using ABTestKind = ::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind;
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::PC::OS::ABTestManager__u_u_c_u_DisplayClass11_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::ABTestManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::ABTestManager**>(::Il2CppClass::GetStaticFieldFromIndex(ABTestManager_TypeDefinitionIndex, 0x1C5A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE83480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE83490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHoYoPassABModel = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHoYoPassABModel { static constexpr ::std::uintptr_t rva = 0x1DE804E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHoYoPassABModel"; using Fn = Fn_GetHoYoPassABModel; };
    ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* GetHoYoPassABModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETHOYOPASSABMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETHOYOPASSABMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComplianceABModel = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComplianceABModel { static constexpr ::std::uintptr_t rva = 0x1DE808B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComplianceABModel"; using Fn = Fn_GetComplianceABModel; };
    ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* GetComplianceABModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETCOMPLIANCEABMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETCOMPLIANCEABMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderMethodABModel = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderMethodABModel { static constexpr ::std::uintptr_t rva = 0x1DE80CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderMethodABModel"; using Fn = Fn_GetRenderMethodABModel; };
    ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* GetRenderMethodABModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETRENDERMETHODABMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETRENDERMETHODABMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestLegacyABTest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestLegacyABTest { static constexpr ::std::uintptr_t rva = 0x1DE81310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLegacyABTest"; using Fn = Fn_RequestLegacyABTest; };
    ::System::Void RequestLegacyABTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTLEGACYABTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTLEGACYABTEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetABTestRequestParam = ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, ::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind, const ::MethodInfo*);
    struct Hook_GetABTestRequestParam { static constexpr ::std::uintptr_t rva = 0x1DE813A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetABTestRequestParam"; using Fn = Fn_GetABTestRequestParam; };
    ::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* GetABTestRequestParam(::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETABTESTREQUESTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Base::ABTestPlatform::Const::ABTestRequestParam* (*)(void*, ::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETABTESTREQUESTPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestAllAccountABTest = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestAllAccountABTest { static constexpr ::std::uintptr_t rva = 0x1DE81470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAllAccountABTest"; using Fn = Fn_RequestAllAccountABTest; };
    ::System::Void RequestAllAccountABTest(::Il2CppList<::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTALLACCOUNTABTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::PC::OS::ABTestManager__ABTestKind>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTALLACCOUNTABTEST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestComplianceABTest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestComplianceABTest { static constexpr ::std::uintptr_t rva = 0x1DE81F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestComplianceABTest"; using Fn = Fn_RequestComplianceABTest; };
    ::System::Void RequestComplianceABTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTCOMPLIANCEABTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTCOMPLIANCEABTEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadComplianceABTestResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadComplianceABTestResult { static constexpr ::std::uintptr_t rva = 0x1DE826B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadComplianceABTestResult"; using Fn = Fn_LoadComplianceABTestResult; };
    ::System::Void LoadComplianceABTestResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_LOADCOMPLIANCEABTESTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_LOADCOMPLIANCEABTESTRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnComboInitSuccess = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnComboInitSuccess { static constexpr ::std::uintptr_t rva = 0x1DE829B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComboInitSuccess"; using Fn = Fn_OnComboInitSuccess; };
    ::System::Void OnComboInitSuccess(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_ONCOMBOINITSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_ONCOMBOINITSUCCESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnComboInitFailed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnComboInitFailed { static constexpr ::std::uintptr_t rva = 0x1DE82CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnComboInitFailed"; using Fn = Fn_OnComboInitFailed; };
    ::System::Void OnComboInitFailed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_ONCOMBOINITFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_ONCOMBOINITFAILED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestWebViewRenderMethodABTestConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestWebViewRenderMethodABTestConfig { static constexpr ::std::uintptr_t rva = 0x1DE82EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestWebViewRenderMethodABTestConfig"; using Fn = Fn_RequestWebViewRenderMethodABTestConfig; };
    ::System::Void RequestWebViewRenderMethodABTestConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAllABTestResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAllABTestResult { static constexpr ::std::uintptr_t rva = 0x1DE83470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllABTestResult"; using Fn = Fn_LoadAllABTestResult; };
    ::System::Void LoadAllABTestResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_LOADALLABTESTRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_LOADALLABTESTRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetABTestKey = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetABTestKey { static constexpr ::std::uintptr_t rva = 0x1DE828D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetABTestKey"; using Fn = Fn_GetABTestKey; };
    ::System::String* GetABTestKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETABTESTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_GETABTESTKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RequestComplianceABTest_b_u_12_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestComplianceABTest_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1DE834C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestComplianceABTest>b__12_0"; using Fn = Fn_m_RequestComplianceABTest_b_u_12_0; };
    ::System::Void m_RequestComplianceABTest_b_u_12_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTCOMPLIANCEABTEST_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTCOMPLIANCEABTEST_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestWebViewRenderMethodABTestConfig_b_u_16_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestWebViewRenderMethodABTestConfig_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DE83D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestWebViewRenderMethodABTestConfig>b__16_0"; using Fn = Fn_m_RequestWebViewRenderMethodABTestConfig_b_u_16_0; };
    ::System::Void m_RequestWebViewRenderMethodABTestConfig_b_u_16_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_ABTESTMANAGER_REQUESTWEBVIEWRENDERMETHODABTESTCONFIG_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestManager) == 0x10, "ABTestManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
