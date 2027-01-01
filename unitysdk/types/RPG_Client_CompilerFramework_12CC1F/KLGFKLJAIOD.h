#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_CompilerFramework_12CC1F/LNMEGEABJHF.h"

#define KLGFKLJAIOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FDFD0)
#define KLGFKLJAIOD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E4FDFE0)
#define KLGFKLJAIOD_DDCENCNBHDN_OFFSET UNITYSDK_OFFSET(0x1E4FD470)
#define KLGFKLJAIOD_MPLECJELDPK_OFFSET UNITYSDK_OFFSET(0x1E4FDE90)
#define KLGFKLJAIOD_HOGAAPHCMHH_OFFSET UNITYSDK_OFFSET(0x1E4FDEF0)
#define KLGFKLJAIOD_MCPEHPAEGEP_OFFSET UNITYSDK_OFFSET(0x1E4FDC00)
#define KLGFKLJAIOD_NLAONFBIAEG_OFFSET UNITYSDK_OFFSET(0x1E4FDDF0)

namespace offsets {
struct KLGFKLJAIOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0xFF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4FDFD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E4FDFE0u;
    static constexpr ::std::uintptr_t kRva_DDCENCNBHDN = 0x1E4FD470u;
    static constexpr int kSlot_DDCENCNBHDN = 4;
    static constexpr ::std::uintptr_t kRva_MPLECJELDPK = 0x1E4FDE90u;
    static constexpr int kSlot_MPLECJELDPK = 5;
    static constexpr ::std::uintptr_t kRva_HOGAAPHCMHH = 0x1E4FDEF0u;
    static constexpr int kSlot_HOGAAPHCMHH = 6;
    static constexpr ::std::uintptr_t kRva_MCPEHPAEGEP = 0x1E4FDC00u;
    static constexpr ::std::uintptr_t kRva_NLAONFBIAEG = 0x1E4FDDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLGFKLJAIOD_TypeDefinitionIndex = 43231u;
#pragma pack(push, 1)
class KLGFKLJAIOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KLGFKLJAIOD** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::KLGFKLJAIOD**>(::Il2CppClass::GetStaticFieldFromIndex(KLGFKLJAIOD_TypeDefinitionIndex, 0xFF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4FDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E4FDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DDCENCNBHDN = ::System::String* (*)(void*, ::MMDJEHCBONC*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_DDCENCNBHDN { static constexpr ::std::uintptr_t rva = 0x1E4FD470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DDCENCNBHDN"; using Fn = Fn_DDCENCNBHDN; };
    ::System::String* DDCENCNBHDN(::MMDJEHCBONC* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_DDCENCNBHDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MMDJEHCBONC*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_DDCENCNBHDN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_DDCENCNBHDN(::MMDJEHCBONC* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_MPLECJELDPK = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_MPLECJELDPK { static constexpr ::std::uintptr_t rva = 0x1E4FDE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MPLECJELDPK"; using Fn = Fn_MPLECJELDPK; };
    ::System::String* MPLECJELDPK(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_MPLECJELDPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_MPLECJELDPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_MPLECJELDPK(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_HOGAAPHCMHH = ::System::String* (*)(void*, ::LNMEGEABJHF, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_HOGAAPHCMHH { static constexpr ::std::uintptr_t rva = 0x1E4FDEF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HOGAAPHCMHH"; using Fn = Fn_HOGAAPHCMHH; };
    ::System::String* HOGAAPHCMHH(::LNMEGEABJHF a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_HOGAAPHCMHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::LNMEGEABJHF, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_HOGAAPHCMHH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_HOGAAPHCMHH(::LNMEGEABJHF a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_MCPEHPAEGEP = ::System::String* (*)(void*, ::MMDJEHCBONC*, const ::MethodInfo*);
    struct Hook_MCPEHPAEGEP { static constexpr ::std::uintptr_t rva = 0x1E4FDC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCPEHPAEGEP"; using Fn = Fn_MCPEHPAEGEP; };
    ::System::String* MCPEHPAEGEP(::MMDJEHCBONC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_MCPEHPAEGEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MMDJEHCBONC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_MCPEHPAEGEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLAONFBIAEG = ::System::String* (*)(void*, ::MMDJEHCBONC*, const ::MethodInfo*);
    struct Hook_NLAONFBIAEG { static constexpr ::std::uintptr_t rva = 0x1E4FDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLAONFBIAEG"; using Fn = Fn_NLAONFBIAEG; };
    ::System::String* NLAONFBIAEG(::MMDJEHCBONC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLGFKLJAIOD_NLAONFBIAEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MMDJEHCBONC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLGFKLJAIOD_NLAONFBIAEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLGFKLJAIOD) == 0x10, "KLGFKLJAIOD size mismatch");
UNITYSDK_DIAG_POP
