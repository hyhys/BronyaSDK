#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFPAFGCOKHK_CTOR_OFFSET UNITYSDK_OFFSET(0x171971B0)
#define FFPAFGCOKHK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17196D20)
#define FFPAFGCOKHK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17196E30)
#define FFPAFGCOKHK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17196E80)
#define FFPAFGCOKHK_BIECELLIJOO_OFFSET UNITYSDK_OFFSET(0x17196EE0)
#define FFPAFGCOKHK_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x171970E0)
#define FFPAFGCOKHK_IMNHKPJHGCL_OFFSET UNITYSDK_OFFSET(0x17197120)
#define FFPAFGCOKHK_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x171971A0)

namespace offsets {
struct FFPAFGCOKHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77589u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEGKIKIPOB = 0x10u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_EKODGCDDPNI = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_MABFMALCGKF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171971B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17196D20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17196E30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17196E80u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_BIECELLIJOO = 0x17196EE0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x171970E0u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_IMNHKPJHGCL = 0x17197120u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x171971A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFPAFGCOKHK_TypeDefinitionIndex = 77589u;
#pragma pack(push, 1)
class FFPAFGCOKHK : public ::Il2CppObject {
public:
    ::DMPMGGKKIBH* LGEGKIKIPOB; // 0x10
    ::BCJPCHNKDCP* CPIIOIPAAKK; // 0x18
    ::CFALFIPEHJH* OJAHLJGABMJ; // 0x20
    ::CFALFIPEHJH* EKODGCDDPNI; // 0x28
    ::RPG::GameCore::ParkourTriggerEventRow* IGHAHBNLIJA; // 0x30
    ::System::Boolean MABFMALCGKF; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171971B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::DMPMGGKKIBH*, ::BCJPCHNKDCP*, ::RPG::GameCore::ParkourTriggerEventRow*, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17196D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::DMPMGGKKIBH* a1, ::BCJPCHNKDCP* a2, ::RPG::GameCore::ParkourTriggerEventRow* a3, ::CFALFIPEHJH* a4, ::CFALFIPEHJH* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMPMGGKKIBH*, ::BCJPCHNKDCP*, ::RPG::GameCore::ParkourTriggerEventRow*, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17196E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17196E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BIECELLIJOO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIECELLIJOO { static constexpr ::std::uintptr_t rva = 0x17196EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIECELLIJOO"; using Fn = Fn_BIECELLIJOO; };
    ::System::Void BIECELLIJOO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_BIECELLIJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_BIECELLIJOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x171970E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IMNHKPJHGCL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IMNHKPJHGCL { static constexpr ::std::uintptr_t rva = 0x17197120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNHKPJHGCL"; using Fn = Fn_IMNHKPJHGCL; };
    ::System::Boolean IMNHKPJHGCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_IMNHKPJHGCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_IMNHKPJHGCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x171971A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFPAFGCOKHK_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFPAFGCOKHK_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFPAFGCOKHK) == 0x40, "FFPAFGCOKHK size mismatch");
static_assert(offsetof(FFPAFGCOKHK, LGEGKIKIPOB) == 0x10, "FFPAFGCOKHK.LGEGKIKIPOB offset mismatch");
static_assert(offsetof(FFPAFGCOKHK, CPIIOIPAAKK) == 0x18, "FFPAFGCOKHK.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(FFPAFGCOKHK, OJAHLJGABMJ) == 0x20, "FFPAFGCOKHK.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(FFPAFGCOKHK, EKODGCDDPNI) == 0x28, "FFPAFGCOKHK.EKODGCDDPNI offset mismatch");
static_assert(offsetof(FFPAFGCOKHK, IGHAHBNLIJA) == 0x30, "FFPAFGCOKHK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FFPAFGCOKHK, MABFMALCGKF) == 0x38, "FFPAFGCOKHK.MABFMALCGKF offset mismatch");
UNITYSDK_DIAG_POP
