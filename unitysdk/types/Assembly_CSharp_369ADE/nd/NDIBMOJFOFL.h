#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDIBMOJFOFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC3980)
#define NDIBMOJFOFL_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xCBC3620)
#define NDIBMOJFOFL_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xCBC3630)
#define NDIBMOJFOFL_GET_UNSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0xCBC3640)
#define NDIBMOJFOFL_SET_UNSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0xCBC3650)
#define NDIBMOJFOFL_OHAOCINBLFJ_OFFSET UNITYSDK_OFFSET(0xCBC3660)
#define NDIBMOJFOFL_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xCBC36B0)
#define NDIBMOJFOFL_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xCBC36C0)
#define NDIBMOJFOFL_GET_PLAYTIME_OFFSET UNITYSDK_OFFSET(0xCBC36D0)
#define NDIBMOJFOFL_SET_PLAYTIME_OFFSET UNITYSDK_OFFSET(0xCBC36E0)
#define NDIBMOJFOFL_LBEGAHHDKBE_OFFSET UNITYSDK_OFFSET(0xCBC36F0)
#define NDIBMOJFOFL_KCELKIJLDKC_OFFSET UNITYSDK_OFFSET(0xCBC37E0)
#define NDIBMOJFOFL_EEJFPHJHDNC_OFFSET UNITYSDK_OFFSET(0xCBC3850)
#define NDIBMOJFOFL_FCEDEJOKEIB_OFFSET UNITYSDK_OFFSET(0xCBC38B0)
#define NDIBMOJFOFL_GET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0xCBC3910)
#define NDIBMOJFOFL_SET_CURRENTFRAME_OFFSET UNITYSDK_OFFSET(0xCBC3920)
#define NDIBMOJFOFL_LDKCEBJMFMA_OFFSET UNITYSDK_OFFSET(0xCBC3930)

namespace offsets {
struct NDIBMOJFOFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentFrame_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnscaledDeltaTime_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentTime_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_PlayTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TimeScale_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC3980u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xCBC3620u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0xCBC3630u;
    static constexpr ::std::uintptr_t kRva_get_UnscaledDeltaTime = 0xCBC3640u;
    static constexpr ::std::uintptr_t kRva_set_UnscaledDeltaTime = 0xCBC3650u;
    static constexpr ::std::uintptr_t kRva_OHAOCINBLFJ = 0xCBC3660u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0xCBC36B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0xCBC36C0u;
    static constexpr ::std::uintptr_t kRva_get_PlayTime = 0xCBC36D0u;
    static constexpr ::std::uintptr_t kRva_set_PlayTime = 0xCBC36E0u;
    static constexpr ::std::uintptr_t kRva_LBEGAHHDKBE = 0xCBC36F0u;
    static constexpr ::std::uintptr_t kRva_KCELKIJLDKC = 0xCBC37E0u;
    static constexpr ::std::uintptr_t kRva_EEJFPHJHDNC = 0xCBC3850u;
    static constexpr ::std::uintptr_t kRva_FCEDEJOKEIB = 0xCBC38B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFrame = 0xCBC3910u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFrame = 0xCBC3920u;
    static constexpr ::std::uintptr_t kRva_LDKCEBJMFMA = 0xCBC3930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDIBMOJFOFL_TypeDefinitionIndex = 79500u;
#pragma pack(push, 1)
class NDIBMOJFOFL : public ::Il2CppObject {
public:
    ::System::UInt64 m_CurrentFrame_k_u_BackingField; // 0x10
    ::System::Single m_UnscaledDeltaTime_k_u_BackingField; // 0x18
    ::System::Single m_CurrentTime_k_u_BackingField; // 0x1C
    ::System::Single m_PlayTime_k_u_BackingField; // 0x20
    ::System::Single m_TimeScale_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xCBC3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0xCBC3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnscaledDeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnscaledDeltaTime { static constexpr ::std::uintptr_t rva = 0xCBC3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnscaledDeltaTime"; using Fn = Fn_get_UnscaledDeltaTime; };
    ::System::Single get_UnscaledDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_GET_UNSCALEDDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_GET_UNSCALEDDELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnscaledDeltaTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UnscaledDeltaTime { static constexpr ::std::uintptr_t rva = 0xCBC3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnscaledDeltaTime"; using Fn = Fn_set_UnscaledDeltaTime; };
    ::System::Void set_UnscaledDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_SET_UNSCALEDDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_SET_UNSCALEDDELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHAOCINBLFJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OHAOCINBLFJ { static constexpr ::std::uintptr_t rva = 0xCBC3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHAOCINBLFJ"; using Fn = Fn_OHAOCINBLFJ; };
    ::System::Single OHAOCINBLFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_OHAOCINBLFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_OHAOCINBLFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0xCBC36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0xCBC36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    ::System::Void set_CurrentTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_SET_CURRENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayTime { static constexpr ::std::uintptr_t rva = 0xCBC36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayTime"; using Fn = Fn_get_PlayTime; };
    ::System::Single get_PlayTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_GET_PLAYTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_GET_PLAYTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PlayTime { static constexpr ::std::uintptr_t rva = 0xCBC36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayTime"; using Fn = Fn_set_PlayTime; };
    ::System::Void set_PlayTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_SET_PLAYTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_SET_PLAYTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBEGAHHDKBE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBEGAHHDKBE { static constexpr ::std::uintptr_t rva = 0xCBC36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEGAHHDKBE"; using Fn = Fn_LBEGAHHDKBE; };
    ::System::Void LBEGAHHDKBE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_LBEGAHHDKBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_LBEGAHHDKBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCELKIJLDKC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KCELKIJLDKC { static constexpr ::std::uintptr_t rva = 0xCBC37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCELKIJLDKC"; using Fn = Fn_KCELKIJLDKC; };
    ::System::Single KCELKIJLDKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_KCELKIJLDKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_KCELKIJLDKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEJFPHJHDNC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EEJFPHJHDNC { static constexpr ::std::uintptr_t rva = 0xCBC3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJFPHJHDNC"; using Fn = Fn_EEJFPHJHDNC; };
    ::System::Void EEJFPHJHDNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_EEJFPHJHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_EEJFPHJHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCEDEJOKEIB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCEDEJOKEIB { static constexpr ::std::uintptr_t rva = 0xCBC38B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCEDEJOKEIB"; using Fn = Fn_FCEDEJOKEIB; };
    ::System::Void FCEDEJOKEIB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_FCEDEJOKEIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_FCEDEJOKEIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFrame = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFrame { static constexpr ::std::uintptr_t rva = 0xCBC3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFrame"; using Fn = Fn_get_CurrentFrame; };
    ::System::UInt64 get_CurrentFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_GET_CURRENTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_GET_CURRENTFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFrame = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CurrentFrame { static constexpr ::std::uintptr_t rva = 0xCBC3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFrame"; using Fn = Fn_set_CurrentFrame; };
    ::System::Void set_CurrentFrame(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_SET_CURRENTFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_SET_CURRENTFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDKCEBJMFMA = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LDKCEBJMFMA { static constexpr ::std::uintptr_t rva = 0xCBC3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKCEBJMFMA"; using Fn = Fn_LDKCEBJMFMA; };
    ::System::Void LDKCEBJMFMA(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDIBMOJFOFL_LDKCEBJMFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDIBMOJFOFL_LDKCEBJMFMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDIBMOJFOFL) == 0x28, "NDIBMOJFOFL size mismatch");
static_assert(offsetof(NDIBMOJFOFL, m_CurrentFrame_k_u_BackingField) == 0x10, "NDIBMOJFOFL.m_CurrentFrame_k_u_BackingField offset mismatch");
static_assert(offsetof(NDIBMOJFOFL, m_UnscaledDeltaTime_k_u_BackingField) == 0x18, "NDIBMOJFOFL.m_UnscaledDeltaTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NDIBMOJFOFL, m_CurrentTime_k_u_BackingField) == 0x1C, "NDIBMOJFOFL.m_CurrentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NDIBMOJFOFL, m_PlayTime_k_u_BackingField) == 0x20, "NDIBMOJFOFL.m_PlayTime_k_u_BackingField offset mismatch");
static_assert(offsetof(NDIBMOJFOFL, m_TimeScale_k_u_BackingField) == 0x24, "NDIBMOJFOFL.m_TimeScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
