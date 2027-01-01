#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMHGFJLDCDO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE160C0)
#define BMHGFJLDCDO_AIKDAHGHDEI_OFFSET UNITYSDK_OFFSET(0xCE16150)
#define BMHGFJLDCDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE16230)
#define BMHGFJLDCDO_CFFJKMHBMOO_OFFSET UNITYSDK_OFFSET(0xCE16300)
#define BMHGFJLDCDO_DPAMNCLDNLI_OFFSET UNITYSDK_OFFSET(0xCE163E0)
#define BMHGFJLDCDO_NENLPBDFKJA_OFFSET UNITYSDK_OFFSET(0xCE16470)
#define BMHGFJLDCDO_GJIHIJNKIHF_OFFSET UNITYSDK_OFFSET(0xCE165E0)
#define BMHGFJLDCDO_DBPMBODGAHO_OFFSET UNITYSDK_OFFSET(0xCE16600)
#define BMHGFJLDCDO_KICNCHJMFNB_OFFSET UNITYSDK_OFFSET(0xCE16620)
#define BMHGFJLDCDO_PCHAMOCLBBD_OFFSET UNITYSDK_OFFSET(0xCE16640)
#define BMHGFJLDCDO_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCE16650)

namespace offsets {
struct BMHGFJLDCDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55930u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x10u;
    static constexpr ::std::size_t kField_FEMHOGGGPIG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x28u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x30u;
    static constexpr ::std::size_t kField_NDHHEFKHPLE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE160C0u;
    static constexpr ::std::uintptr_t kRva_AIKDAHGHDEI = 0xCE16150u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE16230u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CFFJKMHBMOO = 0xCE16300u;
    static constexpr ::std::uintptr_t kRva_DPAMNCLDNLI = 0xCE163E0u;
    static constexpr ::std::uintptr_t kRva_NENLPBDFKJA = 0xCE16470u;
    static constexpr ::std::uintptr_t kRva_GJIHIJNKIHF = 0xCE165E0u;
    static constexpr ::std::uintptr_t kRva_DBPMBODGAHO = 0xCE16600u;
    static constexpr ::std::uintptr_t kRva_KICNCHJMFNB = 0xCE16620u;
    static constexpr ::std::uintptr_t kRva_PCHAMOCLBBD = 0xCE16640u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCE16650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMHGFJLDCDO_TypeDefinitionIndex = 55930u;
#pragma pack(push, 1)
class BMHGFJLDCDO : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x10
    ::System::String* FEMHOGGGPIG; // 0x18
    ::RPG::GameCore::StateTreeTransitionConfig* OFKGLJOAMLD; // 0x20
    ::GELIALJDFBL* OLPNJHPNJNG; // 0x28
    ::FHLBIPIKFEJ* DLNIGFGLPLJ; // 0x30
    ::System::Single NDHHEFKHPLE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StateTreeTransitionConfig*, ::RPG::GameCore::TaskContext*, ::FHLBIPIKFEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE160C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StateTreeTransitionConfig* a1, ::RPG::GameCore::TaskContext* a2, ::FHLBIPIKFEJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StateTreeTransitionConfig*, ::RPG::GameCore::TaskContext*, ::FHLBIPIKFEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIKDAHGHDEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIKDAHGHDEI { static constexpr ::std::uintptr_t rva = 0xCE16150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIKDAHGHDEI"; using Fn = Fn_AIKDAHGHDEI; };
    ::System::Void AIKDAHGHDEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_AIKDAHGHDEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_AIKDAHGHDEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE16230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CFFJKMHBMOO = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFFJKMHBMOO { static constexpr ::std::uintptr_t rva = 0xCE16300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFJKMHBMOO"; using Fn = Fn_CFFJKMHBMOO; };
    ::System::Boolean CFFJKMHBMOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_CFFJKMHBMOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_CFFJKMHBMOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPAMNCLDNLI = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*);
    struct Hook_DPAMNCLDNLI { static constexpr ::std::uintptr_t rva = 0xCE163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPAMNCLDNLI"; using Fn = Fn_DPAMNCLDNLI; };
    ::System::Boolean DPAMNCLDNLI(::RPG::GameCore::TaskState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_DPAMNCLDNLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_DPAMNCLDNLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NENLPBDFKJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NENLPBDFKJA { static constexpr ::std::uintptr_t rva = 0xCE16470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NENLPBDFKJA"; using Fn = Fn_NENLPBDFKJA; };
    ::System::Void NENLPBDFKJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_NENLPBDFKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_NENLPBDFKJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJIHIJNKIHF = ::RPG::GameCore::StateTreeTransitionTriggerType (*)(void*, const ::MethodInfo*);
    struct Hook_GJIHIJNKIHF { static constexpr ::std::uintptr_t rva = 0xCE165E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIHIJNKIHF"; using Fn = Fn_GJIHIJNKIHF; };
    ::RPG::GameCore::StateTreeTransitionTriggerType GJIHIJNKIHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_GJIHIJNKIHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StateTreeTransitionTriggerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_GJIHIJNKIHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBPMBODGAHO = ::RPG::GameCore::StateTreeTransitionToType (*)(void*, const ::MethodInfo*);
    struct Hook_DBPMBODGAHO { static constexpr ::std::uintptr_t rva = 0xCE16600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBPMBODGAHO"; using Fn = Fn_DBPMBODGAHO; };
    ::RPG::GameCore::StateTreeTransitionToType DBPMBODGAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_DBPMBODGAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StateTreeTransitionToType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_DBPMBODGAHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KICNCHJMFNB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KICNCHJMFNB { static constexpr ::std::uintptr_t rva = 0xCE16620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KICNCHJMFNB"; using Fn = Fn_KICNCHJMFNB; };
    ::System::String* KICNCHJMFNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_KICNCHJMFNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_KICNCHJMFNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHAMOCLBBD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PCHAMOCLBBD { static constexpr ::std::uintptr_t rva = 0xCE16640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHAMOCLBBD"; using Fn = Fn_PCHAMOCLBBD; };
    ::System::String* PCHAMOCLBBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_PCHAMOCLBBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_PCHAMOCLBBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::FHLBIPIKFEJ* (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCE16650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::FHLBIPIKFEJ* BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHGFJLDCDO_BGDKFHEBDFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHLBIPIKFEJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHGFJLDCDO_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMHGFJLDCDO) == 0x40, "BMHGFJLDCDO size mismatch");
static_assert(offsetof(BMHGFJLDCDO, DDDNLILNMKA) == 0x10, "BMHGFJLDCDO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BMHGFJLDCDO, FEMHOGGGPIG) == 0x18, "BMHGFJLDCDO.FEMHOGGGPIG offset mismatch");
static_assert(offsetof(BMHGFJLDCDO, OFKGLJOAMLD) == 0x20, "BMHGFJLDCDO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BMHGFJLDCDO, OLPNJHPNJNG) == 0x28, "BMHGFJLDCDO.OLPNJHPNJNG offset mismatch");
static_assert(offsetof(BMHGFJLDCDO, DLNIGFGLPLJ) == 0x30, "BMHGFJLDCDO.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(BMHGFJLDCDO, NDHHEFKHPLE) == 0x38, "BMHGFJLDCDO.NDHHEFKHPLE offset mismatch");
UNITYSDK_DIAG_POP
