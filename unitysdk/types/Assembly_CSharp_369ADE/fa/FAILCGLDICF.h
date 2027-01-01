#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAILCGLDICF_CTOR_OFFSET UNITYSDK_OFFSET(0x1706D410)
#define FAILCGLDICF_DPNBIAAANAG_OFFSET UNITYSDK_OFFSET(0x1706C980)
#define FAILCGLDICF_HNGLBCMMFDF_OFFSET UNITYSDK_OFFSET(0x1706C9C0)
#define FAILCGLDICF_ADD_ONCHIPCHANGED_OFFSET UNITYSDK_OFFSET(0x1706CFA0)
#define FAILCGLDICF_REMOVE_ONCHIPCHANGED_OFFSET UNITYSDK_OFFSET(0x1706D000)
#define FAILCGLDICF_BLPLAFPIJPC_OFFSET UNITYSDK_OFFSET(0x1706D060)
#define FAILCGLDICF_EEIHKIJPCPN_OFFSET UNITYSDK_OFFSET(0x1706D0C0)
#define FAILCGLDICF_ADD_ONTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1706D250)
#define FAILCGLDICF_REMOVE_ONTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0x1706D2B0)
#define FAILCGLDICF_ADD_ONBUFFEDCELLSMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0x1706D310)
#define FAILCGLDICF_REMOVE_ONBUFFEDCELLSMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0x1706D390)
#define FAILCGLDICF_CMFIPKJCFAK_OFFSET UNITYSDK_OFFSET(0x1706CA40)
#define FAILCGLDICF_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_3_OFFSET UNITYSDK_OFFSET(0x1706D420)

namespace offsets {
struct FAILCGLDICF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84187u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBuffedCellsMaybeChanged = 0x10u;
    static constexpr ::std::size_t kField_OnChipChanged = 0x18u;
    static constexpr ::std::size_t kField_OnTransformChanged = 0x20u;
    static constexpr ::std::size_t kField_GIEPEGOALHN = 0x28u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1706D410u;
    static constexpr ::std::uintptr_t kRva_DPNBIAAANAG = 0x1706C980u;
    static constexpr ::std::uintptr_t kRva_HNGLBCMMFDF = 0x1706C9C0u;
    static constexpr ::std::uintptr_t kRva_add_OnChipChanged = 0x1706CFA0u;
    static constexpr ::std::uintptr_t kRva_remove_OnChipChanged = 0x1706D000u;
    static constexpr ::std::uintptr_t kRva_BLPLAFPIJPC = 0x1706D060u;
    static constexpr ::std::uintptr_t kRva_EEIHKIJPCPN = 0x1706D0C0u;
    static constexpr ::std::uintptr_t kRva_add_OnTransformChanged = 0x1706D250u;
    static constexpr ::std::uintptr_t kRva_remove_OnTransformChanged = 0x1706D2B0u;
    static constexpr ::std::uintptr_t kRva_add_OnBuffedCellsMaybeChanged = 0x1706D310u;
    static constexpr ::std::uintptr_t kRva_remove_OnBuffedCellsMaybeChanged = 0x1706D390u;
    static constexpr ::std::uintptr_t kRva_CMFIPKJCFAK = 0x1706CA40u;
    static constexpr ::std::uintptr_t kRva_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_3 = 0x1706D420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAILCGLDICF_TypeDefinitionIndex = 84187u;
#pragma pack(push, 1)
class FAILCGLDICF : public ::Il2CppObject {
public:
    using u_u_c = ::FAILCGLDICF__u_u_c;
    ::Il2CppObject* OnBuffedCellsMaybeChanged; // 0x10
    ::System::Action* OnChipChanged; // 0x18
    ::System::Action* OnTransformChanged; // 0x20
    ::CHGHIALKMFM* GIEPEGOALHN; // 0x28
    ::std::uint8_t PDJGEDNLBKJ[0x10]; // 0x30 (opaque: System.Nullable<PLHLAIJKMOD>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1706D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPNBIAAANAG = ::CHGHIALKMFM* (*)(void*, const ::MethodInfo*);
    struct Hook_DPNBIAAANAG { static constexpr ::std::uintptr_t rva = 0x1706C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPNBIAAANAG"; using Fn = Fn_DPNBIAAANAG; };
    ::CHGHIALKMFM* DPNBIAAANAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_DPNBIAAANAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHGHIALKMFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_DPNBIAAANAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNGLBCMMFDF = ::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*);
    struct Hook_HNGLBCMMFDF { static constexpr ::std::uintptr_t rva = 0x1706C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNGLBCMMFDF"; using Fn = Fn_HNGLBCMMFDF; };
    ::System::Void HNGLBCMMFDF(::CHGHIALKMFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_HNGLBCMMFDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHGHIALKMFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_HNGLBCMMFDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnChipChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChipChanged { static constexpr ::std::uintptr_t rva = 0x1706CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChipChanged"; using Fn = Fn_add_OnChipChanged; };
    ::System::Void add_OnChipChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_ADD_ONCHIPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_ADD_ONCHIPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChipChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChipChanged { static constexpr ::std::uintptr_t rva = 0x1706D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChipChanged"; using Fn = Fn_remove_OnChipChanged; };
    ::System::Void remove_OnChipChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_REMOVE_ONCHIPCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_REMOVE_ONCHIPCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLPLAFPIJPC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BLPLAFPIJPC { static constexpr ::std::uintptr_t rva = 0x1706D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPLAFPIJPC"; using Fn = Fn_BLPLAFPIJPC; };
    ::Il2CppObject* BLPLAFPIJPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_BLPLAFPIJPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_BLPLAFPIJPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEIHKIJPCPN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEIHKIJPCPN { static constexpr ::std::uintptr_t rva = 0x1706D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIHKIJPCPN"; using Fn = Fn_EEIHKIJPCPN; };
    ::System::Void EEIHKIJPCPN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_EEIHKIJPCPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_EEIHKIJPCPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTransformChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnTransformChanged { static constexpr ::std::uintptr_t rva = 0x1706D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTransformChanged"; using Fn = Fn_add_OnTransformChanged; };
    ::System::Void add_OnTransformChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_ADD_ONTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_ADD_ONTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTransformChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnTransformChanged { static constexpr ::std::uintptr_t rva = 0x1706D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTransformChanged"; using Fn = Fn_remove_OnTransformChanged; };
    ::System::Void remove_OnTransformChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_REMOVE_ONTRANSFORMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_REMOVE_ONTRANSFORMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnBuffedCellsMaybeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnBuffedCellsMaybeChanged { static constexpr ::std::uintptr_t rva = 0x1706D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBuffedCellsMaybeChanged"; using Fn = Fn_add_OnBuffedCellsMaybeChanged; };
    ::System::Void add_OnBuffedCellsMaybeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_ADD_ONBUFFEDCELLSMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_ADD_ONBUFFEDCELLSMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBuffedCellsMaybeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnBuffedCellsMaybeChanged { static constexpr ::std::uintptr_t rva = 0x1706D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBuffedCellsMaybeChanged"; using Fn = Fn_remove_OnBuffedCellsMaybeChanged; };
    ::System::Void remove_OnBuffedCellsMaybeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_REMOVE_ONBUFFEDCELLSMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_REMOVE_ONBUFFEDCELLSMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMFIPKJCFAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFIPKJCFAK { static constexpr ::std::uintptr_t rva = 0x1706CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFIPKJCFAK"; using Fn = Fn_CMFIPKJCFAK; };
    ::System::Void CMFIPKJCFAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_CMFIPKJCFAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_CMFIPKJCFAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_3 = ::Il2CppObject* (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*);
    struct Hook_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_3 { static constexpr ::std::uintptr_t rva = 0x1706D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_NotifyBuffedCellsMaybeChanged>b__17_3"; using Fn = Fn_u_u_NotifyBuffedCellsMaybeChanged_b_u_17_3; };
    ::Il2CppObject* u_u_NotifyBuffedCellsMaybeChanged_b_u_17_3(::FBKKFMONGAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAILCGLDICF_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FBKKFMONGAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAILCGLDICF_NOTIFYBUFFEDCELLSMAYBECHANGED_B_17_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAILCGLDICF) == 0x40, "FAILCGLDICF size mismatch");
static_assert(offsetof(FAILCGLDICF, OnBuffedCellsMaybeChanged) == 0x10, "FAILCGLDICF.OnBuffedCellsMaybeChanged offset mismatch");
static_assert(offsetof(FAILCGLDICF, OnChipChanged) == 0x18, "FAILCGLDICF.OnChipChanged offset mismatch");
static_assert(offsetof(FAILCGLDICF, OnTransformChanged) == 0x20, "FAILCGLDICF.OnTransformChanged offset mismatch");
static_assert(offsetof(FAILCGLDICF, GIEPEGOALHN) == 0x28, "FAILCGLDICF.GIEPEGOALHN offset mismatch");
static_assert(offsetof(FAILCGLDICF, PDJGEDNLBKJ) == 0x30, "FAILCGLDICF.PDJGEDNLBKJ offset mismatch");
UNITYSDK_DIAG_POP
