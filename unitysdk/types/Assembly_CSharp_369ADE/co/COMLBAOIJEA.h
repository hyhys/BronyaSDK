#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COMLBAOIJEA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EDDB0)
#define COMLBAOIJEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2EDEB0)
#define COMLBAOIJEA_HAGACKJBENB_OFFSET UNITYSDK_OFFSET(0xF2EE000)
#define COMLBAOIJEA_LJBEEFNMFKD_OFFSET UNITYSDK_OFFSET(0xF2EE1C0)
#define COMLBAOIJEA_CFGNJCANOBG_OFFSET UNITYSDK_OFFSET(0xF2EE210)
#define COMLBAOIJEA_JPJOFLKDMHJ_OFFSET UNITYSDK_OFFSET(0xF2EE050)
#define COMLBAOIJEA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF2EE2E0)
#define COMLBAOIJEA_LKKEKPDJOLI_OFFSET UNITYSDK_OFFSET(0xF2EE330)
#define COMLBAOIJEA_HDMEGPOCJFH_OFFSET UNITYSDK_OFFSET(0xF2EE3B0)
#define COMLBAOIJEA_FKEBMDNHDFK_OFFSET UNITYSDK_OFFSET(0xF2EE430)

namespace offsets {
struct COMLBAOIJEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87314u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x10u;
    static constexpr ::std::size_t kField_AJFKDFFOGOK = 0x18u;
    static constexpr ::std::size_t kField_GOCADLOGNNC = 0x19u;
    static constexpr ::std::size_t kField_BHKKJEDOEDA = 0x1Au;
    static constexpr ::std::size_t kField_PAHKGPMKGAI = 0x1Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EDDB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2EDEB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HAGACKJBENB = 0xF2EE000u;
    static constexpr ::std::uintptr_t kRva_LJBEEFNMFKD = 0xF2EE1C0u;
    static constexpr ::std::uintptr_t kRva_CFGNJCANOBG = 0xF2EE210u;
    static constexpr ::std::uintptr_t kRva_JPJOFLKDMHJ = 0xF2EE050u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF2EE2E0u;
    static constexpr ::std::uintptr_t kRva_LKKEKPDJOLI = 0xF2EE330u;
    static constexpr ::std::uintptr_t kRva_HDMEGPOCJFH = 0xF2EE3B0u;
    static constexpr ::std::uintptr_t kRva_FKEBMDNHDFK = 0xF2EE430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COMLBAOIJEA_TypeDefinitionIndex = 87314u;
#pragma pack(push, 1)
class COMLBAOIJEA : public ::Il2CppObject {
public:
    ::ALCLPPIOKLH* NHJIMBADBEN; // 0x10
    ::System::Boolean AJFKDFFOGOK; // 0x18
    ::System::Boolean GOCADLOGNNC; // 0x19
    ::System::Boolean BHKKJEDOEDA; // 0x1A
    ::System::Boolean PAHKGPMKGAI; // 0x1B
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALCLPPIOKLH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALCLPPIOKLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALCLPPIOKLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2EDEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HAGACKJBENB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAGACKJBENB { static constexpr ::std::uintptr_t rva = 0xF2EE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGACKJBENB"; using Fn = Fn_HAGACKJBENB; };
    ::System::Void HAGACKJBENB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_HAGACKJBENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_HAGACKJBENB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBEEFNMFKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBEEFNMFKD { static constexpr ::std::uintptr_t rva = 0xF2EE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBEEFNMFKD"; using Fn = Fn_LJBEEFNMFKD; };
    ::System::Void LJBEEFNMFKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_LJBEEFNMFKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_LJBEEFNMFKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFGNJCANOBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFGNJCANOBG { static constexpr ::std::uintptr_t rva = 0xF2EE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGNJCANOBG"; using Fn = Fn_CFGNJCANOBG; };
    ::System::Void CFGNJCANOBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_CFGNJCANOBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_CFGNJCANOBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPJOFLKDMHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPJOFLKDMHJ { static constexpr ::std::uintptr_t rva = 0xF2EE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPJOFLKDMHJ"; using Fn = Fn_JPJOFLKDMHJ; };
    ::System::Void JPJOFLKDMHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_JPJOFLKDMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_JPJOFLKDMHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF2EE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKKEKPDJOLI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKKEKPDJOLI { static constexpr ::std::uintptr_t rva = 0xF2EE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKEKPDJOLI"; using Fn = Fn_LKKEKPDJOLI; };
    ::System::Void LKKEKPDJOLI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_LKKEKPDJOLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_LKKEKPDJOLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDMEGPOCJFH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDMEGPOCJFH { static constexpr ::std::uintptr_t rva = 0xF2EE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMEGPOCJFH"; using Fn = Fn_HDMEGPOCJFH; };
    ::System::Void HDMEGPOCJFH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_HDMEGPOCJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_HDMEGPOCJFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKEBMDNHDFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKEBMDNHDFK { static constexpr ::std::uintptr_t rva = 0xF2EE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEBMDNHDFK"; using Fn = Fn_FKEBMDNHDFK; };
    ::System::Void FKEBMDNHDFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COMLBAOIJEA_FKEBMDNHDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COMLBAOIJEA_FKEBMDNHDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COMLBAOIJEA) == 0x20, "COMLBAOIJEA size mismatch");
static_assert(offsetof(COMLBAOIJEA, NHJIMBADBEN) == 0x10, "COMLBAOIJEA.NHJIMBADBEN offset mismatch");
static_assert(offsetof(COMLBAOIJEA, AJFKDFFOGOK) == 0x18, "COMLBAOIJEA.AJFKDFFOGOK offset mismatch");
static_assert(offsetof(COMLBAOIJEA, GOCADLOGNNC) == 0x19, "COMLBAOIJEA.GOCADLOGNNC offset mismatch");
static_assert(offsetof(COMLBAOIJEA, BHKKJEDOEDA) == 0x1A, "COMLBAOIJEA.BHKKJEDOEDA offset mismatch");
static_assert(offsetof(COMLBAOIJEA, PAHKGPMKGAI) == 0x1B, "COMLBAOIJEA.PAHKGPMKGAI offset mismatch");
UNITYSDK_DIAG_POP
