#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANMMOFEEPEP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ih/IHJCOALACON.h"

#define HJICPKHLHAK_CTOR_OFFSET UNITYSDK_OFFSET(0x177F1EE0)
#define HJICPKHLHAK_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x177F1700)
#define HJICPKHLHAK_MAODDEJIDJP_OFFSET UNITYSDK_OFFSET(0x177F17D0)
#define HJICPKHLHAK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x177F1860)
#define HJICPKHLHAK_CLEAR_OFFSET UNITYSDK_OFFSET(0x177F1B90)
#define HJICPKHLHAK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x177F1D40)
#define HJICPKHLHAK_DLHHEKECOHA_OFFSET UNITYSDK_OFFSET(0x177F1E20)
#define HJICPKHLHAK_AEJHNEOCEHH_OFFSET UNITYSDK_OFFSET(0x177F1B30)
#define HJICPKHLHAK_HCNKGCKOCOP_OFFSET UNITYSDK_OFFSET(0x177F1C10)

namespace offsets {
struct HJICPKHLHAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63001u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBOEDFCNCJF = 0x10u;
    static constexpr ::std::size_t kField_KPNBPJKADKD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F1EE0u;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0x177F1700u;
    static constexpr ::std::uintptr_t kRva_MAODDEJIDJP = 0x177F17D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x177F1860u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x177F1B90u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x177F1D40u;
    static constexpr ::std::uintptr_t kRva_DLHHEKECOHA = 0x177F1E20u;
    static constexpr ::std::uintptr_t kRva_AEJHNEOCEHH = 0x177F1B30u;
    static constexpr ::std::uintptr_t kRva_HCNKGCKOCOP = 0x177F1C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJICPKHLHAK_TypeDefinitionIndex = 63001u;
#pragma pack(push, 1)
class HJICPKHLHAK : public ::Il2CppObject {
public:
    ::DKBCNADLOGN* MBOEDFCNCJF; // 0x10
    ::System::Boolean KPNBPJKADKD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0x177F1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAODDEJIDJP = ::ANMMOFEEPEP (*)(void*, const ::MethodInfo*);
    struct Hook_MAODDEJIDJP { static constexpr ::std::uintptr_t rva = 0x177F17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAODDEJIDJP"; using Fn = Fn_MAODDEJIDJP; };
    ::ANMMOFEEPEP MAODDEJIDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_MAODDEJIDJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ANMMOFEEPEP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_MAODDEJIDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::ANMMOFEEPEP, ::IHJCOALACON, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x177F1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::ANMMOFEEPEP a1, ::IHJCOALACON a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANMMOFEEPEP, ::IHJCOALACON, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x177F1B90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x177F1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLHHEKECOHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLHHEKECOHA { static constexpr ::std::uintptr_t rva = 0x177F1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHHEKECOHA"; using Fn = Fn_DLHHEKECOHA; };
    ::System::Void DLHHEKECOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_DLHHEKECOHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_DLHHEKECOHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEJHNEOCEHH = ::DKBCNADLOGN* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_AEJHNEOCEHH { static constexpr ::std::uintptr_t rva = 0x177F1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJHNEOCEHH"; using Fn = Fn_AEJHNEOCEHH; };
    static ::DKBCNADLOGN* AEJHNEOCEHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_AEJHNEOCEHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKBCNADLOGN* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_AEJHNEOCEHH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCNKGCKOCOP = ::System::Void (*)(::DKBCNADLOGN*, const ::MethodInfo*);
    struct Hook_HCNKGCKOCOP { static constexpr ::std::uintptr_t rva = 0x177F1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNKGCKOCOP"; using Fn = Fn_HCNKGCKOCOP; };
    static ::System::Void HCNKGCKOCOP(::DKBCNADLOGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJICPKHLHAK_HCNKGCKOCOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DKBCNADLOGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJICPKHLHAK_HCNKGCKOCOP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJICPKHLHAK) == 0x20, "HJICPKHLHAK size mismatch");
static_assert(offsetof(HJICPKHLHAK, MBOEDFCNCJF) == 0x10, "HJICPKHLHAK.MBOEDFCNCJF offset mismatch");
static_assert(offsetof(HJICPKHLHAK, KPNBPJKADKD) == 0x18, "HJICPKHLHAK.KPNBPJKADKD offset mismatch");
UNITYSDK_DIAG_POP
