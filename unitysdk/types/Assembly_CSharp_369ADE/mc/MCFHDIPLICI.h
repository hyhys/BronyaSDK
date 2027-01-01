#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCFHDIPLICI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A3760)
#define MCFHDIPLICI_AAJHAAOOHAO_OFFSET UNITYSDK_OFFSET(0xC8A2D50)
#define MCFHDIPLICI_MDMKMELEDLI_OFFSET UNITYSDK_OFFSET(0xC8A35F0)
#define MCFHDIPLICI_OBMGOFOHNHN_OFFSET UNITYSDK_OFFSET(0xC8A2F50)
#define MCFHDIPLICI_SETJSONNODEVALUE_G_SETJSONNODEVALUEBYKEY_0_0_OFFSET UNITYSDK_OFFSET(0xC8A3190)

namespace offsets {
struct MCFHDIPLICI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A3760u;
    static constexpr ::std::uintptr_t kRva_AAJHAAOOHAO = 0xC8A2D50u;
    static constexpr ::std::uintptr_t kRva_MDMKMELEDLI = 0xC8A35F0u;
    static constexpr ::std::uintptr_t kRva_OBMGOFOHNHN = 0xC8A2F50u;
    static constexpr ::std::uintptr_t kRva_m_SetJsonNodeValue_g_u_SetJsonNodeValueByKey_0_0 = 0xC8A3190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCFHDIPLICI_TypeDefinitionIndex = 54271u;
#pragma pack(push, 1)
class MCFHDIPLICI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::MCFHDIPLICI__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFHDIPLICI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFHDIPLICI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJHAAOOHAO = ::System::Void (*)(::SimpleJSON::JSONNode*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_AAJHAAOOHAO { static constexpr ::std::uintptr_t rva = 0xC8A2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJHAAOOHAO"; using Fn = Fn_AAJHAAOOHAO; };
    static ::System::Void AAJHAAOOHAO(::SimpleJSON::JSONNode* a1, ::System::String* a2, ::SimpleJSON::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFHDIPLICI_AAJHAAOOHAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::System::String*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFHDIPLICI_AAJHAAOOHAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MDMKMELEDLI = ::SimpleJSON::JSONNode* (*)(::SimpleJSON::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_MDMKMELEDLI { static constexpr ::std::uintptr_t rva = 0xC8A35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDMKMELEDLI"; using Fn = Fn_MDMKMELEDLI; };
    static ::SimpleJSON::JSONNode* MDMKMELEDLI(::SimpleJSON::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFHDIPLICI_MDMKMELEDLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::SimpleJSON::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFHDIPLICI_MDMKMELEDLI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBMGOFOHNHN = ::SimpleJSON::JSONNode* (*)(::SimpleJSON::JSONNode*, ::System::String*, const ::MethodInfo*);
    struct Hook_OBMGOFOHNHN { static constexpr ::std::uintptr_t rva = 0xC8A2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBMGOFOHNHN"; using Fn = Fn_OBMGOFOHNHN; };
    static ::SimpleJSON::JSONNode* OBMGOFOHNHN(::SimpleJSON::JSONNode* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFHDIPLICI_OBMGOFOHNHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::SimpleJSON::JSONNode*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFHDIPLICI_OBMGOFOHNHN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SetJsonNodeValue_g_u_SetJsonNodeValueByKey_0_0 = ::System::Void (*)(::SimpleJSON::JSONNode*, ::System::String*, ::SimpleJSON::JSONNode*, ::MCFHDIPLICI__u_u_c_u_DisplayClass0_0*, const ::MethodInfo*);
    struct Hook_m_SetJsonNodeValue_g_u_SetJsonNodeValueByKey_0_0 { static constexpr ::std::uintptr_t rva = 0xC8A3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetJsonNodeValue>g__SetJsonNodeValueByKey|0_0"; using Fn = Fn_m_SetJsonNodeValue_g_u_SetJsonNodeValueByKey_0_0; };
    static ::System::Void m_SetJsonNodeValue_g_u_SetJsonNodeValueByKey_0_0(::SimpleJSON::JSONNode* a1, ::System::String* a2, ::SimpleJSON::JSONNode* a3, ::MCFHDIPLICI__u_u_c_u_DisplayClass0_0* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFHDIPLICI_SETJSONNODEVALUE_G_SETJSONNODEVALUEBYKEY_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::System::String*, ::SimpleJSON::JSONNode*, ::MCFHDIPLICI__u_u_c_u_DisplayClass0_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFHDIPLICI_SETJSONNODEVALUE_G_SETJSONNODEVALUEBYKEY_0_0_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCFHDIPLICI) == 0x10, "MCFHDIPLICI size mismatch");
UNITYSDK_DIAG_POP
