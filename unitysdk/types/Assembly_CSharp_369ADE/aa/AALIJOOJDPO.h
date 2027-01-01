#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AALIJOOJDPO_HFBFIDIKFEN_OFFSET UNITYSDK_OFFSET(0xBA7A460)
#define AALIJOOJDPO_EFGLFGLGIKJ_OFFSET UNITYSDK_OFFSET(0xBA7A650)
#define AALIJOOJDPO_EFGLFGLGIKJ_OFFSET_2 UNITYSDK_OFFSET(0xBA7A6F0)
#define AALIJOOJDPO_EFGLFGLGIKJ_OFFSET_3 UNITYSDK_OFFSET(0xBA7A760)
#define AALIJOOJDPO_DKOGEBMFIIL_OFFSET UNITYSDK_OFFSET(0xBA7AB90)
#define AALIJOOJDPO_IIKEPOJGMKL_OFFSET UNITYSDK_OFFSET(0xBA7AE80)
#define AALIJOOJDPO_IPJNFIDONHF_OFFSET UNITYSDK_OFFSET(0xBA7AFD0)
#define AALIJOOJDPO_IPJNFIDONHF_OFFSET_2 UNITYSDK_OFFSET(0xBA7B030)
#define AALIJOOJDPO_PDIHPGIGMKG_OFFSET UNITYSDK_OFFSET(0xBA7B270)
#define AALIJOOJDPO_BGFPKOLKPOO_OFFSET UNITYSDK_OFFSET(0xBA7B3D0)
#define AALIJOOJDPO_BGFPKOLKPOO_OFFSET_2 UNITYSDK_OFFSET(0xBA7AD20)
#define AALIJOOJDPO_FLDMOLAFDKI_OFFSET UNITYSDK_OFFSET(0xBA7ADA0)
#define AALIJOOJDPO_EKAIJJGCAHF_OFFSET UNITYSDK_OFFSET(0xBA7B340)

namespace offsets {
struct AALIJOOJDPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HFBFIDIKFEN = 0xBA7A460u;
    static constexpr ::std::uintptr_t kRva_EFGLFGLGIKJ = 0xBA7A650u;
    static constexpr ::std::uintptr_t kRva_EFGLFGLGIKJ_2 = 0xBA7A6F0u;
    static constexpr ::std::uintptr_t kRva_EFGLFGLGIKJ_3 = 0xBA7A760u;
    static constexpr ::std::uintptr_t kRva_DKOGEBMFIIL = 0xBA7AB90u;
    static constexpr ::std::uintptr_t kRva_IIKEPOJGMKL = 0xBA7AE80u;
    static constexpr ::std::uintptr_t kRva_IPJNFIDONHF = 0xBA7AFD0u;
    static constexpr ::std::uintptr_t kRva_IPJNFIDONHF_2 = 0xBA7B030u;
    static constexpr ::std::uintptr_t kRva_PDIHPGIGMKG = 0xBA7B270u;
    static constexpr ::std::uintptr_t kRva_BGFPKOLKPOO = 0xBA7B3D0u;
    static constexpr ::std::uintptr_t kRva_BGFPKOLKPOO_2 = 0xBA7AD20u;
    static constexpr ::std::uintptr_t kRva_FLDMOLAFDKI = 0xBA7ADA0u;
    static constexpr ::std::uintptr_t kRva_EKAIJJGCAHF = 0xBA7B340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AALIJOOJDPO_TypeDefinitionIndex = 49719u;
#pragma pack(push, 1)
class AALIJOOJDPO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::AALIJOOJDPO__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass7_0 = ::AALIJOOJDPO__u_u_c_u_DisplayClass7_0;
    using m_DelayCoroutine_d_u_14 = ::AALIJOOJDPO__m_DelayCoroutine_d_u_14;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HFBFIDIKFEN = ::UnityEngine::Animator* (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_HFBFIDIKFEN { static constexpr ::std::uintptr_t rva = 0xBA7A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBFIDIKFEN"; using Fn = Fn_HFBFIDIKFEN; };
    static ::UnityEngine::Animator* HFBFIDIKFEN(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_HFBFIDIKFEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_HFBFIDIKFEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EFGLFGLGIKJ = ::System::Void (*)(::UnityEngine::Component*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFGLFGLGIKJ { static constexpr ::std::uintptr_t rva = 0xBA7A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFGLFGLGIKJ"; using Fn = Fn_EFGLFGLGIKJ; };
    static ::System::Void EFGLFGLGIKJ(::UnityEngine::Component* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_EFGLFGLGIKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_EFGLFGLGIKJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EFGLFGLGIKJ_2 = ::System::Void (*)(::UnityEngine::Component*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_EFGLFGLGIKJ_2 { static constexpr ::std::uintptr_t rva = 0xBA7A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFGLFGLGIKJ"; using Fn = Fn_EFGLFGLGIKJ_2; };
    static ::System::Void EFGLFGLGIKJ_2(::UnityEngine::Component* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_EFGLFGLGIKJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_EFGLFGLGIKJ_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EFGLFGLGIKJ_3 = ::System::Void (*)(::UnityEngine::Component*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFGLFGLGIKJ_3 { static constexpr ::std::uintptr_t rva = 0xBA7A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFGLFGLGIKJ"; using Fn = Fn_EFGLFGLGIKJ_3; };
    static ::System::Void EFGLFGLGIKJ_3(::UnityEngine::Component* a1, ::System::Int32 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_EFGLFGLGIKJ_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Int32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_EFGLFGLGIKJ_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DKOGEBMFIIL = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DKOGEBMFIIL { static constexpr ::std::uintptr_t rva = 0xBA7AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKOGEBMFIIL"; using Fn = Fn_DKOGEBMFIIL; };
    static ::System::Void DKOGEBMFIIL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_DKOGEBMFIIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_DKOGEBMFIIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIKEPOJGMKL = ::System::Void (*)(::UnityEngine::Component*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_IIKEPOJGMKL { static constexpr ::std::uintptr_t rva = 0xBA7AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIKEPOJGMKL"; using Fn = Fn_IIKEPOJGMKL; };
    static ::System::Void IIKEPOJGMKL(::UnityEngine::Component* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_IIKEPOJGMKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_IIKEPOJGMKL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IPJNFIDONHF = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPJNFIDONHF { static constexpr ::std::uintptr_t rva = 0xBA7AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJNFIDONHF"; using Fn = Fn_IPJNFIDONHF; };
    static ::System::Void IPJNFIDONHF(::UnityEngine::Component* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_IPJNFIDONHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_IPJNFIDONHF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPJNFIDONHF_2 = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_IPJNFIDONHF_2 { static constexpr ::std::uintptr_t rva = 0xBA7B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJNFIDONHF"; using Fn = Fn_IPJNFIDONHF_2; };
    static ::System::Void IPJNFIDONHF_2(::UnityEngine::Component* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_IPJNFIDONHF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_IPJNFIDONHF_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PDIHPGIGMKG = ::System::Void (*)(::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_PDIHPGIGMKG { static constexpr ::std::uintptr_t rva = 0xBA7B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDIHPGIGMKG"; using Fn = Fn_PDIHPGIGMKG; };
    static ::System::Void PDIHPGIGMKG(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_PDIHPGIGMKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_PDIHPGIGMKG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BGFPKOLKPOO = ::System::Void (*)(::UnityEngine::Component*, ::System::Single, const ::MethodInfo*);
    struct Hook_BGFPKOLKPOO { static constexpr ::std::uintptr_t rva = 0xBA7B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFPKOLKPOO"; using Fn = Fn_BGFPKOLKPOO; };
    static ::System::Void BGFPKOLKPOO(::UnityEngine::Component* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_BGFPKOLKPOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_BGFPKOLKPOO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BGFPKOLKPOO_2 = ::System::Void (*)(::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*);
    struct Hook_BGFPKOLKPOO_2 { static constexpr ::std::uintptr_t rva = 0xBA7AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFPKOLKPOO"; using Fn = Fn_BGFPKOLKPOO_2; };
    static ::System::Void BGFPKOLKPOO_2(::UnityEngine::Animator* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_BGFPKOLKPOO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animator*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_BGFPKOLKPOO_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLDMOLAFDKI = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FLDMOLAFDKI { static constexpr ::std::uintptr_t rva = 0xBA7ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLDMOLAFDKI"; using Fn = Fn_FLDMOLAFDKI; };
    static ::System::String* FLDMOLAFDKI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_FLDMOLAFDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_FLDMOLAFDKI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EKAIJJGCAHF = ::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_EKAIJJGCAHF { static constexpr ::std::uintptr_t rva = 0xBA7B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAIJJGCAHF"; using Fn = Fn_EKAIJJGCAHF; };
    static ::System::Collections::IEnumerator* EKAIJJGCAHF(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALIJOOJDPO_EKAIJJGCAHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALIJOOJDPO_EKAIJJGCAHF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AALIJOOJDPO) == 0x10, "AALIJOOJDPO size mismatch");
UNITYSDK_DIAG_POP
