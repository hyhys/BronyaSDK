#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define CBJNAJBBBJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1120)
#define CBJNAJBBBJC_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xD7D0FF0)
#define CBJNAJBBBJC_KHBGONMDCPI_OFFSET UNITYSDK_OFFSET(0xD7D1070)
#define CBJNAJBBBJC_GET_CURRENTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD7D1100)
#define CBJNAJBBBJC_SET_CURRENTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD7D1110)

namespace offsets {
struct CBJNAJBBBJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77782u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentActivityData_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7D1120u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xD7D0FF0u;
    static constexpr ::std::uintptr_t kRva_KHBGONMDCPI = 0xD7D1070u;
    static constexpr ::std::uintptr_t kRva_get_CurrentActivityData = 0xD7D1100u;
    static constexpr ::std::uintptr_t kRva_set_CurrentActivityData = 0xD7D1110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBJNAJBBBJC_TypeDefinitionIndex = 77782u;
#pragma pack(push, 1)
class CBJNAJBBBJC : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::StoryToken::StoryTokenActivityData* m_CurrentActivityData_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7D1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJNAJBBBJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJNAJBBBJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::CBJNAJBBBJC* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xD7D0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::CBJNAJBBBJC* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJNAJBBBJC_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBJNAJBBBJC* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJNAJBBBJC_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KHBGONMDCPI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHBGONMDCPI { static constexpr ::std::uintptr_t rva = 0xD7D1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBGONMDCPI"; using Fn = Fn_KHBGONMDCPI; };
    ::System::Boolean KHBGONMDCPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJNAJBBBJC_KHBGONMDCPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJNAJBBBJC_KHBGONMDCPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentActivityData = ::RPG::Client::StoryToken::StoryTokenActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentActivityData { static constexpr ::std::uintptr_t rva = 0xD7D1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentActivityData"; using Fn = Fn_get_CurrentActivityData; };
    ::RPG::Client::StoryToken::StoryTokenActivityData* get_CurrentActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJNAJBBBJC_GET_CURRENTACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StoryToken::StoryTokenActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJNAJBBBJC_GET_CURRENTACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentActivityData = ::System::Void (*)(void*, ::RPG::Client::StoryToken::StoryTokenActivityData*, const ::MethodInfo*);
    struct Hook_set_CurrentActivityData { static constexpr ::std::uintptr_t rva = 0xD7D1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentActivityData"; using Fn = Fn_set_CurrentActivityData; };
    ::System::Void set_CurrentActivityData(::RPG::Client::StoryToken::StoryTokenActivityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJNAJBBBJC_SET_CURRENTACTIVITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::StoryToken::StoryTokenActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJNAJBBBJC_SET_CURRENTACTIVITYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBJNAJBBBJC) == 0x18, "CBJNAJBBBJC size mismatch");
static_assert(offsetof(CBJNAJBBBJC, m_CurrentActivityData_k_u_BackingField) == 0x10, "CBJNAJBBBJC.m_CurrentActivityData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
