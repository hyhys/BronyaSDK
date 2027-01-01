#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNDKPGHHPNA_CTOR_OFFSET UNITYSDK_OFFSET(0x137EFB80)
#define DNDKPGHHPNA_COHLHPPEPJO_OFFSET UNITYSDK_OFFSET(0x137EFB90)
#define DNDKPGHHPNA_KNBLJEDBODK_OFFSET UNITYSDK_OFFSET(0x137F0230)
#define DNDKPGHHPNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x137F04D0)
#define DNDKPGHHPNA_NJOLAMKEGND_OFFSET UNITYSDK_OFFSET(0x137EFCF0)
#define DNDKPGHHPNA_ODBGFIGACDC_OFFSET UNITYSDK_OFFSET(0x137F0390)
#define DNDKPGHHPNA_ANOADLIFNDK_OFFSET UNITYSDK_OFFSET(0x137EFE40)
#define DNDKPGHHPNA_OFKMNJNEOBP_OFFSET UNITYSDK_OFFSET(0x137F0430)

namespace offsets {
struct DNDKPGHHPNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80835u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137EFB80u;
    static constexpr ::std::uintptr_t kRva_COHLHPPEPJO = 0x137EFB90u;
    static constexpr ::std::uintptr_t kRva_KNBLJEDBODK = 0x137F0230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x137F04D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NJOLAMKEGND = 0x137EFCF0u;
    static constexpr ::std::uintptr_t kRva_ODBGFIGACDC = 0x137F0390u;
    static constexpr ::std::uintptr_t kRva_ANOADLIFNDK = 0x137EFE40u;
    static constexpr ::std::uintptr_t kRva_OFKMNJNEOBP = 0x137F0430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNDKPGHHPNA_TypeDefinitionIndex = 80835u;
#pragma pack(push, 1)
class DNDKPGHHPNA : public ::Il2CppObject {
public:
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x10
    ::PGBLBOJBDGG* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNLHGENFEHG*, ::PGBLBOJBDGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137EFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNLHGENFEHG* a1, ::PGBLBOJBDGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNLHGENFEHG*, ::PGBLBOJBDGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COHLHPPEPJO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COHLHPPEPJO { static constexpr ::std::uintptr_t rva = 0x137EFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COHLHPPEPJO"; using Fn = Fn_COHLHPPEPJO; };
    ::System::Void COHLHPPEPJO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_COHLHPPEPJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_COHLHPPEPJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNBLJEDBODK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KNBLJEDBODK { static constexpr ::std::uintptr_t rva = 0x137F0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNBLJEDBODK"; using Fn = Fn_KNBLJEDBODK; };
    ::System::Void KNBLJEDBODK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_KNBLJEDBODK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_KNBLJEDBODK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x137F04D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NJOLAMKEGND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJOLAMKEGND { static constexpr ::std::uintptr_t rva = 0x137EFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOLAMKEGND"; using Fn = Fn_NJOLAMKEGND; };
    ::System::Void NJOLAMKEGND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_NJOLAMKEGND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_NJOLAMKEGND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODBGFIGACDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODBGFIGACDC { static constexpr ::std::uintptr_t rva = 0x137F0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODBGFIGACDC"; using Fn = Fn_ODBGFIGACDC; };
    ::System::Void ODBGFIGACDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_ODBGFIGACDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_ODBGFIGACDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANOADLIFNDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANOADLIFNDK { static constexpr ::std::uintptr_t rva = 0x137EFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANOADLIFNDK"; using Fn = Fn_ANOADLIFNDK; };
    ::System::Void ANOADLIFNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_ANOADLIFNDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_ANOADLIFNDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFKMNJNEOBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFKMNJNEOBP { static constexpr ::std::uintptr_t rva = 0x137F0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFKMNJNEOBP"; using Fn = Fn_OFKMNJNEOBP; };
    ::System::Void OFKMNJNEOBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNDKPGHHPNA_OFKMNJNEOBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNDKPGHHPNA_OFKMNJNEOBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNDKPGHHPNA) == 0x20, "DNDKPGHHPNA size mismatch");
static_assert(offsetof(DNDKPGHHPNA, PDENFEFCAGN) == 0x10, "DNDKPGHHPNA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DNDKPGHHPNA, EEFMDEHLLFI) == 0x18, "DNDKPGHHPNA.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
