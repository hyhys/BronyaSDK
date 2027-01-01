#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKIINBFJBKC_FCKJDKCJJFB_CTOR_OFFSET UNITYSDK_OFFSET(0x17536690)
#define GKIINBFJBKC_FCKJDKCJJFB_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0x17536E60)
#define GKIINBFJBKC_FCKJDKCJJFB_ECBADFCFKKE_OFFSET UNITYSDK_OFFSET(0x17536E70)
#define GKIINBFJBKC_FCKJDKCJJFB_GET_SESSIONSTARTTIME_OFFSET UNITYSDK_OFFSET(0x17536E80)
#define GKIINBFJBKC_FCKJDKCJJFB_HACODLPCOEB_OFFSET UNITYSDK_OFFSET(0x17535FB0)
#define GKIINBFJBKC_FCKJDKCJJFB_OHPPCNEEKAL_OFFSET UNITYSDK_OFFSET(0x17536E90)
#define GKIINBFJBKC_FCKJDKCJJFB_OAAPCCIOMNE_OFFSET UNITYSDK_OFFSET(0x17536EF0)

namespace offsets {
struct GKIINBFJBKC__FCKJDKCJJFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82778u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOALPFCMDAG = 0x10u;
    static constexpr ::std::size_t kField_GPFIDGFBONG = 0x18u;
    static constexpr ::std::size_t kField_m_SessionStartTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalTime_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17536690u;
    static constexpr ::std::uintptr_t kRva_get_TotalTime = 0x17536E60u;
    static constexpr ::std::uintptr_t kRva_ECBADFCFKKE = 0x17536E70u;
    static constexpr ::std::uintptr_t kRva_get_SessionStartTime = 0x17536E80u;
    static constexpr ::std::uintptr_t kRva_HACODLPCOEB = 0x17535FB0u;
    static constexpr ::std::uintptr_t kRva_OHPPCNEEKAL = 0x17536E90u;
    static constexpr ::std::uintptr_t kRva_OAAPCCIOMNE = 0x17536EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKIINBFJBKC__FCKJDKCJJFB_TypeDefinitionIndex = 82778u;
#pragma pack(push, 1)
class GKIINBFJBKC__FCKJDKCJJFB : public ::Il2CppObject {
public:
    ::Il2CppObject* OOALPFCMDAG; // 0x10
    ::Il2CppArray<::System::Single>* GPFIDGFBONG; // 0x18
    ::System::Single m_SessionStartTime_k_u_BackingField; // 0x20
    ::System::Single m_TotalTime_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17536690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTime { static constexpr ::std::uintptr_t rva = 0x17536E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTime"; using Fn = Fn_get_TotalTime; };
    ::System::Single get_TotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_GET_TOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_GET_TOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECBADFCFKKE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECBADFCFKKE { static constexpr ::std::uintptr_t rva = 0x17536E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECBADFCFKKE"; using Fn = Fn_ECBADFCFKKE; };
    ::Il2CppObject* ECBADFCFKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_ECBADFCFKKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_ECBADFCFKKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SessionStartTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SessionStartTime { static constexpr ::std::uintptr_t rva = 0x17536E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionStartTime"; using Fn = Fn_get_SessionStartTime; };
    ::System::Single get_SessionStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_GET_SESSIONSTARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_GET_SESSIONSTARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HACODLPCOEB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HACODLPCOEB { static constexpr ::std::uintptr_t rva = 0x17535FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACODLPCOEB"; using Fn = Fn_HACODLPCOEB; };
    ::System::Single HACODLPCOEB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_HACODLPCOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_HACODLPCOEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHPPCNEEKAL = ::System::Single (*)(::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHPPCNEEKAL { static constexpr ::std::uintptr_t rva = 0x17536E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPPCNEEKAL"; using Fn = Fn_OHPPCNEEKAL; };
    static ::System::Single OHPPCNEEKAL(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_OHPPCNEEKAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_OHPPCNEEKAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OAAPCCIOMNE = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OAAPCCIOMNE { static constexpr ::std::uintptr_t rva = 0x17536EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAAPCCIOMNE"; using Fn = Fn_OAAPCCIOMNE; };
    ::System::Single OAAPCCIOMNE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKIINBFJBKC_FCKJDKCJJFB_OAAPCCIOMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKIINBFJBKC_FCKJDKCJJFB_OAAPCCIOMNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKIINBFJBKC__FCKJDKCJJFB) == 0x28, "GKIINBFJBKC__FCKJDKCJJFB size mismatch");
static_assert(offsetof(GKIINBFJBKC__FCKJDKCJJFB, OOALPFCMDAG) == 0x10, "GKIINBFJBKC__FCKJDKCJJFB.OOALPFCMDAG offset mismatch");
static_assert(offsetof(GKIINBFJBKC__FCKJDKCJJFB, GPFIDGFBONG) == 0x18, "GKIINBFJBKC__FCKJDKCJJFB.GPFIDGFBONG offset mismatch");
static_assert(offsetof(GKIINBFJBKC__FCKJDKCJJFB, m_SessionStartTime_k_u_BackingField) == 0x20, "GKIINBFJBKC__FCKJDKCJJFB.m_SessionStartTime_k_u_BackingField offset mismatch");
static_assert(offsetof(GKIINBFJBKC__FCKJDKCJJFB, m_TotalTime_k_u_BackingField) == 0x24, "GKIINBFJBKC__FCKJDKCJJFB.m_TotalTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
