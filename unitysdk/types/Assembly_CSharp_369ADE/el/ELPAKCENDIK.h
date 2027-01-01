#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELPAKCENDIK_CTOR_OFFSET UNITYSDK_OFFSET(0x16F36E60)
#define ELPAKCENDIK_NHFEKJJJCHG_OFFSET UNITYSDK_OFFSET(0x16F36E70)
#define ELPAKCENDIK_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0x16F37230)
#define ELPAKCENDIK_IKKBKJCELJO_OFFSET UNITYSDK_OFFSET(0x16F373E0)
#define ELPAKCENDIK_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0x16F37450)
#define ELPAKCENDIK_MLIKOLKEKGL_OFFSET UNITYSDK_OFFSET(0x16F374C0)
#define ELPAKCENDIK_BFGPMMAALEC_OFFSET UNITYSDK_OFFSET(0x16F37510)
#define ELPAKCENDIK_CLOLMCIOOBE_OFFSET UNITYSDK_OFFSET(0x16F37000)

namespace offsets {
struct ELPAKCENDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81374u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F36E60u;
    static constexpr ::std::uintptr_t kRva_NHFEKJJJCHG = 0x16F36E70u;
    static constexpr int kSlot_NHFEKJJJCHG = 4;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG = 0x16F37230u;
    static constexpr int kSlot_MNPFDFDBMNG = 5;
    static constexpr ::std::uintptr_t kRva_IKKBKJCELJO = 0x16F373E0u;
    static constexpr int kSlot_IKKBKJCELJO = 6;
    static constexpr ::std::uintptr_t kRva_MIKHPDIALMA = 0x16F37450u;
    static constexpr int kSlot_MIKHPDIALMA = 7;
    static constexpr ::std::uintptr_t kRva_MLIKOLKEKGL = 0x16F374C0u;
    static constexpr int kSlot_MLIKOLKEKGL = 8;
    static constexpr ::std::uintptr_t kRva_BFGPMMAALEC = 0x16F37510u;
    static constexpr int kSlot_BFGPMMAALEC = 9;
    static constexpr ::std::uintptr_t kRva_CLOLMCIOOBE = 0x16F37000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELPAKCENDIK_TypeDefinitionIndex = 81374u;
#pragma pack(push, 1)
class ELPAKCENDIK : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F36E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHFEKJJJCHG = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_NHFEKJJJCHG { static constexpr ::std::uintptr_t rva = 0x16F36E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NHFEKJJJCHG"; using Fn = Fn_NHFEKJJJCHG; };
    ::System::Boolean NHFEKJJJCHG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_NHFEKJJJCHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_NHFEKJJJCHG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHFEKJJJCHG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_MNPFDFDBMNG = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::String**, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG { static constexpr ::std::uintptr_t rva = 0x16F37230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG; };
    ::System::Boolean MNPFDFDBMNG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_MNPFDFDBMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_MNPFDFDBMNG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNPFDFDBMNG(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::String** a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4, a5);
    }
    using Fn_IKKBKJCELJO = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IKKBKJCELJO { static constexpr ::std::uintptr_t rva = 0x16F373E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IKKBKJCELJO"; using Fn = Fn_IKKBKJCELJO; };
    ::System::Void IKKBKJCELJO(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_IKKBKJCELJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_IKKBKJCELJO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_IKKBKJCELJO(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_MIKHPDIALMA = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIKHPDIALMA { static constexpr ::std::uintptr_t rva = 0x16F37450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MIKHPDIALMA"; using Fn = Fn_MIKHPDIALMA; };
    ::System::Void MIKHPDIALMA(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_MIKHPDIALMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_MIKHPDIALMA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_MIKHPDIALMA(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_MLIKOLKEKGL = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLIKOLKEKGL { static constexpr ::std::uintptr_t rva = 0x16F374C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MLIKOLKEKGL"; using Fn = Fn_MLIKOLKEKGL; };
    ::System::Void MLIKOLKEKGL(::LPHINGPIEAJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_MLIKOLKEKGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_MLIKOLKEKGL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MLIKOLKEKGL(::LPHINGPIEAJ* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_BFGPMMAALEC = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFGPMMAALEC { static constexpr ::std::uintptr_t rva = 0x16F37510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BFGPMMAALEC"; using Fn = Fn_BFGPMMAALEC; };
    ::System::Void BFGPMMAALEC(::LPHINGPIEAJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_BFGPMMAALEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_BFGPMMAALEC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BFGPMMAALEC(::LPHINGPIEAJ* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CLOLMCIOOBE = ::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::LPHINGPIEAJ**, const ::MethodInfo*);
    struct Hook_CLOLMCIOOBE { static constexpr ::std::uintptr_t rva = 0x16F37000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLOLMCIOOBE"; using Fn = Fn_CLOLMCIOOBE; };
    ::System::Boolean CLOLMCIOOBE(::LPHINGPIEAJ* a1, ::System::UInt32 a2, ::LPHINGPIEAJ** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELPAKCENDIK_CLOLMCIOOBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, ::LPHINGPIEAJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELPAKCENDIK_CLOLMCIOOBE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELPAKCENDIK) == 0x18, "ELPAKCENDIK size mismatch");
static_assert(offsetof(ELPAKCENDIK, PDENFEFCAGN) == 0x10, "ELPAKCENDIK.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
