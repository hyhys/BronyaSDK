#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNAPPMLPEMO_CTOR_OFFSET UNITYSDK_OFFSET(0xC79FF90)
#define LNAPPMLPEMO_GET_FROZEN_OFFSET UNITYSDK_OFFSET(0xC79EFF0)
#define LNAPPMLPEMO_SET_FROZEN_OFFSET UNITYSDK_OFFSET(0xC79F000)
#define LNAPPMLPEMO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC79F010)
#define LNAPPMLPEMO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC79F9A0)
#define LNAPPMLPEMO_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC79FA90)
#define LNAPPMLPEMO_DMHJINGNBIH_OFFSET UNITYSDK_OFFSET(0xC79FB10)
#define LNAPPMLPEMO_MLHHICBNLDI_OFFSET UNITYSDK_OFFSET(0xC79FB70)
#define LNAPPMLPEMO_KMHKBJJJENF_OFFSET UNITYSDK_OFFSET(0xC79F600)
#define LNAPPMLPEMO_HFOHNKGJEJD_OFFSET UNITYSDK_OFFSET(0xC79F080)
#define LNAPPMLPEMO_DDIFFBKBEHB_OFFSET UNITYSDK_OFFSET(0xC79FCB0)
#define LNAPPMLPEMO_FLMMLNEHNEO_OFFSET UNITYSDK_OFFSET(0xC79FBB0)

namespace offsets {
struct LNAPPMLPEMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86329u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBCHNKJCPCI = 0x10u;
    static constexpr ::std::size_t kField_DNHEMJPGPNE = 0x18u;
    static constexpr ::std::size_t kField_m_Frozen_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79FF90u;
    static constexpr ::std::uintptr_t kRva_get_Frozen = 0xC79EFF0u;
    static constexpr ::std::uintptr_t kRva_set_Frozen = 0xC79F000u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC79F010u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC79F9A0u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC79FA90u;
    static constexpr ::std::uintptr_t kRva_DMHJINGNBIH = 0xC79FB10u;
    static constexpr ::std::uintptr_t kRva_MLHHICBNLDI = 0xC79FB70u;
    static constexpr ::std::uintptr_t kRva_KMHKBJJJENF = 0xC79F600u;
    static constexpr ::std::uintptr_t kRva_HFOHNKGJEJD = 0xC79F080u;
    static constexpr ::std::uintptr_t kRva_DDIFFBKBEHB = 0xC79FCB0u;
    static constexpr ::std::uintptr_t kRva_FLMMLNEHNEO = 0xC79FBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNAPPMLPEMO_TypeDefinitionIndex = 86329u;
#pragma pack(push, 1)
class LNAPPMLPEMO : public ::Il2CppObject {
public:
    ::Il2CppList<::BMMDNDJIFNH*>* OBCHNKJCPCI; // 0x10
    ::Il2CppObject* DNHEMJPGPNE; // 0x18
    ::System::Boolean m_Frozen_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Frozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Frozen { static constexpr ::std::uintptr_t rva = 0xC79EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Frozen"; using Fn = Fn_get_Frozen; };
    ::System::Boolean get_Frozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_GET_FROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_GET_FROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Frozen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Frozen { static constexpr ::std::uintptr_t rva = 0xC79F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Frozen"; using Fn = Fn_set_Frozen; };
    ::System::Void set_Frozen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_SET_FROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_SET_FROZEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC79F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC79F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC79FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMHJINGNBIH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DMHJINGNBIH { static constexpr ::std::uintptr_t rva = 0xC79FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHJINGNBIH"; using Fn = Fn_DMHJINGNBIH; };
    ::System::Boolean DMHJINGNBIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_DMHJINGNBIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_DMHJINGNBIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLHHICBNLDI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MLHHICBNLDI { static constexpr ::std::uintptr_t rva = 0xC79FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHHICBNLDI"; using Fn = Fn_MLHHICBNLDI; };
    ::Il2CppObject* MLHHICBNLDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_MLHHICBNLDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_MLHHICBNLDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMHKBJJJENF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMHKBJJJENF { static constexpr ::std::uintptr_t rva = 0xC79F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMHKBJJJENF"; using Fn = Fn_KMHKBJJJENF; };
    ::System::Void KMHKBJJJENF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_KMHKBJJJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_KMHKBJJJENF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFOHNKGJEJD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFOHNKGJEJD { static constexpr ::std::uintptr_t rva = 0xC79F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFOHNKGJEJD"; using Fn = Fn_HFOHNKGJEJD; };
    ::System::Void HFOHNKGJEJD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_HFOHNKGJEJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_HFOHNKGJEJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDIFFBKBEHB = ::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DDIFFBKBEHB { static constexpr ::std::uintptr_t rva = 0xC79FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIFFBKBEHB"; using Fn = Fn_DDIFFBKBEHB; };
    static ::System::Boolean DDIFFBKBEHB(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_DDIFFBKBEHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_DDIFFBKBEHB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLMMLNEHNEO = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLMMLNEHNEO { static constexpr ::std::uintptr_t rva = 0xC79FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMMLNEHNEO"; using Fn = Fn_FLMMLNEHNEO; };
    ::System::Int32 FLMMLNEHNEO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAPPMLPEMO_FLMMLNEHNEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAPPMLPEMO_FLMMLNEHNEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNAPPMLPEMO) == 0x28, "LNAPPMLPEMO size mismatch");
static_assert(offsetof(LNAPPMLPEMO, OBCHNKJCPCI) == 0x10, "LNAPPMLPEMO.OBCHNKJCPCI offset mismatch");
static_assert(offsetof(LNAPPMLPEMO, DNHEMJPGPNE) == 0x18, "LNAPPMLPEMO.DNHEMJPGPNE offset mismatch");
static_assert(offsetof(LNAPPMLPEMO, m_Frozen_k_u_BackingField) == 0x20, "LNAPPMLPEMO.m_Frozen_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
