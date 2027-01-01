#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKPLNMJHANM.h"

#define CJLJOFHCMPB_CTOR_OFFSET UNITYSDK_OFFSET(0xEA93630)
#define CJLJOFHCMPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEA93730)
#define CJLJOFHCMPB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEA93850)
#define CJLJOFHCMPB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xEA93C80)
#define CJLJOFHCMPB_OJGPHAIABGK_OFFSET UNITYSDK_OFFSET(0xEA93DB0)
#define CJLJOFHCMPB_AJGHKBPIEKC_OFFSET UNITYSDK_OFFSET(0xEA93ED0)
#define CJLJOFHCMPB_DBPDJNMNIOB_OFFSET UNITYSDK_OFFSET(0xEA950C0)
#define CJLJOFHCMPB_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xEA95120)
#define CJLJOFHCMPB_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xEA951A0)
#define CJLJOFHCMPB_NNPLGFKECGO_OFFSET UNITYSDK_OFFSET(0xEA94070)
#define CJLJOFHCMPB_MJMDLDEEOMM_OFFSET UNITYSDK_OFFSET(0xEA93CE0)
#define CJLJOFHCMPB_UPDATEGEAR_B_9_0_OFFSET UNITYSDK_OFFSET(0xEA95220)

namespace offsets {
struct CJLJOFHCMPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83360u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDHNOBKBNOK = 0x38u;
    static constexpr ::std::size_t kField_HLOLIMOHNPI = 0x40u;
    static constexpr ::std::size_t kField_MOEIIILKPFP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA93630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEA93730u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEA93850u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xEA93C80u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_OJGPHAIABGK = 0xEA93DB0u;
    static constexpr int kSlot_OJGPHAIABGK = 10;
    static constexpr ::std::uintptr_t kRva_AJGHKBPIEKC = 0xEA93ED0u;
    static constexpr int kSlot_AJGHKBPIEKC = 11;
    static constexpr ::std::uintptr_t kRva_DBPDJNMNIOB = 0xEA950C0u;
    static constexpr int kSlot_DBPDJNMNIOB = 12;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xEA95120u;
    static constexpr int kSlot_NPAFMEBNFOB = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xEA951A0u;
    static constexpr int kSlot_KHGIKBFDLFB = 8;
    static constexpr ::std::uintptr_t kRva_NNPLGFKECGO = 0xEA94070u;
    static constexpr int kSlot_NNPLGFKECGO = 13;
    static constexpr ::std::uintptr_t kRva_MJMDLDEEOMM = 0xEA93CE0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateGear_b_u_9_0 = 0xEA95220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJLJOFHCMPB_TypeDefinitionIndex = 83360u;
#pragma pack(push, 1)
class CJLJOFHCMPB : public ::FKPLNMJHANM {
public:
    ::UnityEngine::GameObject* KDHNOBKBNOK; // 0x38
    ::UnityEngine::GameObject* HLOLIMOHNPI; // 0x40
    ::System::Single MOEIIILKPFP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA93630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEA93730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEA93850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xEA93C80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OJGPHAIABGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJGPHAIABGK { static constexpr ::std::uintptr_t rva = 0xEA93DB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OJGPHAIABGK"; using Fn = Fn_OJGPHAIABGK; };
    ::System::Boolean OJGPHAIABGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_OJGPHAIABGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_OJGPHAIABGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OJGPHAIABGK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AJGHKBPIEKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJGHKBPIEKC { static constexpr ::std::uintptr_t rva = 0xEA93ED0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AJGHKBPIEKC"; using Fn = Fn_AJGHKBPIEKC; };
    ::System::Void AJGHKBPIEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_AJGHKBPIEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_AJGHKBPIEKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AJGHKBPIEKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DBPDJNMNIOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBPDJNMNIOB { static constexpr ::std::uintptr_t rva = 0xEA950C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DBPDJNMNIOB"; using Fn = Fn_DBPDJNMNIOB; };
    ::System::Boolean DBPDJNMNIOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_DBPDJNMNIOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_DBPDJNMNIOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DBPDJNMNIOB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xEA95120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xEA951A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NNPLGFKECGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNPLGFKECGO { static constexpr ::std::uintptr_t rva = 0xEA94070u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NNPLGFKECGO"; using Fn = Fn_NNPLGFKECGO; };
    ::System::Void NNPLGFKECGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_NNPLGFKECGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_NNPLGFKECGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNPLGFKECGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MJMDLDEEOMM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJMDLDEEOMM { static constexpr ::std::uintptr_t rva = 0xEA93CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMDLDEEOMM"; using Fn = Fn_MJMDLDEEOMM; };
    ::System::Void MJMDLDEEOMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_MJMDLDEEOMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_MJMDLDEEOMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdateGear_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_UpdateGear_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xEA95220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateGear>b__9_0"; using Fn = Fn_u_u_UpdateGear_b_u_9_0; };
    ::System::Void u_u_UpdateGear_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJLJOFHCMPB_UPDATEGEAR_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJLJOFHCMPB_UPDATEGEAR_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJLJOFHCMPB) == 0x50, "CJLJOFHCMPB size mismatch");
static_assert(offsetof(CJLJOFHCMPB, KDHNOBKBNOK) == 0x38, "CJLJOFHCMPB.KDHNOBKBNOK offset mismatch");
static_assert(offsetof(CJLJOFHCMPB, HLOLIMOHNPI) == 0x40, "CJLJOFHCMPB.HLOLIMOHNPI offset mismatch");
static_assert(offsetof(CJLJOFHCMPB, MOEIIILKPFP) == 0x48, "CJLJOFHCMPB.MOEIIILKPFP offset mismatch");
UNITYSDK_DIAG_POP
