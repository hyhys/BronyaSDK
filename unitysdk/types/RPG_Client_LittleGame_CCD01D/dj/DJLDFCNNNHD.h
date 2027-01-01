#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/st/StackingType.h"

#define DJLDFCNNNHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5EF20)
#define DJLDFCNNNHD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1EA5E250)
#define DJLDFCNNNHD_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA5E330)
#define DJLDFCNNNHD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA5E410)
#define DJLDFCNNNHD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA5E480)
#define DJLDFCNNNHD_FGHLAGJJMKC_OFFSET UNITYSDK_OFFSET(0x1EA5E4C0)
#define DJLDFCNNNHD_FLILIHPBIDH_OFFSET UNITYSDK_OFFSET(0x1EA5E7B0)
#define DJLDFCNNNHD_AHJLMLOADFE_OFFSET UNITYSDK_OFFSET(0x1EA5E8D0)
#define DJLDFCNNNHD_JJCLOOKDBGN_OFFSET UNITYSDK_OFFSET(0x1EA5E950)
#define DJLDFCNNNHD_LJLDEDDNALJ_OFFSET UNITYSDK_OFFSET(0x1EA5EAC0)
#define DJLDFCNNNHD_ONPCKAGJGON_OFFSET UNITYSDK_OFFSET(0x1EA5E730)
#define DJLDFCNNNHD_OGECFMOFGNB_OFFSET UNITYSDK_OFFSET(0x1EA5ED90)
#define DJLDFCNNNHD_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1EA5EF00)
#define DJLDFCNNNHD_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1EA5EF10)

namespace offsets {
struct DJLDFCNNNHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43755u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBNNBJKFLIL = 0x10u;
    static constexpr ::std::size_t kField_ILLGNFNKKME = 0x18u;
    static constexpr ::std::size_t kField_POJFJHOJEKI = 0x20u;
    static constexpr ::std::size_t kField_NDOGICGCDIP = 0x24u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x28u;
    static constexpr ::std::size_t kField_BMAIKHNKEJD = 0x2Cu;
    static constexpr ::std::size_t kField_BFLNNOEKIGE = 0x30u;
    static constexpr ::std::size_t kField_JMCEABGIEGA = 0x34u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5EF20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1EA5E250u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA5E330u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA5E410u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA5E480u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_FGHLAGJJMKC = 0x1EA5E4C0u;
    static constexpr ::std::uintptr_t kRva_FLILIHPBIDH = 0x1EA5E7B0u;
    static constexpr ::std::uintptr_t kRva_AHJLMLOADFE = 0x1EA5E8D0u;
    static constexpr ::std::uintptr_t kRva_JJCLOOKDBGN = 0x1EA5E950u;
    static constexpr ::std::uintptr_t kRva_LJLDEDDNALJ = 0x1EA5EAC0u;
    static constexpr ::std::uintptr_t kRva_ONPCKAGJGON = 0x1EA5E730u;
    static constexpr ::std::uintptr_t kRva_OGECFMOFGNB = 0x1EA5ED90u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1EA5EF00u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1EA5EF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJLDFCNNNHD_TypeDefinitionIndex = 43755u;
#pragma pack(push, 1)
class DJLDFCNNNHD : public ::Il2CppObject {
public:
    ::Il2CppObject* MBNNBJKFLIL; // 0x10
    ::Il2CppObject* ILLGNFNKKME; // 0x18
    ::System::Single POJFJHOJEKI; // 0x20
    ::System::Single NDOGICGCDIP; // 0x24
    ::System::Int32 COEMCOBPMKD; // 0x28
    ::RPG::Client::LittleGame::StackingType BMAIKHNKEJD; // 0x2C
    ::System::Single BFLNNOEKIGE; // 0x30
    ::System::Int32 JMCEABGIEGA; // 0x34
    ::System::Single m_Value_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::StackingType, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1EA5E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::LittleGame::StackingType a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::StackingType, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA5E330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA5E410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA5E480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGHLAGJJMKC = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FGHLAGJJMKC { static constexpr ::std::uintptr_t rva = 0x1EA5E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHLAGJJMKC"; using Fn = Fn_FGHLAGJJMKC; };
    ::System::Int32 FGHLAGJJMKC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_FGHLAGJJMKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_FGHLAGJJMKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLILIHPBIDH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FLILIHPBIDH { static constexpr ::std::uintptr_t rva = 0x1EA5E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLILIHPBIDH"; using Fn = Fn_FLILIHPBIDH; };
    ::System::Void FLILIHPBIDH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_FLILIHPBIDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_FLILIHPBIDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHJLMLOADFE = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AHJLMLOADFE { static constexpr ::std::uintptr_t rva = 0x1EA5E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHJLMLOADFE"; using Fn = Fn_AHJLMLOADFE; };
    ::System::Single AHJLMLOADFE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_AHJLMLOADFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_AHJLMLOADFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJCLOOKDBGN = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_JJCLOOKDBGN { static constexpr ::std::uintptr_t rva = 0x1EA5E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCLOOKDBGN"; using Fn = Fn_JJCLOOKDBGN; };
    ::System::Void JJCLOOKDBGN(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_JJCLOOKDBGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_JJCLOOKDBGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJLDEDDNALJ = ::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LJLDEDDNALJ { static constexpr ::std::uintptr_t rva = 0x1EA5EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLDEDDNALJ"; using Fn = Fn_LJLDEDDNALJ; };
    ::System::Single LJLDEDDNALJ(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_LJLDEDDNALJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_LJLDEDDNALJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONPCKAGJGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONPCKAGJGON { static constexpr ::std::uintptr_t rva = 0x1EA5E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPCKAGJGON"; using Fn = Fn_ONPCKAGJGON; };
    ::System::Void ONPCKAGJGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_ONPCKAGJGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_ONPCKAGJGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGECFMOFGNB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OGECFMOFGNB { static constexpr ::std::uintptr_t rva = 0x1EA5ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGECFMOFGNB"; using Fn = Fn_OGECFMOFGNB; };
    ::System::Single OGECFMOFGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_OGECFMOFGNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_OGECFMOFGNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1EA5EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1EA5EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJLDFCNNNHD_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJLDFCNNNHD_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJLDFCNNNHD) == 0x40, "DJLDFCNNNHD size mismatch");
static_assert(offsetof(DJLDFCNNNHD, MBNNBJKFLIL) == 0x10, "DJLDFCNNNHD.MBNNBJKFLIL offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, ILLGNFNKKME) == 0x18, "DJLDFCNNNHD.ILLGNFNKKME offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, POJFJHOJEKI) == 0x20, "DJLDFCNNNHD.POJFJHOJEKI offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, NDOGICGCDIP) == 0x24, "DJLDFCNNNHD.NDOGICGCDIP offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, COEMCOBPMKD) == 0x28, "DJLDFCNNNHD.COEMCOBPMKD offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, BMAIKHNKEJD) == 0x2C, "DJLDFCNNNHD.BMAIKHNKEJD offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, BFLNNOEKIGE) == 0x30, "DJLDFCNNNHD.BFLNNOEKIGE offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, JMCEABGIEGA) == 0x34, "DJLDFCNNNHD.JMCEABGIEGA offset mismatch");
static_assert(offsetof(DJLDFCNNNHD, m_Value_k_u_BackingField) == 0x38, "DJLDFCNNNHD.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
