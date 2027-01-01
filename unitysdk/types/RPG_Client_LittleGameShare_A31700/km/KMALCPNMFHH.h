#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMALCPNMFHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E1070)
#define KMALCPNMFHH_GET_HANDLER_OFFSET UNITYSDK_OFFSET(0x1E6E1030)
#define KMALCPNMFHH_SET_HANDLER_OFFSET UNITYSDK_OFFSET(0x1E6E1040)
#define KMALCPNMFHH_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x1E6E1050)
#define KMALCPNMFHH_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x1E6E1060)
#define KMALCPNMFHH_JJFLMPDGGDA_OFFSET UNITYSDK_OFFSET(0x1E6E1080)

namespace offsets {
struct KMALCPNMFHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38885u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Filter_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E1070u;
    static constexpr ::std::uintptr_t kRva_get_Handler = 0x1E6E1030u;
    static constexpr ::std::uintptr_t kRva_set_Handler = 0x1E6E1040u;
    static constexpr ::std::uintptr_t kRva_get_Filter = 0x1E6E1050u;
    static constexpr ::std::uintptr_t kRva_set_Filter = 0x1E6E1060u;
    static constexpr ::std::uintptr_t kRva_JJFLMPDGGDA = 0x1E6E1080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMALCPNMFHH_TypeDefinitionIndex = 38885u;
#pragma pack(push, 1)
class KMALCPNMFHH : public ::Il2CppObject {
public:
    ::OJOCPEMKKDA* m_Handler_k_u_BackingField; // 0x10
    ::JAHEBNMBGPI* m_Filter_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OJOCPEMKKDA*, ::JAHEBNMBGPI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OJOCPEMKKDA* a1, ::JAHEBNMBGPI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMALCPNMFHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOCPEMKKDA*, ::JAHEBNMBGPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMALCPNMFHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Handler = ::OJOCPEMKKDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handler { static constexpr ::std::uintptr_t rva = 0x1E6E1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Handler"; using Fn = Fn_get_Handler; };
    ::OJOCPEMKKDA* get_Handler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMALCPNMFHH_GET_HANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJOCPEMKKDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMALCPNMFHH_GET_HANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Handler = ::System::Void (*)(void*, ::OJOCPEMKKDA*, const ::MethodInfo*);
    struct Hook_set_Handler { static constexpr ::std::uintptr_t rva = 0x1E6E1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Handler"; using Fn = Fn_set_Handler; };
    ::System::Void set_Handler(::OJOCPEMKKDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMALCPNMFHH_SET_HANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJOCPEMKKDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMALCPNMFHH_SET_HANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Filter = ::JAHEBNMBGPI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filter { static constexpr ::std::uintptr_t rva = 0x1E6E1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filter"; using Fn = Fn_get_Filter; };
    ::JAHEBNMBGPI* get_Filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMALCPNMFHH_GET_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAHEBNMBGPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMALCPNMFHH_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Filter = ::System::Void (*)(void*, ::JAHEBNMBGPI*, const ::MethodInfo*);
    struct Hook_set_Filter { static constexpr ::std::uintptr_t rva = 0x1E6E1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Filter"; using Fn = Fn_set_Filter; };
    ::System::Void set_Filter(::JAHEBNMBGPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMALCPNMFHH_SET_FILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAHEBNMBGPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMALCPNMFHH_SET_FILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJFLMPDGGDA = ::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*, const ::MethodInfo*);
    struct Hook_JJFLMPDGGDA { static constexpr ::std::uintptr_t rva = 0x1E6E1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJFLMPDGGDA"; using Fn = Fn_JJFLMPDGGDA; };
    ::System::Boolean JJFLMPDGGDA(::RPG::GameCore::CakeRaceCoreEventType a1, ::APKJLMDEMLI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMALCPNMFHH_JJFLMPDGGDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CakeRaceCoreEventType, ::APKJLMDEMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMALCPNMFHH_JJFLMPDGGDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMALCPNMFHH) == 0x20, "KMALCPNMFHH size mismatch");
static_assert(offsetof(KMALCPNMFHH, m_Handler_k_u_BackingField) == 0x10, "KMALCPNMFHH.m_Handler_k_u_BackingField offset mismatch");
static_assert(offsetof(KMALCPNMFHH, m_Filter_k_u_BackingField) == 0x18, "KMALCPNMFHH.m_Filter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
