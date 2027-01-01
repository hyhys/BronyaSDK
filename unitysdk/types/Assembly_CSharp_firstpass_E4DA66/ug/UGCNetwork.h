#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCNETWORK_HTTPGETBINARY_OFFSET UNITYSDK_OFFSET(0xBA0CEE0)
#define MIHOYO_SDK_UGCNETWORK_HTTPPOSTBINARY_OFFSET UNITYSDK_OFFSET(0xBA0D300)
#define MIHOYO_SDK_UGCNETWORK_PERFORMHTTPREQUESTBINARY_OFFSET UNITYSDK_OFFSET(0xBA0D790)
#define MIHOYO_SDK_UGCNETWORK_GENERATERANDOMDELAYTIMEMS_OFFSET UNITYSDK_OFFSET(0xBA0D860)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCNetwork_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HttpGetBinary = 0xBA0CEE0u;
    static constexpr ::std::uintptr_t kRva_HttpPostBinary = 0xBA0D300u;
    static constexpr ::std::uintptr_t kRva_PerformHttpRequestBinary = 0xBA0D790u;
    static constexpr ::std::uintptr_t kRva_GenerateRandomDelayTimeMs = 0xBA0D860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCNetwork_TypeDefinitionIndex = 48310u;
#pragma pack(push, 1)
class UGCNetwork : public ::Il2CppObject {
public:
    using ResponseModel = ::MiHoYo::SDK::UGCNetwork__ResponseModel;
    using u_u_c = ::MiHoYo::SDK::UGCNetwork__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::UGCNetwork__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::UGCNetwork__u_u_c_u_DisplayClass5_0;
    using m_PerformHttpRequestBinary_d_u_6 = ::MiHoYo::SDK::UGCNetwork__m_PerformHttpRequestBinary_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HttpGetBinary = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpGetBinary { static constexpr ::std::uintptr_t rva = 0xBA0CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpGetBinary"; using Fn = Fn_HttpGetBinary; };
    static ::System::Collections::IEnumerator* HttpGetBinary(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_HTTPGETBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_HTTPGETBINARY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HttpPostBinary = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HttpPostBinary { static constexpr ::std::uintptr_t rva = 0xBA0D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HttpPostBinary"; using Fn = Fn_HttpPostBinary; };
    static ::System::Collections::IEnumerator* HttpPostBinary(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::String* a5, ::Il2CppDictionary<::System::String*, ::System::String*>* a6, ::System::Single a7, ::System::Int32 a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_HTTPPOSTBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppObject*, ::System::Action*, ::System::String*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_HTTPPOSTBINARY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_PerformHttpRequestBinary = ::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_PerformHttpRequestBinary { static constexpr ::std::uintptr_t rva = 0xBA0D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformHttpRequestBinary"; using Fn = Fn_PerformHttpRequestBinary; };
    static ::System::Collections::IEnumerator* PerformHttpRequestBinary(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Action* a3, ::Il2CppDictionary<::System::String*, ::System::String*>* a4, ::System::Single a5, ::System::Int32 a6, ::System::Boolean a7, ::Il2CppDictionary<::System::String*, ::System::String*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_PERFORMHTTPREQUESTBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_PERFORMHTTPREQUESTBINARY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GenerateRandomDelayTimeMs = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GenerateRandomDelayTimeMs { static constexpr ::std::uintptr_t rva = 0xBA0D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateRandomDelayTimeMs"; using Fn = Fn_GenerateRandomDelayTimeMs; };
    static ::System::Int32 GenerateRandomDelayTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_GENERATERANDOMDELAYTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_GENERATERANDOMDELAYTIMEMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCNetwork) == 0x10, "UGCNetwork size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
