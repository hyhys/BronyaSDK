#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_KIBANAREPORTSENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xB956310)
#define MIHOYO_SDK_KIBANAREPORTSENDER_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9565A0)
#define MIHOYO_SDK_KIBANAREPORTSENDER_SENDTOKIBANA_OFFSET UNITYSDK_OFFSET(0xB956620)
#define MIHOYO_SDK_KIBANAREPORTSENDER_HTTPREQUESTTIMER_OFFSET UNITYSDK_OFFSET(0xB956550)
#define MIHOYO_SDK_KIBANAREPORTSENDER_LOOP_OFFSET UNITYSDK_OFFSET(0xB9572B0)
#define MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOCACHE_OFFSET UNITYSDK_OFFSET(0xB956AC0)
#define MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOTEMPCACHE_OFFSET UNITYSDK_OFFSET(0xB956EB0)
#define MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_OFFSET UNITYSDK_OFFSET(0xB957470)
#define MIHOYO_SDK_KIBANAREPORTSENDER_POSTREQUEST_OFFSET UNITYSDK_OFFSET(0xB957A60)
#define MIHOYO_SDK_KIBANAREPORTSENDER_PERFORMPOSTTASK_OFFSET UNITYSDK_OFFSET(0xB957CA0)
#define MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_B_17_0_OFFSET UNITYSDK_OFFSET(0xB957D40)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaReportSender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48427u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__reportCache = 0x10u;
    static constexpr ::std::size_t kField__reportCacheTemp = 0x18u;
    static constexpr ::std::size_t kField__isSending = 0x20u;
    static constexpr ::std::uint32_t kStatic__instance = 0x6B170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB956310u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB9565A0u;
    static constexpr ::std::uintptr_t kRva_SendToKibana = 0xB956620u;
    static constexpr ::std::uintptr_t kRva_HTTPRequestTimer = 0xB956550u;
    static constexpr ::std::uintptr_t kRva_Loop = 0xB9572B0u;
    static constexpr ::std::uintptr_t kRva_AddToCache = 0xB956AC0u;
    static constexpr ::std::uintptr_t kRva_AddToTempCache = 0xB956EB0u;
    static constexpr ::std::uintptr_t kRva_EncodeReportAndSend = 0xB957470u;
    static constexpr ::std::uintptr_t kRva_PostRequest = 0xB957A60u;
    static constexpr ::std::uintptr_t kRva_PerformPostTask = 0xB957CA0u;
    static constexpr ::std::uintptr_t kRva_m_EncodeReportAndSend_b_u_17_0 = 0xB957D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaReportSender_TypeDefinitionIndex = 48427u;
#pragma pack(push, 1)
class KibanaReportSender : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::KibanaReportSender__u_u_c_u_DisplayClass18_0;
    using m_HTTPRequestTimer_d_u_13 = ::MiHoYo::SDK::KibanaReportSender__m_HTTPRequestTimer_d_u_13;
    using m_PerformPostTask_d_u_19 = ::MiHoYo::SDK::KibanaReportSender__m_PerformPostTask_d_u_19;
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* _reportCache; // 0x10
    ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>* _reportCacheTemp; // 0x18
    ::System::Boolean _isSending; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::KibanaReportSender** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::KibanaReportSender**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaReportSender_TypeDefinitionIndex, 0x6B170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB956310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::KibanaReportSender* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB9565A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::KibanaReportSender* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::KibanaReportSender* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SendToKibana = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendToKibana { static constexpr ::std::uintptr_t rva = 0xB956620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendToKibana"; using Fn = Fn_SendToKibana; };
    ::System::Void SendToKibana(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_SENDTOKIBANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_SENDTOKIBANA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HTTPRequestTimer = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_HTTPRequestTimer { static constexpr ::std::uintptr_t rva = 0xB956550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HTTPRequestTimer"; using Fn = Fn_HTTPRequestTimer; };
    ::System::Collections::IEnumerator* HTTPRequestTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_HTTPREQUESTTIMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_HTTPREQUESTTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Loop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Loop { static constexpr ::std::uintptr_t rva = 0xB9572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Loop"; using Fn = Fn_Loop; };
    ::System::Void Loop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_LOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_LOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddToCache = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddToCache { static constexpr ::std::uintptr_t rva = 0xB956AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToCache"; using Fn = Fn_AddToCache; };
    ::System::Void AddToCache(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOCACHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddToTempCache = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddToTempCache { static constexpr ::std::uintptr_t rva = 0xB956EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToTempCache"; using Fn = Fn_AddToTempCache; };
    ::System::Void AddToTempCache(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOTEMPCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_ADDTOTEMPCACHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EncodeReportAndSend = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_EncodeReportAndSend { static constexpr ::std::uintptr_t rva = 0xB957470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeReportAndSend"; using Fn = Fn_EncodeReportAndSend; };
    ::System::Void EncodeReportAndSend(::System::String* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PostRequest = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PostRequest { static constexpr ::std::uintptr_t rva = 0xB957A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostRequest"; using Fn = Fn_PostRequest; };
    ::System::Void PostRequest(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_POSTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_POSTREQUEST_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PerformPostTask = ::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, const ::MethodInfo*);
    struct Hook_PerformPostTask { static constexpr ::std::uintptr_t rva = 0xB957CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformPostTask"; using Fn = Fn_PerformPostTask; };
    ::System::Collections::IEnumerator* PerformPostTask(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Action* a4, ::Il2CppDictionary<::System::String*, ::System::String*>* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_PERFORMPOSTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_PERFORMPOSTTASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_EncodeReportAndSend_b_u_17_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_EncodeReportAndSend_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xB957D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EncodeReportAndSend>b__17_0"; using Fn = Fn_m_EncodeReportAndSend_b_u_17_0; };
    ::System::Void m_EncodeReportAndSend_b_u_17_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_ENCODEREPORTANDSEND_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaReportSender) == 0x28, "KibanaReportSender size mismatch");
static_assert(offsetof(KibanaReportSender, _reportCache) == 0x10, "KibanaReportSender._reportCache offset mismatch");
static_assert(offsetof(KibanaReportSender, _reportCacheTemp) == 0x18, "KibanaReportSender._reportCacheTemp offset mismatch");
static_assert(offsetof(KibanaReportSender, _isSending) == 0x20, "KibanaReportSender._isSending offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
