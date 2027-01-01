#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIIBPJDFPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBDA30)
#define IIIBPJDFPLJ_DNEBMKJAMCH_OFFSET UNITYSDK_OFFSET(0xBDBD7C0)
#define IIIBPJDFPLJ_LIHALEDBELL_OFFSET UNITYSDK_OFFSET(0xBDBD850)
#define IIIBPJDFPLJ_GET_NEEDWAITFORCRAFTTARGET_OFFSET UNITYSDK_OFFSET(0xBDBD890)
#define IIIBPJDFPLJ_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xBDBD8A0)
#define IIIBPJDFPLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDBDAE0)

namespace offsets {
struct IIIBPJDFPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84266u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHANCGNPOAG = 0x10u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x18u;
    static constexpr ::std::size_t kField_m_NeedWaitForCraftTarget_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBDA30u;
    static constexpr ::std::uintptr_t kRva_DNEBMKJAMCH = 0xBDBD7C0u;
    static constexpr ::std::uintptr_t kRva_LIHALEDBELL = 0xBDBD850u;
    static constexpr ::std::uintptr_t kRva_get_NeedWaitForCraftTarget = 0xBDBD890u;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xBDBD8A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDBDAE0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIIBPJDFPLJ_TypeDefinitionIndex = 84266u;
#pragma pack(push, 1)
class IIIBPJDFPLJ : public ::Il2CppObject {
public:
    ::Il2CppObject* BHANCGNPOAG; // 0x10
    ::CCEIJBFAOAI* JOKBAPFCJFM; // 0x18
    ::System::Boolean m_NeedWaitForCraftTarget_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCEIJBFAOAI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCEIJBFAOAI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIBPJDFPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCEIJBFAOAI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIBPJDFPLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DNEBMKJAMCH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DNEBMKJAMCH { static constexpr ::std::uintptr_t rva = 0xBDBD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNEBMKJAMCH"; using Fn = Fn_DNEBMKJAMCH; };
    ::System::Int32 DNEBMKJAMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIBPJDFPLJ_DNEBMKJAMCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIBPJDFPLJ_DNEBMKJAMCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIHALEDBELL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LIHALEDBELL { static constexpr ::std::uintptr_t rva = 0xBDBD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHALEDBELL"; using Fn = Fn_LIHALEDBELL; };
    ::Il2CppObject* LIHALEDBELL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIBPJDFPLJ_LIHALEDBELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIBPJDFPLJ_LIHALEDBELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedWaitForCraftTarget = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedWaitForCraftTarget { static constexpr ::std::uintptr_t rva = 0xBDBD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedWaitForCraftTarget"; using Fn = Fn_get_NeedWaitForCraftTarget; };
    ::System::Boolean get_NeedWaitForCraftTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIBPJDFPLJ_GET_NEEDWAITFORCRAFTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIBPJDFPLJ_GET_NEEDWAITFORCRAFTTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHLALAKKKKJ = ::IIIBPJDFPLJ* (*)(::CCEIJBFAOAI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xBDBD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::IIIBPJDFPLJ* LHLALAKKKKJ(::CCEIJBFAOAI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIBPJDFPLJ_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIIBPJDFPLJ* (*)(::CCEIJBFAOAI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIBPJDFPLJ_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDBDAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIIBPJDFPLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIIBPJDFPLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIIBPJDFPLJ) == 0x28, "IIIBPJDFPLJ size mismatch");
static_assert(offsetof(IIIBPJDFPLJ, BHANCGNPOAG) == 0x10, "IIIBPJDFPLJ.BHANCGNPOAG offset mismatch");
static_assert(offsetof(IIIBPJDFPLJ, JOKBAPFCJFM) == 0x18, "IIIBPJDFPLJ.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(IIIBPJDFPLJ, m_NeedWaitForCraftTarget_k_u_BackingField) == 0x20, "IIIBPJDFPLJ.m_NeedWaitForCraftTarget_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
