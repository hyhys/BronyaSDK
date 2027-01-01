#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPEUTIL_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEE44D70)
#define RPG_CLIENT_OPEUTIL_U_U_C_U_DISPLAYCLASS32_0_CONVERTEVENTURL_B_0_OFFSET UNITYSDK_OFFSET(0xEE48CF0)

namespace RPG::Client {
namespace offsets {
struct OpeUtil__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61723u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_paramDict = 0x10u;
    static constexpr ::std::size_t kField_sourceUrl = 0x18u;
    static constexpr ::std::size_t kField_baseUrl = 0x20u;
    static constexpr ::std::size_t kField_callBack = 0x28u;
    static constexpr ::std::size_t kField_fragment = 0x30u;
    static constexpr ::std::size_t kField_isExternalBrowser = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE44D70u;
    static constexpr ::std::uintptr_t kRva_m_ConvertEventUrl_b_u_0 = 0xEE48CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpeUtil__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 61723u;
#pragma pack(push, 1)
class OpeUtil__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* paramDict; // 0x10
    ::System::String* sourceUrl; // 0x18
    ::System::String* baseUrl; // 0x20
    ::RPG::Client::ParseUrlCallBack* callBack; // 0x28
    ::System::String* fragment; // 0x30
    ::System::Boolean isExternalBrowser; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE44D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConvertEventUrl_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ConvertEventUrl_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEE48CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConvertEventUrl>b__0"; using Fn = Fn_m_ConvertEventUrl_b_u_0; };
    ::System::Void m_ConvertEventUrl_b_u_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPEUTIL_U_U_C_U_DISPLAYCLASS32_0_CONVERTEVENTURL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPEUTIL_U_U_C_U_DISPLAYCLASS32_0_CONVERTEVENTURL_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpeUtil__u_u_c_u_DisplayClass32_0) == 0x40, "OpeUtil__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(OpeUtil__u_u_c_u_DisplayClass32_0, paramDict) == 0x10, "OpeUtil__u_u_c_u_DisplayClass32_0.paramDict offset mismatch");
static_assert(offsetof(OpeUtil__u_u_c_u_DisplayClass32_0, sourceUrl) == 0x18, "OpeUtil__u_u_c_u_DisplayClass32_0.sourceUrl offset mismatch");
static_assert(offsetof(OpeUtil__u_u_c_u_DisplayClass32_0, baseUrl) == 0x20, "OpeUtil__u_u_c_u_DisplayClass32_0.baseUrl offset mismatch");
static_assert(offsetof(OpeUtil__u_u_c_u_DisplayClass32_0, callBack) == 0x28, "OpeUtil__u_u_c_u_DisplayClass32_0.callBack offset mismatch");
static_assert(offsetof(OpeUtil__u_u_c_u_DisplayClass32_0, fragment) == 0x30, "OpeUtil__u_u_c_u_DisplayClass32_0.fragment offset mismatch");
static_assert(offsetof(OpeUtil__u_u_c_u_DisplayClass32_0, isExternalBrowser) == 0x38, "OpeUtil__u_u_c_u_DisplayClass32_0.isExternalBrowser offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
