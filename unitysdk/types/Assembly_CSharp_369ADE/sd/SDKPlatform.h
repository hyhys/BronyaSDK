#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SDKPLATFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B4700)
#define RPG_CLIENT_SDKPLATFORM_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF4B4710)
#define RPG_CLIENT_SDKPLATFORM_PAYORDER_OFFSET UNITYSDK_OFFSET(0xF4B47A0)
#define RPG_CLIENT_SDKPLATFORM_ONPAYRESPONSE_OFFSET UNITYSDK_OFFSET(0xF4B4FC0)
#define RPG_CLIENT_SDKPLATFORM_TRYGETITEMINFO_OFFSET UNITYSDK_OFFSET(0xF4B5310)
#define RPG_CLIENT_SDKPLATFORM_ONGETPRODUCTLISTRESPONSE_OFFSET UNITYSDK_OFFSET(0xF4B57D0)
#define RPG_CLIENT_SDKPLATFORM_SHOWPSEMPTYSTOREDIALOG_OFFSET UNITYSDK_OFFSET(0xF4B5DC0)

namespace RPG::Client {
namespace offsets {
struct SDKPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x7EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B4700u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xF4B4710u;
    static constexpr ::std::uintptr_t kRva_PayOrder = 0xF4B47A0u;
    static constexpr ::std::uintptr_t kRva_OnPayResponse = 0xF4B4FC0u;
    static constexpr ::std::uintptr_t kRva_TryGetItemInfo = 0xF4B5310u;
    static constexpr ::std::uintptr_t kRva_OnGetProductListResponse = 0xF4B57D0u;
    static constexpr ::std::uintptr_t kRva_ShowPSEmptyStoreDialog = 0xF4B5DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKPlatform_TypeDefinitionIndex = 62391u;
#pragma pack(push, 1)
class SDKPlatform : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::SDKPlatform__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::SDKPlatform__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::SDKPlatform__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SDKPlatform** StaticGet__instance() noexcept {
        return reinterpret_cast<::RPG::Client::SDKPlatform**>(::Il2CppClass::GetStaticFieldFromIndex(SDKPlatform_TypeDefinitionIndex, 0x7EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::RPG::Client::SDKPlatform* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xF4B4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::RPG::Client::SDKPlatform* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SDKPlatform* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PayOrder = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PayOrder { static constexpr ::std::uintptr_t rva = 0xF4B47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PayOrder"; using Fn = Fn_PayOrder; };
    ::System::Void PayOrder(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_PAYORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_PAYORDER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnPayResponse = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPayResponse { static constexpr ::std::uintptr_t rva = 0xF4B4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayResponse"; using Fn = Fn_OnPayResponse; };
    ::System::Void OnPayResponse(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_ONPAYRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_ONPAYRESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetItemInfo = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Product*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryGetItemInfo { static constexpr ::std::uintptr_t rva = 0xF4B5310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetItemInfo"; using Fn = Fn_TryGetItemInfo; };
    ::System::Void TryGetItemInfo(::Il2CppList<::RPG::Client::Product*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_TRYGETITEMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Product*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_TRYGETITEMINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetProductListResponse = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetProductListResponse { static constexpr ::std::uintptr_t rva = 0xF4B57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetProductListResponse"; using Fn = Fn_OnGetProductListResponse; };
    ::System::Void OnGetProductListResponse(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_ONGETPRODUCTLISTRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_ONGETPRODUCTLISTRESPONSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowPSEmptyStoreDialog = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ShowPSEmptyStoreDialog { static constexpr ::std::uintptr_t rva = 0xF4B5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPSEmptyStoreDialog"; using Fn = Fn_ShowPSEmptyStoreDialog; };
    ::System::Void ShowPSEmptyStoreDialog(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SDKPLATFORM_SHOWPSEMPTYSTOREDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SDKPLATFORM_SHOWPSEMPTYSTOREDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKPlatform) == 0x10, "SDKPlatform size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
