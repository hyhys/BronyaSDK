#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/OBDNNGAILDC.h"

#define IHIMICKKFEE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DAF190)
#define IHIMICKKFEE_ANKNMPHKMCM_OFFSET UNITYSDK_OFFSET(0x20DAF1A0)
#define IHIMICKKFEE_NKCDEAAKNGO_OFFSET UNITYSDK_OFFSET(0x20DAF220)
#define IHIMICKKFEE_OLMHGLHHOEE_OFFSET UNITYSDK_OFFSET(0x20DAF270)
#define IHIMICKKFEE_GAGFNKBJCHH_OFFSET UNITYSDK_OFFSET(0x20DAF2F0)
#define IHIMICKKFEE_NOBLGKFAIDM_OFFSET UNITYSDK_OFFSET(0x20DAF340)
#define IHIMICKKFEE_PEAAIHNDOMI_OFFSET UNITYSDK_OFFSET(0x20DAF390)
#define IHIMICKKFEE_MAILBMLFCOP_OFFSET UNITYSDK_OFFSET(0x20DAF3E0)
#define IHIMICKKFEE_DPLFBANCAFP_OFFSET UNITYSDK_OFFSET(0x20DAF460)
#define IHIMICKKFEE_APDKIDMILAF_OFFSET UNITYSDK_OFFSET(0x20DAF4E0)
#define IHIMICKKFEE_LPBCGNCAIOP_OFFSET UNITYSDK_OFFSET(0x20DAF560)
#define IHIMICKKFEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DAF5E0)

namespace offsets {
struct IHIMICKKFEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36869u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDIEODKIHBH = 0x10u;
    static constexpr ::std::size_t kField_MBEMJMJDCLK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DAF190u;
    static constexpr ::std::uintptr_t kRva_ANKNMPHKMCM = 0x20DAF1A0u;
    static constexpr int kSlot_ANKNMPHKMCM = 5;
    static constexpr ::std::uintptr_t kRva_NKCDEAAKNGO = 0x20DAF220u;
    static constexpr int kSlot_NKCDEAAKNGO = 6;
    static constexpr ::std::uintptr_t kRva_OLMHGLHHOEE = 0x20DAF270u;
    static constexpr int kSlot_OLMHGLHHOEE = 7;
    static constexpr ::std::uintptr_t kRva_GAGFNKBJCHH = 0x20DAF2F0u;
    static constexpr int kSlot_GAGFNKBJCHH = 8;
    static constexpr ::std::uintptr_t kRva_NOBLGKFAIDM = 0x20DAF340u;
    static constexpr int kSlot_NOBLGKFAIDM = 9;
    static constexpr ::std::uintptr_t kRva_PEAAIHNDOMI = 0x20DAF390u;
    static constexpr int kSlot_PEAAIHNDOMI = 10;
    static constexpr ::std::uintptr_t kRva_MAILBMLFCOP = 0x20DAF3E0u;
    static constexpr int kSlot_MAILBMLFCOP = 11;
    static constexpr ::std::uintptr_t kRva_DPLFBANCAFP = 0x20DAF460u;
    static constexpr int kSlot_DPLFBANCAFP = 12;
    static constexpr ::std::uintptr_t kRva_APDKIDMILAF = 0x20DAF4E0u;
    static constexpr int kSlot_APDKIDMILAF = 13;
    static constexpr ::std::uintptr_t kRva_LPBCGNCAIOP = 0x20DAF560u;
    static constexpr int kSlot_LPBCGNCAIOP = 14;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DAF5E0u;
    static constexpr int kSlot_Dispose = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHIMICKKFEE_TypeDefinitionIndex = 36869u;
#pragma pack(push, 1)
class IHIMICKKFEE : public ::OBDNNGAILDC {
public:
    ::System::Int32 EDIEODKIHBH; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr MBEMJMJDCLK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DAF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ANKNMPHKMCM = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_ANKNMPHKMCM { static constexpr ::std::uintptr_t rva = 0x20DAF1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANKNMPHKMCM"; using Fn = Fn_ANKNMPHKMCM; };
    ::System::Boolean ANKNMPHKMCM(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_ANKNMPHKMCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_ANKNMPHKMCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ANKNMPHKMCM(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NKCDEAAKNGO = ::System::Byte (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_NKCDEAAKNGO { static constexpr ::std::uintptr_t rva = 0x20DAF220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKCDEAAKNGO"; using Fn = Fn_NKCDEAAKNGO; };
    ::System::Byte NKCDEAAKNGO(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_NKCDEAAKNGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_NKCDEAAKNGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_NKCDEAAKNGO(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OLMHGLHHOEE = ::System::Char (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_OLMHGLHHOEE { static constexpr ::std::uintptr_t rva = 0x20DAF270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OLMHGLHHOEE"; using Fn = Fn_OLMHGLHHOEE; };
    ::System::Char OLMHGLHHOEE(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_OLMHGLHHOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_OLMHGLHHOEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Char CallVirtual_OLMHGLHHOEE(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GAGFNKBJCHH = ::System::Int16 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GAGFNKBJCHH { static constexpr ::std::uintptr_t rva = 0x20DAF2F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GAGFNKBJCHH"; using Fn = Fn_GAGFNKBJCHH; };
    ::System::Int16 GAGFNKBJCHH(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_GAGFNKBJCHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_GAGFNKBJCHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int16 CallVirtual_GAGFNKBJCHH(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Int16>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NOBLGKFAIDM = ::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_NOBLGKFAIDM { static constexpr ::std::uintptr_t rva = 0x20DAF340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NOBLGKFAIDM"; using Fn = Fn_NOBLGKFAIDM; };
    ::System::Int32 NOBLGKFAIDM(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_NOBLGKFAIDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_NOBLGKFAIDM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_NOBLGKFAIDM(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_PEAAIHNDOMI = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_PEAAIHNDOMI { static constexpr ::std::uintptr_t rva = 0x20DAF390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "PEAAIHNDOMI"; using Fn = Fn_PEAAIHNDOMI; };
    ::System::Int64 PEAAIHNDOMI(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_PEAAIHNDOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_PEAAIHNDOMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int64 CallVirtual_PEAAIHNDOMI(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MAILBMLFCOP = ::System::UInt16 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MAILBMLFCOP { static constexpr ::std::uintptr_t rva = 0x20DAF3E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MAILBMLFCOP"; using Fn = Fn_MAILBMLFCOP; };
    ::System::UInt16 MAILBMLFCOP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_MAILBMLFCOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_MAILBMLFCOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt16 CallVirtual_MAILBMLFCOP(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt16>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_DPLFBANCAFP = ::System::UInt32 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_DPLFBANCAFP { static constexpr ::std::uintptr_t rva = 0x20DAF460u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DPLFBANCAFP"; using Fn = Fn_DPLFBANCAFP; };
    ::System::UInt32 DPLFBANCAFP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_DPLFBANCAFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_DPLFBANCAFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DPLFBANCAFP(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_APDKIDMILAF = ::System::UInt64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_APDKIDMILAF { static constexpr ::std::uintptr_t rva = 0x20DAF4E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "APDKIDMILAF"; using Fn = Fn_APDKIDMILAF; };
    ::System::UInt64 APDKIDMILAF(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_APDKIDMILAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_APDKIDMILAF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_APDKIDMILAF(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_LPBCGNCAIOP = ::System::SByte (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_LPBCGNCAIOP { static constexpr ::std::uintptr_t rva = 0x20DAF560u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LPBCGNCAIOP"; using Fn = Fn_LPBCGNCAIOP; };
    ::System::SByte LPBCGNCAIOP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_LPBCGNCAIOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_LPBCGNCAIOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::SByte CallVirtual_LPBCGNCAIOP(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DAF5E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIMICKKFEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIMICKKFEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHIMICKKFEE) == 0x20, "IHIMICKKFEE size mismatch");
static_assert(offsetof(IHIMICKKFEE, EDIEODKIHBH) == 0x10, "IHIMICKKFEE.EDIEODKIHBH offset mismatch");
static_assert(offsetof(IHIMICKKFEE, MBEMJMJDCLK) == 0x18, "IHIMICKKFEE.MBEMJMJDCLK offset mismatch");
UNITYSDK_DIAG_POP
