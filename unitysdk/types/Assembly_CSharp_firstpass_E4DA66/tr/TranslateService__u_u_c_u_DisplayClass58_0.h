#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA010C0)
#define MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_TRANSLATE_B_0_OFFSET UNITYSDK_OFFSET(0xBA05210)
#define MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_TRANSLATE_B_1_OFFSET UNITYSDK_OFFSET(0xBA05350)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateService__u_u_c_u_DisplayClass58_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48448u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_targetLanguage = 0x10u;
    static constexpr ::std::size_t kField_msg = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_enableClientCache = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA010C0u;
    static constexpr ::std::uintptr_t kRva_m_Translate_b_u_0 = 0xBA05210u;
    static constexpr ::std::uintptr_t kRva_m_Translate_b_u_1 = 0xBA05350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateService__u_u_c_u_DisplayClass58_0_TypeDefinitionIndex = 48448u;
#pragma pack(push, 1)
class TranslateService__u_u_c_u_DisplayClass58_0 : public ::Il2CppObject {
public:
    ::System::String* targetLanguage; // 0x10
    ::MiHoYo::SDK::ChatMessage* msg; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::MiHoYo::SDK::TranslateService* u_u_4_u_this; // 0x28
    ::System::Boolean enableClientCache; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA010C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Translate_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_Translate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA05210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Translate>b__0"; using Fn = Fn_m_Translate_b_u_0; };
    ::System::Void m_Translate_b_u_0(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_TRANSLATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_TRANSLATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Translate_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Translate_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA05350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Translate>b__1"; using Fn = Fn_m_Translate_b_u_1; };
    ::System::Void m_Translate_b_u_1(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_TRANSLATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS58_0_TRANSLATE_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateService__u_u_c_u_DisplayClass58_0) == 0x38, "TranslateService__u_u_c_u_DisplayClass58_0 size mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass58_0, targetLanguage) == 0x10, "TranslateService__u_u_c_u_DisplayClass58_0.targetLanguage offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass58_0, msg) == 0x18, "TranslateService__u_u_c_u_DisplayClass58_0.msg offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass58_0, callback) == 0x20, "TranslateService__u_u_c_u_DisplayClass58_0.callback offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass58_0, u_u_4_u_this) == 0x28, "TranslateService__u_u_c_u_DisplayClass58_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass58_0, enableClientCache) == 0x30, "TranslateService__u_u_c_u_DisplayClass58_0.enableClientCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
