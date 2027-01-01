#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KHOHPNEGHHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8E12C0)
#define KHOHPNEGHHN_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8E0780)
#define KHOHPNEGHHN_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E8E0880)
#define KHOHPNEGHHN_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E8E0930)
#define KHOHPNEGHHN_COPPAFJHMHJ_OFFSET UNITYSDK_OFFSET(0x1E8E0970)
#define KHOHPNEGHHN_FGBPMMJMPJN_OFFSET UNITYSDK_OFFSET(0x1E8E0D10)
#define KHOHPNEGHHN_BBONOCCDJHA_OFFSET UNITYSDK_OFFSET(0x1E8E0DD0)
#define KHOHPNEGHHN_BBONOCCDJHA_OFFSET_2 UNITYSDK_OFFSET(0x1E8E10C0)
#define KHOHPNEGHHN_JFOCEMGIEPH_OFFSET UNITYSDK_OFFSET(0x1E8E11F0)
#define KHOHPNEGHHN_BFMLFNLPAMM_OFFSET UNITYSDK_OFFSET(0x1E8E1260)
#define KHOHPNEGHHN_DAAIGDBGJCL_OFFSET UNITYSDK_OFFSET(0x1E8E0EF0)

namespace offsets {
struct KHOHPNEGHHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44934u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEDCPLLIBHO = 0x10u;
    static constexpr ::std::size_t kField_IIEMHLCPMOA = 0x18u;
    static constexpr ::std::size_t kField_JBJFDLGCJNG = 0x20u;
    static constexpr ::std::size_t kField_MPDOECPLMMP = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8E12C0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E8E0780u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E8E0880u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E8E0930u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_COPPAFJHMHJ = 0x1E8E0970u;
    static constexpr ::std::uintptr_t kRva_FGBPMMJMPJN = 0x1E8E0D10u;
    static constexpr ::std::uintptr_t kRva_BBONOCCDJHA = 0x1E8E0DD0u;
    static constexpr ::std::uintptr_t kRva_BBONOCCDJHA_2 = 0x1E8E10C0u;
    static constexpr ::std::uintptr_t kRva_JFOCEMGIEPH = 0x1E8E11F0u;
    static constexpr ::std::uintptr_t kRva_BFMLFNLPAMM = 0x1E8E1260u;
    static constexpr ::std::uintptr_t kRva_DAAIGDBGJCL = 0x1E8E0EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHOHPNEGHHN_TypeDefinitionIndex = 44934u;
#pragma pack(push, 1)
class KHOHPNEGHHN : public ::Il2CppObject {
public:
    using FMBNBJOHONK = ::KHOHPNEGHHN__FMBNBJOHONK;
    ::Il2CppObject* IEDCPLLIBHO; // 0x10
    ::Il2CppObject* IIEMHLCPMOA; // 0x18
    ::System::Single JBJFDLGCJNG; // 0x20
    ::System::Int32 MPDOECPLMMP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8E12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E8E0780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E8E0880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E8E0930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_COPPAFJHMHJ = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_COPPAFJHMHJ { static constexpr ::std::uintptr_t rva = 0x1E8E0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPPAFJHMHJ"; using Fn = Fn_COPPAFJHMHJ; };
    ::System::Boolean COPPAFJHMHJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_COPPAFJHMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_COPPAFJHMHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGBPMMJMPJN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FGBPMMJMPJN { static constexpr ::std::uintptr_t rva = 0x1E8E0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBPMMJMPJN"; using Fn = Fn_FGBPMMJMPJN; };
    ::System::Boolean FGBPMMJMPJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_FGBPMMJMPJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_FGBPMMJMPJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBONOCCDJHA = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBONOCCDJHA { static constexpr ::std::uintptr_t rva = 0x1E8E0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBONOCCDJHA"; using Fn = Fn_BBONOCCDJHA; };
    ::System::Boolean BBONOCCDJHA(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_BBONOCCDJHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_BBONOCCDJHA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BBONOCCDJHA_2 = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BBONOCCDJHA_2 { static constexpr ::std::uintptr_t rva = 0x1E8E10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBONOCCDJHA"; using Fn = Fn_BBONOCCDJHA_2; };
    ::System::Boolean BBONOCCDJHA_2(::System::UInt32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_BBONOCCDJHA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_BBONOCCDJHA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JFOCEMGIEPH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JFOCEMGIEPH { static constexpr ::std::uintptr_t rva = 0x1E8E11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOCEMGIEPH"; using Fn = Fn_JFOCEMGIEPH; };
    ::System::Boolean JFOCEMGIEPH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_JFOCEMGIEPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_JFOCEMGIEPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFMLFNLPAMM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFMLFNLPAMM { static constexpr ::std::uintptr_t rva = 0x1E8E1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMLFNLPAMM"; using Fn = Fn_BFMLFNLPAMM; };
    ::System::Boolean BFMLFNLPAMM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_BFMLFNLPAMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_BFMLFNLPAMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAAIGDBGJCL = ::KHOHPNEGHHN__FMBNBJOHONK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DAAIGDBGJCL { static constexpr ::std::uintptr_t rva = 0x1E8E0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAIGDBGJCL"; using Fn = Fn_DAAIGDBGJCL; };
    ::KHOHPNEGHHN__FMBNBJOHONK* DAAIGDBGJCL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHOHPNEGHHN_DAAIGDBGJCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHOHPNEGHHN__FMBNBJOHONK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHOHPNEGHHN_DAAIGDBGJCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHOHPNEGHHN) == 0x28, "KHOHPNEGHHN size mismatch");
static_assert(offsetof(KHOHPNEGHHN, IEDCPLLIBHO) == 0x10, "KHOHPNEGHHN.IEDCPLLIBHO offset mismatch");
static_assert(offsetof(KHOHPNEGHHN, IIEMHLCPMOA) == 0x18, "KHOHPNEGHHN.IIEMHLCPMOA offset mismatch");
static_assert(offsetof(KHOHPNEGHHN, JBJFDLGCJNG) == 0x20, "KHOHPNEGHHN.JBJFDLGCJNG offset mismatch");
static_assert(offsetof(KHOHPNEGHHN, MPDOECPLMMP) == 0x24, "KHOHPNEGHHN.MPDOECPLMMP offset mismatch");
UNITYSDK_DIAG_POP
