#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEDGFBFMEPI_CTOR_OFFSET UNITYSDK_OFFSET(0x17456020)
#define GEDGFBFMEPI_CLEAR_OFFSET UNITYSDK_OFFSET(0x17451310)
#define GEDGFBFMEPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17451350)
#define GEDGFBFMEPI_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x174513C0)
#define GEDGFBFMEPI_PFNDOIILPNL_OFFSET UNITYSDK_OFFSET(0x17452130)
#define GEDGFBFMEPI_JKCINKCFJOH_OFFSET UNITYSDK_OFFSET(0x17452A00)
#define GEDGFBFMEPI_PMKHFBJPEGN_OFFSET UNITYSDK_OFFSET(0x174532D0)
#define GEDGFBFMEPI_HLNMIFMNKPN_OFFSET UNITYSDK_OFFSET(0x17455A80)

namespace offsets {
struct GEDGFBFMEPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70709u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17456020u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17451310u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17451350u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x174513C0u;
    static constexpr int kSlot_LBIHOLKGMIB = 4;
    static constexpr ::std::uintptr_t kRva_PFNDOIILPNL = 0x17452130u;
    static constexpr ::std::uintptr_t kRva_JKCINKCFJOH = 0x17452A00u;
    static constexpr ::std::uintptr_t kRva_PMKHFBJPEGN = 0x174532D0u;
    static constexpr ::std::uintptr_t kRva_HLNMIFMNKPN = 0x17455A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEDGFBFMEPI_TypeDefinitionIndex = 70709u;
#pragma pack(push, 1)
class GEDGFBFMEPI : public ::Il2CppObject {
public:
    using u_u_c = ::GEDGFBFMEPI__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17456020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17451310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17451350u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LBIHOLKGMIB = ::System::String* (*)(void*, ::CHDBFLFJFGH*, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x174513C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::String* LBIHOLKGMIB(::CHDBFLFJFGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_LBIHOLKGMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::CHDBFLFJFGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_LBIHOLKGMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_LBIHOLKGMIB(::CHDBFLFJFGH* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PFNDOIILPNL = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFNDOIILPNL { static constexpr ::std::uintptr_t rva = 0x17452130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDOIILPNL"; using Fn = Fn_PFNDOIILPNL; };
    ::System::Void PFNDOIILPNL(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_PFNDOIILPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_PFNDOIILPNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKCINKCFJOH = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKCINKCFJOH { static constexpr ::std::uintptr_t rva = 0x17452A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCINKCFJOH"; using Fn = Fn_JKCINKCFJOH; };
    ::System::Void JKCINKCFJOH(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_JKCINKCFJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_JKCINKCFJOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMKHFBJPEGN = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMKHFBJPEGN { static constexpr ::std::uintptr_t rva = 0x174532D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMKHFBJPEGN"; using Fn = Fn_PMKHFBJPEGN; };
    ::System::Void PMKHFBJPEGN(::System::IO::BinaryWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_PMKHFBJPEGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_PMKHFBJPEGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLNMIFMNKPN = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::FDPFMFINJCO*, const ::MethodInfo*);
    struct Hook_HLNMIFMNKPN { static constexpr ::std::uintptr_t rva = 0x17455A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNMIFMNKPN"; using Fn = Fn_HLNMIFMNKPN; };
    ::System::Void HLNMIFMNKPN(::System::IO::BinaryWriter* a1, ::FDPFMFINJCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDGFBFMEPI_HLNMIFMNKPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, ::FDPFMFINJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDGFBFMEPI_HLNMIFMNKPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEDGFBFMEPI) == 0x10, "GEDGFBFMEPI size mismatch");
UNITYSDK_DIAG_POP
