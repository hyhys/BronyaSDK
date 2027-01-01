#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCPMBMBJFIB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE04D0)
#define CCPMBMBJFIB_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xDADFE70)
#define CCPMBMBJFIB_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xDADFF30)
#define CCPMBMBJFIB_GGINNOFDBFE_OFFSET UNITYSDK_OFFSET(0xDADFF90)
#define CCPMBMBJFIB_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xDAE0180)
#define CCPMBMBJFIB_GBMLHDDJMJM_OFFSET UNITYSDK_OFFSET(0xDAE0220)
#define CCPMBMBJFIB_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDAE02B0)
#define CCPMBMBJFIB_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xDAE02C0)
#define CCPMBMBJFIB_GET_ISCOMPLETING_OFFSET UNITYSDK_OFFSET(0xDAE02D0)
#define CCPMBMBJFIB_SET_ISCOMPLETING_OFFSET UNITYSDK_OFFSET(0xDAE02E0)
#define CCPMBMBJFIB_CGMEJBEGPNP_OFFSET UNITYSDK_OFFSET(0xDAE02F0)
#define CCPMBMBJFIB_ADD_STARTED_OFFSET UNITYSDK_OFFSET(0xDAE0350)
#define CCPMBMBJFIB_REMOVE_STARTED_OFFSET UNITYSDK_OFFSET(0xDAE03B0)
#define CCPMBMBJFIB_ADD_ENDED_OFFSET UNITYSDK_OFFSET(0xDAE0410)
#define CCPMBMBJFIB_REMOVE_ENDED_OFFSET UNITYSDK_OFFSET(0xDAE0470)

namespace offsets {
struct CCPMBMBJFIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86146u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOPJGJBEMFB = 0x10u;
    static constexpr ::std::size_t kField_Ended = 0x18u;
    static constexpr ::std::size_t kField_Started = 0x20u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsCompleting_k_u_BackingField = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE04D0u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0xDADFE70u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0xDADFF30u;
    static constexpr ::std::uintptr_t kRva_GGINNOFDBFE = 0xDADFF90u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xDAE0180u;
    static constexpr ::std::uintptr_t kRva_GBMLHDDJMJM = 0xDAE0220u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xDAE02B0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xDAE02C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleting = 0xDAE02D0u;
    static constexpr ::std::uintptr_t kRva_set_IsCompleting = 0xDAE02E0u;
    static constexpr ::std::uintptr_t kRva_CGMEJBEGPNP = 0xDAE02F0u;
    static constexpr ::std::uintptr_t kRva_add_Started = 0xDAE0350u;
    static constexpr ::std::uintptr_t kRva_remove_Started = 0xDAE03B0u;
    static constexpr ::std::uintptr_t kRva_add_Ended = 0xDAE0410u;
    static constexpr ::std::uintptr_t kRva_remove_Ended = 0xDAE0470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPMBMBJFIB_TypeDefinitionIndex = 86146u;
#pragma pack(push, 1)
class CCPMBMBJFIB : public ::Il2CppObject {
public:
    ::Il2CppList<::DCHMIMANDOP*>* IOPJGJBEMFB; // 0x10
    ::System::Action* Ended; // 0x18
    ::System::Action* Started; // 0x20
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x28
    ::System::Boolean m_IsCompleting_k_u_BackingField; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0xDADFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_FHLALJENMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0xDADFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGINNOFDBFE = ::DCHMIMANDOP* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GGINNOFDBFE { static constexpr ::std::uintptr_t rva = 0xDADFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGINNOFDBFE"; using Fn = Fn_GGINNOFDBFE; };
    ::DCHMIMANDOP* GGINNOFDBFE(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_GGINNOFDBFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHMIMANDOP* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_GGINNOFDBFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xDAE0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Void DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_DDKJIMBJBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_DDKJIMBJBMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMLHDDJMJM = ::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_GBMLHDDJMJM { static constexpr ::std::uintptr_t rva = 0xDAE0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMLHDDJMJM"; using Fn = Fn_GBMLHDDJMJM; };
    ::System::Void GBMLHDDJMJM(::DCHMIMANDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_GBMLHDDJMJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_GBMLHDDJMJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xDAE02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xDAE02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleting { static constexpr ::std::uintptr_t rva = 0xDAE02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleting"; using Fn = Fn_get_IsCompleting; };
    ::System::Boolean get_IsCompleting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_GET_ISCOMPLETING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_GET_ISCOMPLETING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCompleting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleting { static constexpr ::std::uintptr_t rva = 0xDAE02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleting"; using Fn = Fn_set_IsCompleting; };
    ::System::Void set_IsCompleting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_SET_ISCOMPLETING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_SET_ISCOMPLETING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGMEJBEGPNP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CGMEJBEGPNP { static constexpr ::std::uintptr_t rva = 0xDAE02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMEJBEGPNP"; using Fn = Fn_CGMEJBEGPNP; };
    ::System::Boolean CGMEJBEGPNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_CGMEJBEGPNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_CGMEJBEGPNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_Started = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Started { static constexpr ::std::uintptr_t rva = 0xDAE0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Started"; using Fn = Fn_add_Started; };
    ::System::Void add_Started(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_ADD_STARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_ADD_STARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Started = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Started { static constexpr ::std::uintptr_t rva = 0xDAE03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Started"; using Fn = Fn_remove_Started; };
    ::System::Void remove_Started(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_REMOVE_STARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_REMOVE_STARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Ended = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Ended { static constexpr ::std::uintptr_t rva = 0xDAE0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Ended"; using Fn = Fn_add_Ended; };
    ::System::Void add_Ended(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_ADD_ENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_ADD_ENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Ended = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Ended { static constexpr ::std::uintptr_t rva = 0xDAE0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Ended"; using Fn = Fn_remove_Ended; };
    ::System::Void remove_Ended(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMBMBJFIB_REMOVE_ENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMBMBJFIB_REMOVE_ENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPMBMBJFIB) == 0x30, "CCPMBMBJFIB size mismatch");
static_assert(offsetof(CCPMBMBJFIB, IOPJGJBEMFB) == 0x10, "CCPMBMBJFIB.IOPJGJBEMFB offset mismatch");
static_assert(offsetof(CCPMBMBJFIB, Ended) == 0x18, "CCPMBMBJFIB.Ended offset mismatch");
static_assert(offsetof(CCPMBMBJFIB, Started) == 0x20, "CCPMBMBJFIB.Started offset mismatch");
static_assert(offsetof(CCPMBMBJFIB, m_IsActive_k_u_BackingField) == 0x28, "CCPMBMBJFIB.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(CCPMBMBJFIB, m_IsCompleting_k_u_BackingField) == 0x29, "CCPMBMBJFIB.m_IsCompleting_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
