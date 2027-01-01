#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBHGKOEPPJI_GJPPFEPAHME_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2C380)
#define EBHGKOEPPJI_GJPPFEPAHME_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E040)
#define EBHGKOEPPJI_GJPPFEPAHME_SET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E050)
#define EBHGKOEPPJI_GJPPFEPAHME_GET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x14B2E060)
#define EBHGKOEPPJI_GJPPFEPAHME_SET_STARTTIME_OFFSET UNITYSDK_OFFSET(0x14B2E070)
#define EBHGKOEPPJI_GJPPFEPAHME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14B2E080)

namespace offsets {
struct EBHGKOEPPJI__GJPPFEPAHME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Unit_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartTime_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B2C380u;
    static constexpr ::std::uintptr_t kRva_get_Unit = 0x14B2E040u;
    static constexpr ::std::uintptr_t kRva_set_Unit = 0x14B2E050u;
    static constexpr ::std::uintptr_t kRva_get_StartTime = 0x14B2E060u;
    static constexpr ::std::uintptr_t kRva_set_StartTime = 0x14B2E070u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x14B2E080u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHGKOEPPJI__GJPPFEPAHME_TypeDefinitionIndex = 84474u;
#pragma pack(push, 1)
class EBHGKOEPPJI__GJPPFEPAHME : public ::Il2CppObject {
public:
    ::MBPKHMAJLGK* m_Unit_k_u_BackingField; // 0x10
    ::System::Single m_StartTime_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B2C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_GJPPFEPAHME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_GJPPFEPAHME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Unit = ::MBPKHMAJLGK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unit { static constexpr ::std::uintptr_t rva = 0x14B2E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unit"; using Fn = Fn_get_Unit; };
    ::MBPKHMAJLGK* get_Unit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_GJPPFEPAHME_GET_UNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBPKHMAJLGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_GJPPFEPAHME_GET_UNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Unit = ::System::Void (*)(void*, ::MBPKHMAJLGK*, const ::MethodInfo*);
    struct Hook_set_Unit { static constexpr ::std::uintptr_t rva = 0x14B2E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Unit"; using Fn = Fn_set_Unit; };
    ::System::Void set_Unit(::MBPKHMAJLGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_GJPPFEPAHME_SET_UNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBPKHMAJLGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_GJPPFEPAHME_SET_UNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTime { static constexpr ::std::uintptr_t rva = 0x14B2E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTime"; using Fn = Fn_get_StartTime; };
    ::System::Single get_StartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_GJPPFEPAHME_GET_STARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_GJPPFEPAHME_GET_STARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_StartTime { static constexpr ::std::uintptr_t rva = 0x14B2E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTime"; using Fn = Fn_set_StartTime; };
    ::System::Void set_StartTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_GJPPFEPAHME_SET_STARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_GJPPFEPAHME_SET_STARTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::EBHGKOEPPJI__GJPPFEPAHME*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x14B2E080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::EBHGKOEPPJI__GJPPFEPAHME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_GJPPFEPAHME_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::EBHGKOEPPJI__GJPPFEPAHME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_GJPPFEPAHME_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::EBHGKOEPPJI__GJPPFEPAHME* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHGKOEPPJI__GJPPFEPAHME) == 0x20, "EBHGKOEPPJI__GJPPFEPAHME size mismatch");
static_assert(offsetof(EBHGKOEPPJI__GJPPFEPAHME, m_Unit_k_u_BackingField) == 0x10, "EBHGKOEPPJI__GJPPFEPAHME.m_Unit_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGKOEPPJI__GJPPFEPAHME, m_StartTime_k_u_BackingField) == 0x18, "EBHGKOEPPJI__GJPPFEPAHME.m_StartTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
