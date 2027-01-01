#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBFIBDGJLHE__JAMHCKJKPMN__EOperation.h"

#define HBFIBDGJLHE_JAMHCKJKPMN_CTOR_OFFSET UNITYSDK_OFFSET(0x17658530)
#define HBFIBDGJLHE_JAMHCKJKPMN_GET_PROXY_OFFSET UNITYSDK_OFFSET(0x17662730)
#define HBFIBDGJLHE_JAMHCKJKPMN_SET_PROXY_OFFSET UNITYSDK_OFFSET(0x17662740)
#define HBFIBDGJLHE_JAMHCKJKPMN_OLIJLBMJFBA_OFFSET UNITYSDK_OFFSET(0x17662750)
#define HBFIBDGJLHE_JAMHCKJKPMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17658BD0)
#define HBFIBDGJLHE_JAMHCKJKPMN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1765B670)
#define HBFIBDGJLHE_JAMHCKJKPMN_BAAKENCNCDN_OFFSET UNITYSDK_OFFSET(0x1765B2B0)
#define HBFIBDGJLHE_JAMHCKJKPMN_CGAFPILEHPM_OFFSET UNITYSDK_OFFSET(0x17662990)

namespace offsets {
struct HBFIBDGJLHE__JAMHCKJKPMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88417u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFLCIBMBAGG = 0x10u;
    static constexpr ::std::size_t kField_m_Proxy_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PGFIFEIKHIL = 0x20u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17658530u;
    static constexpr ::std::uintptr_t kRva_get_Proxy = 0x17662730u;
    static constexpr ::std::uintptr_t kRva_set_Proxy = 0x17662740u;
    static constexpr ::std::uintptr_t kRva_OLIJLBMJFBA = 0x17662750u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17658BD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1765B670u;
    static constexpr ::std::uintptr_t kRva_BAAKENCNCDN = 0x1765B2B0u;
    static constexpr ::std::uintptr_t kRva_CGAFPILEHPM = 0x17662990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__JAMHCKJKPMN_TypeDefinitionIndex = 88417u;
#pragma pack(push, 1)
class HBFIBDGJLHE__JAMHCKJKPMN : public ::Il2CppObject {
public:
    using EOperation = ::HBFIBDGJLHE__JAMHCKJKPMN__EOperation;
    ::HBFIBDGJLHE__LMBBPAIJHIM* LFLCIBMBAGG; // 0x10
    ::HBFIBDGJLHE* m_Proxy_k_u_BackingField; // 0x18
    ::Il2CppArray<::HBFIBDGJLHE__LMBBPAIJHIM*>* PGFIFEIKHIL; // 0x20
    ::HBFIBDGJLHE__JAMHCKJKPMN__EOperation FPAHLFBBNMK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HBFIBDGJLHE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17658530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBFIBDGJLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Proxy = ::HBFIBDGJLHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Proxy { static constexpr ::std::uintptr_t rva = 0x17662730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Proxy"; using Fn = Fn_get_Proxy; };
    ::HBFIBDGJLHE* get_Proxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_GET_PROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_GET_PROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Proxy = ::System::Void (*)(void*, ::HBFIBDGJLHE*, const ::MethodInfo*);
    struct Hook_set_Proxy { static constexpr ::std::uintptr_t rva = 0x17662740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Proxy"; using Fn = Fn_set_Proxy; };
    ::System::Void set_Proxy(::HBFIBDGJLHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_SET_PROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_SET_PROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLIJLBMJFBA = ::Il2CppArray<::HBFIBDGJLHE__PAMCCLAJCGK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_OLIJLBMJFBA { static constexpr ::std::uintptr_t rva = 0x17662750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLIJLBMJFBA"; using Fn = Fn_OLIJLBMJFBA; };
    ::Il2CppArray<::HBFIBDGJLHE__PAMCCLAJCGK*>* OLIJLBMJFBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_OLIJLBMJFBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HBFIBDGJLHE__PAMCCLAJCGK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_OLIJLBMJFBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17658BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1765B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAAKENCNCDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BAAKENCNCDN { static constexpr ::std::uintptr_t rva = 0x1765B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAAKENCNCDN"; using Fn = Fn_BAAKENCNCDN; };
    ::System::Void BAAKENCNCDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_BAAKENCNCDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_BAAKENCNCDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGAFPILEHPM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CGAFPILEHPM { static constexpr ::std::uintptr_t rva = 0x17662990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGAFPILEHPM"; using Fn = Fn_CGAFPILEHPM; };
    ::System::Void CGAFPILEHPM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_JAMHCKJKPMN_CGAFPILEHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_JAMHCKJKPMN_CGAFPILEHPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__JAMHCKJKPMN) == 0x30, "HBFIBDGJLHE__JAMHCKJKPMN size mismatch");
static_assert(offsetof(HBFIBDGJLHE__JAMHCKJKPMN, LFLCIBMBAGG) == 0x10, "HBFIBDGJLHE__JAMHCKJKPMN.LFLCIBMBAGG offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__JAMHCKJKPMN, m_Proxy_k_u_BackingField) == 0x18, "HBFIBDGJLHE__JAMHCKJKPMN.m_Proxy_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__JAMHCKJKPMN, PGFIFEIKHIL) == 0x20, "HBFIBDGJLHE__JAMHCKJKPMN.PGFIFEIKHIL offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__JAMHCKJKPMN, FPAHLFBBNMK) == 0x28, "HBFIBDGJLHE__JAMHCKJKPMN.FPAHLFBBNMK offset mismatch");
UNITYSDK_DIAG_POP
