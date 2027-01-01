#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define NNPMENNGJLH_CTOR_OFFSET UNITYSDK_OFFSET(0xCD872C0)
#define NNPMENNGJLH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCD87320)
#define NNPMENNGJLH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xCD87390)
#define NNPMENNGJLH_GET_STARTNAVQUERYINFO_OFFSET UNITYSDK_OFFSET(0xCD87000)
#define NNPMENNGJLH_SET_STARTNAVQUERYINFO_OFFSET UNITYSDK_OFFSET(0xCD87010)
#define NNPMENNGJLH_GET_STARTNAVAREA_OFFSET UNITYSDK_OFFSET(0xCD87020)
#define NNPMENNGJLH_SET_STARTNAVAREA_OFFSET UNITYSDK_OFFSET(0xCD87030)
#define NNPMENNGJLH_GET_ENDNAVQUERYINFO_OFFSET UNITYSDK_OFFSET(0xCD87040)
#define NNPMENNGJLH_SET_ENDNAVQUERYINFO_OFFSET UNITYSDK_OFFSET(0xCD87050)
#define NNPMENNGJLH_GET_ENDNAVAREA_OFFSET UNITYSDK_OFFSET(0xCD87060)
#define NNPMENNGJLH_SET_ENDNAVAREA_OFFSET UNITYSDK_OFFSET(0xCD87070)
#define NNPMENNGJLH_ALODGAGGNEL_OFFSET UNITYSDK_OFFSET(0xCD87080)

namespace offsets {
struct NNPMENNGJLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77959u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StartNavQueryInfo_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_StartNavArea_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_EndNavQueryInfo_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_EndNavArea_k_u_BackingField = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD872C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCD87320u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xCD87390u;
    static constexpr ::std::uintptr_t kRva_get_StartNavQueryInfo = 0xCD87000u;
    static constexpr ::std::uintptr_t kRva_set_StartNavQueryInfo = 0xCD87010u;
    static constexpr ::std::uintptr_t kRva_get_StartNavArea = 0xCD87020u;
    static constexpr ::std::uintptr_t kRva_set_StartNavArea = 0xCD87030u;
    static constexpr ::std::uintptr_t kRva_get_EndNavQueryInfo = 0xCD87040u;
    static constexpr ::std::uintptr_t kRva_set_EndNavQueryInfo = 0xCD87050u;
    static constexpr ::std::uintptr_t kRva_get_EndNavArea = 0xCD87060u;
    static constexpr ::std::uintptr_t kRva_set_EndNavArea = 0xCD87070u;
    static constexpr ::std::uintptr_t kRva_ALODGAGGNEL = 0xCD87080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNPMENNGJLH_TypeDefinitionIndex = 77959u;
#pragma pack(push, 1)
class NNPMENNGJLH : public ::System::Exception {
public:
    ::INBJBBGLCKJ* m_StartNavQueryInfo_k_u_BackingField; // 0x88
    ::IOEPMPAKMOK* m_StartNavArea_k_u_BackingField; // 0x90
    ::INBJBBGLCKJ* m_EndNavQueryInfo_k_u_BackingField; // 0x98
    ::IOEPMPAKMOK* m_EndNavArea_k_u_BackingField; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD872C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCD87320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xCD87390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::INBJBBGLCKJ* a1, ::IOEPMPAKMOK* a2, ::INBJBBGLCKJ* a3, ::IOEPMPAKMOK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, ::INBJBBGLCKJ*, ::IOEPMPAKMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_StartNavQueryInfo = ::INBJBBGLCKJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartNavQueryInfo { static constexpr ::std::uintptr_t rva = 0xCD87000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartNavQueryInfo"; using Fn = Fn_get_StartNavQueryInfo; };
    ::INBJBBGLCKJ* get_StartNavQueryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_GET_STARTNAVQUERYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INBJBBGLCKJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_GET_STARTNAVQUERYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartNavQueryInfo = ::System::Void (*)(void*, ::INBJBBGLCKJ*, const ::MethodInfo*);
    struct Hook_set_StartNavQueryInfo { static constexpr ::std::uintptr_t rva = 0xCD87010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartNavQueryInfo"; using Fn = Fn_set_StartNavQueryInfo; };
    ::System::Void set_StartNavQueryInfo(::INBJBBGLCKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_SET_STARTNAVQUERYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INBJBBGLCKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_SET_STARTNAVQUERYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartNavArea = ::IOEPMPAKMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartNavArea { static constexpr ::std::uintptr_t rva = 0xCD87020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartNavArea"; using Fn = Fn_get_StartNavArea; };
    ::IOEPMPAKMOK* get_StartNavArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_GET_STARTNAVAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOEPMPAKMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_GET_STARTNAVAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartNavArea = ::System::Void (*)(void*, ::IOEPMPAKMOK*, const ::MethodInfo*);
    struct Hook_set_StartNavArea { static constexpr ::std::uintptr_t rva = 0xCD87030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartNavArea"; using Fn = Fn_set_StartNavArea; };
    ::System::Void set_StartNavArea(::IOEPMPAKMOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_SET_STARTNAVAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOEPMPAKMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_SET_STARTNAVAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndNavQueryInfo = ::INBJBBGLCKJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndNavQueryInfo { static constexpr ::std::uintptr_t rva = 0xCD87040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndNavQueryInfo"; using Fn = Fn_get_EndNavQueryInfo; };
    ::INBJBBGLCKJ* get_EndNavQueryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_GET_ENDNAVQUERYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INBJBBGLCKJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_GET_ENDNAVQUERYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndNavQueryInfo = ::System::Void (*)(void*, ::INBJBBGLCKJ*, const ::MethodInfo*);
    struct Hook_set_EndNavQueryInfo { static constexpr ::std::uintptr_t rva = 0xCD87050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndNavQueryInfo"; using Fn = Fn_set_EndNavQueryInfo; };
    ::System::Void set_EndNavQueryInfo(::INBJBBGLCKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_SET_ENDNAVQUERYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INBJBBGLCKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_SET_ENDNAVQUERYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndNavArea = ::IOEPMPAKMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndNavArea { static constexpr ::std::uintptr_t rva = 0xCD87060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndNavArea"; using Fn = Fn_get_EndNavArea; };
    ::IOEPMPAKMOK* get_EndNavArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_GET_ENDNAVAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOEPMPAKMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_GET_ENDNAVAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndNavArea = ::System::Void (*)(void*, ::IOEPMPAKMOK*, const ::MethodInfo*);
    struct Hook_set_EndNavArea { static constexpr ::std::uintptr_t rva = 0xCD87070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndNavArea"; using Fn = Fn_set_EndNavArea; };
    ::System::Void set_EndNavArea(::IOEPMPAKMOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_SET_ENDNAVAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOEPMPAKMOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_SET_ENDNAVAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALODGAGGNEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ALODGAGGNEL { static constexpr ::std::uintptr_t rva = 0xCD87080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALODGAGGNEL"; using Fn = Fn_ALODGAGGNEL; };
    ::System::Boolean ALODGAGGNEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPMENNGJLH_ALODGAGGNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPMENNGJLH_ALODGAGGNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNPMENNGJLH) == 0xA8, "NNPMENNGJLH size mismatch");
static_assert(offsetof(NNPMENNGJLH, m_StartNavQueryInfo_k_u_BackingField) == 0x88, "NNPMENNGJLH.m_StartNavQueryInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(NNPMENNGJLH, m_StartNavArea_k_u_BackingField) == 0x90, "NNPMENNGJLH.m_StartNavArea_k_u_BackingField offset mismatch");
static_assert(offsetof(NNPMENNGJLH, m_EndNavQueryInfo_k_u_BackingField) == 0x98, "NNPMENNGJLH.m_EndNavQueryInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(NNPMENNGJLH, m_EndNavArea_k_u_BackingField) == 0xA0, "NNPMENNGJLH.m_EndNavArea_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
