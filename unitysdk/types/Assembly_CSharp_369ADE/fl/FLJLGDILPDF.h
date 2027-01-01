#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLJLGDILPDF_CTOR_OFFSET UNITYSDK_OFFSET(0x17297C50)
#define FLJLGDILPDF_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17298210)
#define FLJLGDILPDF_CPLDCCJBDOH_OFFSET UNITYSDK_OFFSET(0x172983A0)
#define FLJLGDILPDF_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x172983F0)
#define FLJLGDILPDF_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17298400)

namespace offsets {
struct FLJLGDILPDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78051u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDHDBPGFNCC = 0x10u;
    static constexpr ::std::size_t kField_NJEIIMCMDFN = 0x18u;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17297C50u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17298210u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_CPLDCCJBDOH = 0x172983A0u;
    static constexpr int kSlot_CPLDCCJBDOH = 4;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x172983F0u;
    static constexpr int kSlot_get_Current = 5;
    static constexpr ::std::uintptr_t kRva_set_Current = 0x17298400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLJLGDILPDF_TypeDefinitionIndex = 78051u;
#pragma pack(push, 1)
class FLJLGDILPDF : public ::Il2CppObject {
public:
    ::Il2CppList<::BPGIIEPHAPH*>* DDHDBPGFNCC; // 0x10
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* NJEIIMCMDFN; // 0x18
    ::System::Int32 m_Current_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17297C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::FiveDim::CartographyFiveDim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJLGDILPDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::FiveDim::CartographyFiveDim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJLGDILPDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17298210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJLGDILPDF_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJLGDILPDF_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CPLDCCJBDOH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPLDCCJBDOH { static constexpr ::std::uintptr_t rva = 0x172983A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CPLDCCJBDOH"; using Fn = Fn_CPLDCCJBDOH; };
    ::System::Int32 CPLDCCJBDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJLGDILPDF_CPLDCCJBDOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJLGDILPDF_CPLDCCJBDOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CPLDCCJBDOH() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Current = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x172983F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Int32 get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJLGDILPDF_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJLGDILPDF_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0x17298400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLJLGDILPDF_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLJLGDILPDF_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLJLGDILPDF) == 0x28, "FLJLGDILPDF size mismatch");
static_assert(offsetof(FLJLGDILPDF, DDHDBPGFNCC) == 0x10, "FLJLGDILPDF.DDHDBPGFNCC offset mismatch");
static_assert(offsetof(FLJLGDILPDF, NJEIIMCMDFN) == 0x18, "FLJLGDILPDF.NJEIIMCMDFN offset mismatch");
static_assert(offsetof(FLJLGDILPDF, m_Current_k_u_BackingField) == 0x20, "FLJLGDILPDF.m_Current_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
