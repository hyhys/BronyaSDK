#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KJPCJOLABDP_AJDKNGHDOAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3F1070)
#define KJPCJOLABDP_AJDKNGHDOAP_KJEGMOJBFBI_OFFSET UNITYSDK_OFFSET(0xC3F1A70)
#define KJPCJOLABDP_AJDKNGHDOAP_EAIDEPOAIAK_OFFSET UNITYSDK_OFFSET(0xC3F1C40)
#define KJPCJOLABDP_AJDKNGHDOAP_GET_LASTFAILUREMESSAGE_OFFSET UNITYSDK_OFFSET(0xC3F1E20)
#define KJPCJOLABDP_AJDKNGHDOAP_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0xC3F1FF0)
#define KJPCJOLABDP_AJDKNGHDOAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3F20A0)

namespace offsets {
struct KJPCJOLABDP__AJDKNGHDOAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHGIGDLLOJN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3F1070u;
    static constexpr ::std::uintptr_t kRva_KJEGMOJBFBI = 0xC3F1A70u;
    static constexpr int kSlot_KJEGMOJBFBI = 5;
    static constexpr ::std::uintptr_t kRva_EAIDEPOAIAK = 0xC3F1C40u;
    static constexpr int kSlot_EAIDEPOAIAK = 6;
    static constexpr ::std::uintptr_t kRva_get_LastFailureMessage = 0xC3F1E20u;
    static constexpr int kSlot_get_LastFailureMessage = 7;
    static constexpr ::std::uintptr_t kRva_COCCHMHOFIE = 0xC3F1FF0u;
    static constexpr int kSlot_COCCHMHOFIE = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3F20A0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJPCJOLABDP__AJDKNGHDOAP_TypeDefinitionIndex = 52128u;
#pragma pack(push, 1)
class KJPCJOLABDP__AJDKNGHDOAP : public ::Il2CppObject {
public:
    using m_LoadAssetAsync_d_u_8 = ::KJPCJOLABDP__AJDKNGHDOAP__m_LoadAssetAsync_d_u_8;
    ::Il2CppArray<::OOPJJKPGIGF*>* FHGIGDLLOJN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::OOPJJKPGIGF*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3F1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::OOPJJKPGIGF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_AJDKNGHDOAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::OOPJJKPGIGF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_AJDKNGHDOAP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJEGMOJBFBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KJEGMOJBFBI { static constexpr ::std::uintptr_t rva = 0xC3F1A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJEGMOJBFBI"; using Fn = Fn_KJEGMOJBFBI; };
    ::System::Boolean KJEGMOJBFBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_AJDKNGHDOAP_KJEGMOJBFBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_AJDKNGHDOAP_KJEGMOJBFBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KJEGMOJBFBI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EAIDEPOAIAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EAIDEPOAIAK { static constexpr ::std::uintptr_t rva = 0xC3F1C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EAIDEPOAIAK"; using Fn = Fn_EAIDEPOAIAK; };
    ::System::Boolean EAIDEPOAIAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_AJDKNGHDOAP_EAIDEPOAIAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_AJDKNGHDOAP_EAIDEPOAIAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EAIDEPOAIAK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LastFailureMessage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFailureMessage { static constexpr ::std::uintptr_t rva = 0xC3F1E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LastFailureMessage"; using Fn = Fn_get_LastFailureMessage; };
    ::System::String* get_LastFailureMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_AJDKNGHDOAP_GET_LASTFAILUREMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_AJDKNGHDOAP_GET_LASTFAILUREMESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_LastFailureMessage() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_COCCHMHOFIE = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_COCCHMHOFIE { static constexpr ::std::uintptr_t rva = 0xC3F1FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "COCCHMHOFIE"; using Fn = Fn_COCCHMHOFIE; };
    ::Cysharp::Threading::Tasks::UniTask COCCHMHOFIE(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_AJDKNGHDOAP_COCCHMHOFIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_AJDKNGHDOAP_COCCHMHOFIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_COCCHMHOFIE(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3F20A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJPCJOLABDP_AJDKNGHDOAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJPCJOLABDP_AJDKNGHDOAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJPCJOLABDP__AJDKNGHDOAP) == 0x18, "KJPCJOLABDP__AJDKNGHDOAP size mismatch");
static_assert(offsetof(KJPCJOLABDP__AJDKNGHDOAP, FHGIGDLLOJN) == 0x10, "KJPCJOLABDP__AJDKNGHDOAP.FHGIGDLLOJN offset mismatch");
UNITYSDK_DIAG_POP
