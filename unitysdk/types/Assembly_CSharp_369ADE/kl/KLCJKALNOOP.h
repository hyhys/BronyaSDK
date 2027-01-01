#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLCJKALNOOP_LGLONCAAKGL_OFFSET UNITYSDK_OFFSET(0xC42C990)
#define KLCJKALNOOP_CKPJMJGIALP_OFFSET UNITYSDK_OFFSET(0xC42CAC0)
#define KLCJKALNOOP_HCHAAEAIAPG_OFFSET UNITYSDK_OFFSET(0xC42E760)
#define KLCJKALNOOP_DCEGBPMFNCK_OFFSET UNITYSDK_OFFSET(0xC42E9A0)
#define KLCJKALNOOP_KAIMFCJKBKN_OFFSET UNITYSDK_OFFSET(0xC42D0A0)
#define KLCJKALNOOP_DGGKLGCIDCK_OFFSET UNITYSDK_OFFSET(0xC42D520)
#define KLCJKALNOOP_GGCFLBBJOGN_OFFSET UNITYSDK_OFFSET(0xC42DD10)
#define KLCJKALNOOP_JFIBHMOELGB_OFFSET UNITYSDK_OFFSET(0xC42E1D0)
#define KLCJKALNOOP_HJJHIKCDIIP_OFFSET UNITYSDK_OFFSET(0xC42D180)
#define KLCJKALNOOP_HCECABHIBBK_OFFSET UNITYSDK_OFFSET(0xC42D210)
#define KLCJKALNOOP_MBDMLBOKEGK_OFFSET UNITYSDK_OFFSET(0xC42CF40)

namespace offsets {
struct KLCJKALNOOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LGLONCAAKGL = 0xC42C990u;
    static constexpr ::std::uintptr_t kRva_CKPJMJGIALP = 0xC42CAC0u;
    static constexpr ::std::uintptr_t kRva_HCHAAEAIAPG = 0xC42E760u;
    static constexpr ::std::uintptr_t kRva_DCEGBPMFNCK = 0xC42E9A0u;
    static constexpr ::std::uintptr_t kRva_KAIMFCJKBKN = 0xC42D0A0u;
    static constexpr ::std::uintptr_t kRva_DGGKLGCIDCK = 0xC42D520u;
    static constexpr ::std::uintptr_t kRva_GGCFLBBJOGN = 0xC42DD10u;
    static constexpr ::std::uintptr_t kRva_JFIBHMOELGB = 0xC42E1D0u;
    static constexpr ::std::uintptr_t kRva_HJJHIKCDIIP = 0xC42D180u;
    static constexpr ::std::uintptr_t kRva_HCECABHIBBK = 0xC42D210u;
    static constexpr ::std::uintptr_t kRva_MBDMLBOKEGK = 0xC42CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLCJKALNOOP_TypeDefinitionIndex = 81082u;
#pragma pack(push, 1)
class KLCJKALNOOP : public ::Il2CppObject {
public:
    using u_u_c = ::KLCJKALNOOP__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LGLONCAAKGL = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, const ::MethodInfo*);
    struct Hook_LGLONCAAKGL { static constexpr ::std::uintptr_t rva = 0xC42C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLONCAAKGL"; using Fn = Fn_LGLONCAAKGL; };
    static ::OKIBCDEFAAM* LGLONCAAKGL(::OKIBCDEFAAM* a1, ::BHHMPNJIIDI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_LGLONCAAKGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_LGLONCAAKGL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKPJMJGIALP = ::System::Void (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*);
    struct Hook_CKPJMJGIALP { static constexpr ::std::uintptr_t rva = 0xC42CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPJMJGIALP"; using Fn = Fn_CKPJMJGIALP; };
    static ::System::Void CKPJMJGIALP(::OKIBCDEFAAM* a1, ::BHHMPNJIIDI a2, ::Il2CppList<::OKIBCDEFAAM*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_CKPJMJGIALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::BHHMPNJIIDI, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_CKPJMJGIALP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HCHAAEAIAPG = ::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*);
    struct Hook_HCHAAEAIAPG { static constexpr ::std::uintptr_t rva = 0xC42E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCHAAEAIAPG"; using Fn = Fn_HCHAAEAIAPG; };
    static ::System::Void HCHAAEAIAPG(::OKIBCDEFAAM* a1, ::Il2CppList<::OKIBCDEFAAM*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_HCHAAEAIAPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_HCHAAEAIAPG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCEGBPMFNCK = ::System::Int32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_DCEGBPMFNCK { static constexpr ::std::uintptr_t rva = 0xC42E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCEGBPMFNCK"; using Fn = Fn_DCEGBPMFNCK; };
    static ::System::Int32 DCEGBPMFNCK(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_DCEGBPMFNCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_DCEGBPMFNCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KAIMFCJKBKN = ::System::Void (*)(::Il2CppList<::OKIBCDEFAAM*>*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_KAIMFCJKBKN { static constexpr ::std::uintptr_t rva = 0xC42D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIMFCJKBKN"; using Fn = Fn_KAIMFCJKBKN; };
    static ::System::Void KAIMFCJKBKN(::Il2CppList<::OKIBCDEFAAM*>* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_KAIMFCJKBKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::OKIBCDEFAAM*>*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_KAIMFCJKBKN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGGKLGCIDCK = ::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGGKLGCIDCK { static constexpr ::std::uintptr_t rva = 0xC42D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGKLGCIDCK"; using Fn = Fn_DGGKLGCIDCK; };
    static ::System::Void DGGKLGCIDCK(::OKIBCDEFAAM* a1, ::Il2CppList<::OKIBCDEFAAM*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_DGGKLGCIDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_DGGKLGCIDCK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GGCFLBBJOGN = ::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*);
    struct Hook_GGCFLBBJOGN { static constexpr ::std::uintptr_t rva = 0xC42DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCFLBBJOGN"; using Fn = Fn_GGCFLBBJOGN; };
    static ::System::Void GGCFLBBJOGN(::OKIBCDEFAAM* a1, ::Il2CppList<::OKIBCDEFAAM*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_GGCFLBBJOGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_GGCFLBBJOGN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFIBHMOELGB = ::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*);
    struct Hook_JFIBHMOELGB { static constexpr ::std::uintptr_t rva = 0xC42E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFIBHMOELGB"; using Fn = Fn_JFIBHMOELGB; };
    static ::System::Void JFIBHMOELGB(::OKIBCDEFAAM* a1, ::Il2CppList<::OKIBCDEFAAM*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_JFIBHMOELGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OKIBCDEFAAM*, ::Il2CppList<::OKIBCDEFAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_JFIBHMOELGB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJJHIKCDIIP = ::OABONKPCGKA* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJJHIKCDIIP { static constexpr ::std::uintptr_t rva = 0xC42D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJHIKCDIIP"; using Fn = Fn_HJJHIKCDIIP; };
    static ::OABONKPCGKA* HJJHIKCDIIP(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_HJJHIKCDIIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OABONKPCGKA* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_HJJHIKCDIIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCECABHIBBK = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HCECABHIBBK { static constexpr ::std::uintptr_t rva = 0xC42D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCECABHIBBK"; using Fn = Fn_HCECABHIBBK; };
    static ::OKIBCDEFAAM* HCECABHIBBK(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_HCECABHIBBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_HCECABHIBBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBDMLBOKEGK = ::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBDMLBOKEGK { static constexpr ::std::uintptr_t rva = 0xC42CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDMLBOKEGK"; using Fn = Fn_MBDMLBOKEGK; };
    static ::OKIBCDEFAAM* MBDMLBOKEGK(::OKIBCDEFAAM* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLCJKALNOOP_MBDMLBOKEGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(::OKIBCDEFAAM*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLCJKALNOOP_MBDMLBOKEGK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLCJKALNOOP) == 0x10, "KLCJKALNOOP size mismatch");
UNITYSDK_DIAG_POP
