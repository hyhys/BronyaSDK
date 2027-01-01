#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKPLNMJHANM.h"

#define JGKJJJCOICJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC09A460)
#define JGKJJJCOICJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC09A570)
#define JGKJJJCOICJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC09A6F0)
#define JGKJJJCOICJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC09AA60)
#define JGKJJJCOICJ_OJGPHAIABGK_OFFSET UNITYSDK_OFFSET(0xC09AB90)
#define JGKJJJCOICJ_AJGHKBPIEKC_OFFSET UNITYSDK_OFFSET(0xC09AC90)
#define JGKJJJCOICJ_DBPDJNMNIOB_OFFSET UNITYSDK_OFFSET(0xC09B5A0)
#define JGKJJJCOICJ_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC09B5F0)
#define JGKJJJCOICJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC09B670)
#define JGKJJJCOICJ_NNPLGFKECGO_OFFSET UNITYSDK_OFFSET(0xC09AD00)
#define JGKJJJCOICJ_AJJEGFGAING_OFFSET UNITYSDK_OFFSET(0xC09A5E0)
#define JGKJJJCOICJ_MJMDLDEEOMM_OFFSET UNITYSDK_OFFSET(0xC09AAC0)

namespace offsets {
struct JGKJJJCOICJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83361u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLGCCGGFGGH = 0x38u;
    static constexpr ::std::size_t kField_MOEIIILKPFP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC09A460u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC09A570u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC09A6F0u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC09AA60u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_OJGPHAIABGK = 0xC09AB90u;
    static constexpr int kSlot_OJGPHAIABGK = 10;
    static constexpr ::std::uintptr_t kRva_AJGHKBPIEKC = 0xC09AC90u;
    static constexpr int kSlot_AJGHKBPIEKC = 11;
    static constexpr ::std::uintptr_t kRva_DBPDJNMNIOB = 0xC09B5A0u;
    static constexpr int kSlot_DBPDJNMNIOB = 12;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC09B5F0u;
    static constexpr int kSlot_NPAFMEBNFOB = 7;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC09B670u;
    static constexpr int kSlot_KHGIKBFDLFB = 8;
    static constexpr ::std::uintptr_t kRva_NNPLGFKECGO = 0xC09AD00u;
    static constexpr int kSlot_NNPLGFKECGO = 13;
    static constexpr ::std::uintptr_t kRva_AJJEGFGAING = 0xC09A5E0u;
    static constexpr ::std::uintptr_t kRva_MJMDLDEEOMM = 0xC09AAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGKJJJCOICJ_TypeDefinitionIndex = 83361u;
#pragma pack(push, 1)
class JGKJJJCOICJ : public ::FKPLNMJHANM {
public:
    using u_u_c_u_DisplayClass9_0 = ::JGKJJJCOICJ__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::UnityEngine::GameObject*>* JLGCCGGFGGH; // 0x38
    ::System::Single MOEIIILKPFP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC09A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC09A570u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC09A6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC09AA60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OJGPHAIABGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJGPHAIABGK { static constexpr ::std::uintptr_t rva = 0xC09AB90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OJGPHAIABGK"; using Fn = Fn_OJGPHAIABGK; };
    ::System::Boolean OJGPHAIABGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_OJGPHAIABGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_OJGPHAIABGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OJGPHAIABGK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AJGHKBPIEKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJGHKBPIEKC { static constexpr ::std::uintptr_t rva = 0xC09AC90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AJGHKBPIEKC"; using Fn = Fn_AJGHKBPIEKC; };
    ::System::Void AJGHKBPIEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_AJGHKBPIEKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_AJGHKBPIEKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AJGHKBPIEKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DBPDJNMNIOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBPDJNMNIOB { static constexpr ::std::uintptr_t rva = 0xC09B5A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DBPDJNMNIOB"; using Fn = Fn_DBPDJNMNIOB; };
    ::System::Boolean DBPDJNMNIOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_DBPDJNMNIOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_DBPDJNMNIOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DBPDJNMNIOB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC09B5F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC09B670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NNPLGFKECGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNPLGFKECGO { static constexpr ::std::uintptr_t rva = 0xC09AD00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "NNPLGFKECGO"; using Fn = Fn_NNPLGFKECGO; };
    ::System::Void NNPLGFKECGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_NNPLGFKECGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_NNPLGFKECGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NNPLGFKECGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_AJJEGFGAING = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJJEGFGAING { static constexpr ::std::uintptr_t rva = 0xC09A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJJEGFGAING"; using Fn = Fn_AJJEGFGAING; };
    ::System::Void AJJEGFGAING(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_AJJEGFGAING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_AJJEGFGAING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJMDLDEEOMM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJMDLDEEOMM { static constexpr ::std::uintptr_t rva = 0xC09AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJMDLDEEOMM"; using Fn = Fn_MJMDLDEEOMM; };
    ::System::Void MJMDLDEEOMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGKJJJCOICJ_MJMDLDEEOMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGKJJJCOICJ_MJMDLDEEOMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGKJJJCOICJ) == 0x48, "JGKJJJCOICJ size mismatch");
static_assert(offsetof(JGKJJJCOICJ, JLGCCGGFGGH) == 0x38, "JGKJJJCOICJ.JLGCCGGFGGH offset mismatch");
static_assert(offsetof(JGKJJJCOICJ, MOEIIILKPFP) == 0x40, "JGKJJJCOICJ.MOEIIILKPFP offset mismatch");
UNITYSDK_DIAG_POP
