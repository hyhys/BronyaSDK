#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKNHCKKBKHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5E74B0)
#define FKNHCKKBKHA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5E7720)
#define FKNHCKKBKHA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5E74C0)
#define FKNHCKKBKHA_GJPEJAAEKKG_OFFSET UNITYSDK_OFFSET(0x1E5E7510)
#define FKNHCKKBKHA_BMFCJNAPAEA_OFFSET UNITYSDK_OFFSET(0x1E5E75A0)
#define FKNHCKKBKHA_EDBNLPMEHNF_OFFSET UNITYSDK_OFFSET(0x1E5E75F0)
#define FKNHCKKBKHA_FPEFOCNIECF_OFFSET UNITYSDK_OFFSET(0x1E5E7630)
#define FKNHCKKBKHA_CCAIBIFNCMC_OFFSET UNITYSDK_OFFSET(0x1E5E76A0)
#define FKNHCKKBKHA_GET_FIGHTTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x1E5E7700)
#define FKNHCKKBKHA_SET_FIGHTTIMESTAMPMS_OFFSET UNITYSDK_OFFSET(0x1E5E7710)

namespace offsets {
struct FKNHCKKBKHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_BGBMKBIPCNI = 0x20u;
    static constexpr ::std::size_t kField_m_FightTimeStampMs_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_OLLGGKAEAIE = 0x11530u;
    static constexpr ::std::uint32_t kStatic_LKKCBDJHAAK = 0x11534u;
    static constexpr ::std::uint32_t kStatic_DONFOPCJMAA = 0x11538u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5E74B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5E7720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5E74C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GJPEJAAEKKG = 0x1E5E7510u;
    static constexpr ::std::uintptr_t kRva_BMFCJNAPAEA = 0x1E5E75A0u;
    static constexpr ::std::uintptr_t kRva_EDBNLPMEHNF = 0x1E5E75F0u;
    static constexpr ::std::uintptr_t kRva_FPEFOCNIECF = 0x1E5E7630u;
    static constexpr ::std::uintptr_t kRva_CCAIBIFNCMC = 0x1E5E76A0u;
    static constexpr ::std::uintptr_t kRva_get_FightTimeStampMs = 0x1E5E7700u;
    static constexpr ::std::uintptr_t kRva_set_FightTimeStampMs = 0x1E5E7710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKNHCKKBKHA_TypeDefinitionIndex = 38924u;
#pragma pack(push, 1)
class FKNHCKKBKHA : public ::Il2CppObject {
public:
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x10
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x18
    ::System::UInt32 BGBMKBIPCNI; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::UInt64 m_FightTimeStampMs_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_OLLGGKAEAIE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FKNHCKKBKHA_TypeDefinitionIndex, 0x11530u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_LKKCBDJHAAK() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(FKNHCKKBKHA_TypeDefinitionIndex, 0x11534u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DONFOPCJMAA() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FKNHCKKBKHA_TypeDefinitionIndex, 0x11538u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5E74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, ::GMIFBFGDGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, ::GMIFBFGDGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5E7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5E74C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GJPEJAAEKKG = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GJPEJAAEKKG { static constexpr ::std::uintptr_t rva = 0x1E5E7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJPEJAAEKKG"; using Fn = Fn_GJPEJAAEKKG; };
    ::System::UInt64 GJPEJAAEKKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_GJPEJAAEKKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_GJPEJAAEKKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BMFCJNAPAEA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BMFCJNAPAEA { static constexpr ::std::uintptr_t rva = 0x1E5E75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMFCJNAPAEA"; using Fn = Fn_BMFCJNAPAEA; };
    ::System::Void BMFCJNAPAEA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_BMFCJNAPAEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_BMFCJNAPAEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBNLPMEHNF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDBNLPMEHNF { static constexpr ::std::uintptr_t rva = 0x1E5E75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBNLPMEHNF"; using Fn = Fn_EDBNLPMEHNF; };
    ::System::UInt32 EDBNLPMEHNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_EDBNLPMEHNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_EDBNLPMEHNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPEFOCNIECF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPEFOCNIECF { static constexpr ::std::uintptr_t rva = 0x1E5E7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPEFOCNIECF"; using Fn = Fn_FPEFOCNIECF; };
    ::System::Void FPEFOCNIECF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_FPEFOCNIECF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_FPEFOCNIECF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCAIBIFNCMC = ::System::UInt64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCAIBIFNCMC { static constexpr ::std::uintptr_t rva = 0x1E5E76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCAIBIFNCMC"; using Fn = Fn_CCAIBIFNCMC; };
    ::System::UInt64 CCAIBIFNCMC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_CCAIBIFNCMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_CCAIBIFNCMC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FightTimeStampMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightTimeStampMs { static constexpr ::std::uintptr_t rva = 0x1E5E7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightTimeStampMs"; using Fn = Fn_get_FightTimeStampMs; };
    ::System::UInt64 get_FightTimeStampMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_GET_FIGHTTIMESTAMPMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_GET_FIGHTTIMESTAMPMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FightTimeStampMs = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_FightTimeStampMs { static constexpr ::std::uintptr_t rva = 0x1E5E7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FightTimeStampMs"; using Fn = Fn_set_FightTimeStampMs; };
    ::System::Void set_FightTimeStampMs(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKNHCKKBKHA_SET_FIGHTTIMESTAMPMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKNHCKKBKHA_SET_FIGHTTIMESTAMPMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKNHCKKBKHA) == 0x30, "FKNHCKKBKHA size mismatch");
static_assert(offsetof(FKNHCKKBKHA, EEFMDEHLLFI) == 0x10, "FKNHCKKBKHA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FKNHCKKBKHA, PDENFEFCAGN) == 0x18, "FKNHCKKBKHA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FKNHCKKBKHA, BGBMKBIPCNI) == 0x20, "FKNHCKKBKHA.BGBMKBIPCNI offset mismatch");
static_assert(offsetof(FKNHCKKBKHA, m_FightTimeStampMs_k_u_BackingField) == 0x28, "FKNHCKKBKHA.m_FightTimeStampMs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
