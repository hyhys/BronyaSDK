#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPNFJGOCNLC_CTOR_OFFSET UNITYSDK_OFFSET(0x178BB090)
#define HPNFJGOCNLC_BJHJKFKEMJN_OFFSET UNITYSDK_OFFSET(0x178BB050)
#define HPNFJGOCNLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178BB470)
#define HPNFJGOCNLC_IOMICCIPFAC_OFFSET UNITYSDK_OFFSET(0x178BB570)
#define HPNFJGOCNLC_CEKOPDJPBIK_OFFSET UNITYSDK_OFFSET(0x178BB190)

namespace offsets {
struct HPNFJGOCNLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84250u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x10u;
    static constexpr ::std::size_t kField_KDDCFJMGFIA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178BB090u;
    static constexpr ::std::uintptr_t kRva_BJHJKFKEMJN = 0x178BB050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178BB470u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IOMICCIPFAC = 0x178BB570u;
    static constexpr ::std::uintptr_t kRva_CEKOPDJPBIK = 0x178BB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPNFJGOCNLC_TypeDefinitionIndex = 84250u;
#pragma pack(push, 1)
class HPNFJGOCNLC : public ::Il2CppObject {
public:
    using u_u_c = ::HPNFJGOCNLC__u_u_c;
    ::OFIILELJGIE* JOKBAPFCJFM; // 0x10
    ::Il2CppObject* KDDCFJMGFIA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178BB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OFIILELJGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFIILELJGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJHJKFKEMJN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJHJKFKEMJN { static constexpr ::std::uintptr_t rva = 0x178BB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHJKFKEMJN"; using Fn = Fn_BJHJKFKEMJN; };
    ::Il2CppObject* BJHJKFKEMJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_BJHJKFKEMJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_BJHJKFKEMJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178BB470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IOMICCIPFAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IOMICCIPFAC { static constexpr ::std::uintptr_t rva = 0x178BB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOMICCIPFAC"; using Fn = Fn_IOMICCIPFAC; };
    ::System::Void IOMICCIPFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_IOMICCIPFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_IOMICCIPFAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKOPDJPBIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEKOPDJPBIK { static constexpr ::std::uintptr_t rva = 0x178BB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKOPDJPBIK"; using Fn = Fn_CEKOPDJPBIK; };
    ::System::Void CEKOPDJPBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPNFJGOCNLC_CEKOPDJPBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPNFJGOCNLC_CEKOPDJPBIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPNFJGOCNLC) == 0x20, "HPNFJGOCNLC size mismatch");
static_assert(offsetof(HPNFJGOCNLC, JOKBAPFCJFM) == 0x10, "HPNFJGOCNLC.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(HPNFJGOCNLC, KDDCFJMGFIA) == 0x18, "HPNFJGOCNLC.KDDCFJMGFIA offset mismatch");
UNITYSDK_DIAG_POP
