#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA01B70)
#define MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_LITETRANSLATE_B_0_OFFSET UNITYSDK_OFFSET(0xBA05360)
#define MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_LITETRANSLATE_B_1_OFFSET UNITYSDK_OFFSET(0xBA05550)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateService__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48449u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ids = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_itemResults = 0x28u;
    static constexpr ::std::size_t kField_srcTexts = 0x30u;
    static constexpr ::std::size_t kField_missIndices = 0x38u;
    static constexpr ::std::size_t kField_targetLanguage = 0x40u;
    static constexpr ::std::size_t kField_enableClientCache = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA01B70u;
    static constexpr ::std::uintptr_t kRva_m_LiteTranslate_b_u_0 = 0xBA05360u;
    static constexpr ::std::uintptr_t kRva_m_LiteTranslate_b_u_1 = 0xBA05550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateService__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 48449u;
#pragma pack(push, 1)
class TranslateService__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* ids; // 0x10
    ::Il2CppObject* callback; // 0x18
    ::MiHoYo::SDK::TranslateService* u_u_4_u_this; // 0x20
    ::Il2CppArray<::MiHoYo::SDK::JSONObject*>* itemResults; // 0x28
    ::Il2CppArray<::System::String*>* srcTexts; // 0x30
    ::Il2CppList<::System::Int32>* missIndices; // 0x38
    ::System::String* targetLanguage; // 0x40
    ::System::Boolean enableClientCache; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA01B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LiteTranslate_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_LiteTranslate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA05360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LiteTranslate>b__0"; using Fn = Fn_m_LiteTranslate_b_u_0; };
    ::System::Void m_LiteTranslate_b_u_0(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_LITETRANSLATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_LITETRANSLATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LiteTranslate_b_u_1 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LiteTranslate_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBA05550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LiteTranslate>b__1"; using Fn = Fn_m_LiteTranslate_b_u_1; };
    ::System::Void m_LiteTranslate_b_u_1(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_LITETRANSLATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATESERVICE_U_U_C_U_DISPLAYCLASS60_0_LITETRANSLATE_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateService__u_u_c_u_DisplayClass60_0) == 0x50, "TranslateService__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, ids) == 0x10, "TranslateService__u_u_c_u_DisplayClass60_0.ids offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, callback) == 0x18, "TranslateService__u_u_c_u_DisplayClass60_0.callback offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, u_u_4_u_this) == 0x20, "TranslateService__u_u_c_u_DisplayClass60_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, itemResults) == 0x28, "TranslateService__u_u_c_u_DisplayClass60_0.itemResults offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, srcTexts) == 0x30, "TranslateService__u_u_c_u_DisplayClass60_0.srcTexts offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, missIndices) == 0x38, "TranslateService__u_u_c_u_DisplayClass60_0.missIndices offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, targetLanguage) == 0x40, "TranslateService__u_u_c_u_DisplayClass60_0.targetLanguage offset mismatch");
static_assert(offsetof(TranslateService__u_u_c_u_DisplayClass60_0, enableClientCache) == 0x48, "TranslateService__u_u_c_u_DisplayClass60_0.enableClientCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
