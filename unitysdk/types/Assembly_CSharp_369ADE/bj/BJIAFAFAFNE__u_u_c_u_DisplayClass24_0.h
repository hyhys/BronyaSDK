#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7FF9F0)
#define BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS24_0_ASYNCRETURNTARGETUI_B_0_OFFSET UNITYSDK_OFFSET(0xC800B00)

namespace offsets {
struct BJIAFAFAFNE__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80033u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uiPromises = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7FF9F0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncReturnTargetUI_b_u_0 = 0xC800B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIAFAFAFNE__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 80033u;
#pragma pack(push, 1)
class BJIAFAFAFNE__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Promises::IPromise*>* uiPromises; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7FF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncReturnTargetUI_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncReturnTargetUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC800B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncReturnTargetUI>b__0"; using Fn = Fn_m_AsyncReturnTargetUI_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_AsyncReturnTargetUI_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS24_0_ASYNCRETURNTARGETUI_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIAFAFAFNE_U_U_C_U_DISPLAYCLASS24_0_ASYNCRETURNTARGETUI_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIAFAFAFNE__u_u_c_u_DisplayClass24_0) == 0x18, "BJIAFAFAFNE__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(BJIAFAFAFNE__u_u_c_u_DisplayClass24_0, uiPromises) == 0x10, "BJIAFAFAFNE__u_u_c_u_DisplayClass24_0.uiPromises offset mismatch");
UNITYSDK_DIAG_POP
