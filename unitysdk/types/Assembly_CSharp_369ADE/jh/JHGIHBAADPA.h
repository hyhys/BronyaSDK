#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHGIHBAADPA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0BA3F0)
#define JHGIHBAADPA_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xC0BA150)
#define JHGIHBAADPA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC0BA270)
#define JHGIHBAADPA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC0BA2C0)
#define JHGIHBAADPA_HAHDKBGEKHO_OFFSET UNITYSDK_OFFSET(0xC0BA340)
#define JHGIHBAADPA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC0BA3B0)
#define JHGIHBAADPA_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xC0BA3C0)
#define JHGIHBAADPA_GET_PRESSSTATEDELAYSECONDS_OFFSET UNITYSDK_OFFSET(0xC0BA3D0)
#define JHGIHBAADPA_SET_PRESSSTATEDELAYSECONDS_OFFSET UNITYSDK_OFFSET(0xC0BA3E0)

namespace offsets {
struct JHGIHBAADPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87331u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PressStateDelaySeconds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_APNFJECJODF = 0x14u;
    static constexpr ::std::size_t kField_KMHCAIPONMO = 0x18u;
    static constexpr ::std::size_t kField_FEIHGBCIGLC = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0BA3F0u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0xC0BA150u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC0BA270u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC0BA2C0u;
    static constexpr ::std::uintptr_t kRva_HAHDKBGEKHO = 0xC0BA340u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xC0BA3B0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xC0BA3C0u;
    static constexpr ::std::uintptr_t kRva_get_PressStateDelaySeconds = 0xC0BA3D0u;
    static constexpr ::std::uintptr_t kRva_set_PressStateDelaySeconds = 0xC0BA3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHGIHBAADPA_TypeDefinitionIndex = 87331u;
#pragma pack(push, 1)
class JHGIHBAADPA : public ::Il2CppObject {
public:
    ::System::Single m_PressStateDelaySeconds_k_u_BackingField; // 0x10
    ::System::Single APNFJECJODF; // 0x14
    ::System::Single KMHCAIPONMO; // 0x18
    ::System::Single FEIHGBCIGLC; // 0x1C
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0BA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0xC0BA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_FHLALJENMHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC0BA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::RPG::Client::B51Racing::B51RacingFallingLandingQteJudgeResult (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC0BA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::RPG::Client::B51Racing::B51RacingFallingLandingQteJudgeResult JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_JLANKNHFKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingFallingLandingQteJudgeResult (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_JLANKNHFKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAHDKBGEKHO = ::RPG::Client::B51Racing::B51RacingFallingLandingQteJudgeResult (*)(void*, const ::MethodInfo*);
    struct Hook_HAHDKBGEKHO { static constexpr ::std::uintptr_t rva = 0xC0BA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAHDKBGEKHO"; using Fn = Fn_HAHDKBGEKHO; };
    ::RPG::Client::B51Racing::B51RacingFallingLandingQteJudgeResult HAHDKBGEKHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_HAHDKBGEKHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::B51RacingFallingLandingQteJudgeResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_HAHDKBGEKHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xC0BA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xC0BA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PressStateDelaySeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PressStateDelaySeconds { static constexpr ::std::uintptr_t rva = 0xC0BA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PressStateDelaySeconds"; using Fn = Fn_get_PressStateDelaySeconds; };
    ::System::Single get_PressStateDelaySeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_GET_PRESSSTATEDELAYSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_GET_PRESSSTATEDELAYSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PressStateDelaySeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PressStateDelaySeconds { static constexpr ::std::uintptr_t rva = 0xC0BA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PressStateDelaySeconds"; using Fn = Fn_set_PressStateDelaySeconds; };
    ::System::Void set_PressStateDelaySeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGIHBAADPA_SET_PRESSSTATEDELAYSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGIHBAADPA_SET_PRESSSTATEDELAYSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHGIHBAADPA) == 0x28, "JHGIHBAADPA size mismatch");
static_assert(offsetof(JHGIHBAADPA, m_PressStateDelaySeconds_k_u_BackingField) == 0x10, "JHGIHBAADPA.m_PressStateDelaySeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(JHGIHBAADPA, APNFJECJODF) == 0x14, "JHGIHBAADPA.APNFJECJODF offset mismatch");
static_assert(offsetof(JHGIHBAADPA, KMHCAIPONMO) == 0x18, "JHGIHBAADPA.KMHCAIPONMO offset mismatch");
static_assert(offsetof(JHGIHBAADPA, FEIHGBCIGLC) == 0x1C, "JHGIHBAADPA.FEIHGBCIGLC offset mismatch");
static_assert(offsetof(JHGIHBAADPA, m_IsActive_k_u_BackingField) == 0x20, "JHGIHBAADPA.m_IsActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
