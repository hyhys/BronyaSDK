#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIMIDMONKOA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B62B0)
#define PIMIDMONKOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3B62C0)
#define PIMIDMONKOA_OMNLHPMGJCF_OFFSET UNITYSDK_OFFSET(0xD3B6330)
#define PIMIDMONKOA_FHBIHDJHGGO_OFFSET UNITYSDK_OFFSET(0xD3B65F0)
#define PIMIDMONKOA_DOCCLCPLBLO_OFFSET UNITYSDK_OFFSET(0xD3B66F0)
#define PIMIDMONKOA_CPCEGGCABHE_OFFSET UNITYSDK_OFFSET(0xD3B6790)
#define PIMIDMONKOA_EKDENEOMGHH_OFFSET UNITYSDK_OFFSET(0xD3B6830)
#define PIMIDMONKOA_CPFPKFEJIJG_OFFSET UNITYSDK_OFFSET(0xD3B6690)
#define PIMIDMONKOA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD3B68D0)
#define PIMIDMONKOA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xD3B68E0)

namespace offsets {
struct PIMIDMONKOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63231u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x10u;
    static constexpr ::std::size_t kField_DAJMGOFEFCG = 0x18u;
    static constexpr ::std::size_t kField_ANLOKFCFKNI = 0x20u;
    static constexpr ::std::size_t kField_POMDJKCJGON = 0x28u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B62B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3B62C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OMNLHPMGJCF = 0xD3B6330u;
    static constexpr ::std::uintptr_t kRva_FHBIHDJHGGO = 0xD3B65F0u;
    static constexpr ::std::uintptr_t kRva_DOCCLCPLBLO = 0xD3B66F0u;
    static constexpr ::std::uintptr_t kRva_CPCEGGCABHE = 0xD3B6790u;
    static constexpr ::std::uintptr_t kRva_EKDENEOMGHH = 0xD3B6830u;
    static constexpr ::std::uintptr_t kRva_CPFPKFEJIJG = 0xD3B6690u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xD3B68D0u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xD3B68E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMIDMONKOA_TypeDefinitionIndex = 63231u;
#pragma pack(push, 1)
class PIMIDMONKOA : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x10
    ::KKMFINOMOHP* DAJMGOFEFCG; // 0x18
    ::KKMFINOMOHP* ANLOKFCFKNI; // 0x20
    ::BGDGNJBCMBE* POMDJKCJGON; // 0x28
    ::System::Int32 m_Index_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::BGDGNJBCMBE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::TaskContext* a2, ::BGDGNJBCMBE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::TaskContext*, ::BGDGNJBCMBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3B62C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OMNLHPMGJCF = ::System::Void (*)(void*, ::RPG::GameCore::DebateTestimonySetting*, const ::MethodInfo*);
    struct Hook_OMNLHPMGJCF { static constexpr ::std::uintptr_t rva = 0xD3B6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMNLHPMGJCF"; using Fn = Fn_OMNLHPMGJCF; };
    ::System::Void OMNLHPMGJCF(::RPG::GameCore::DebateTestimonySetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_OMNLHPMGJCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DebateTestimonySetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_OMNLHPMGJCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHBIHDJHGGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHBIHDJHGGO { static constexpr ::std::uintptr_t rva = 0xD3B65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBIHDJHGGO"; using Fn = Fn_FHBIHDJHGGO; };
    ::System::Void FHBIHDJHGGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_FHBIHDJHGGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_FHBIHDJHGGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCCLCPLBLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOCCLCPLBLO { static constexpr ::std::uintptr_t rva = 0xD3B66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCCLCPLBLO"; using Fn = Fn_DOCCLCPLBLO; };
    ::System::Void DOCCLCPLBLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_DOCCLCPLBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_DOCCLCPLBLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPCEGGCABHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPCEGGCABHE { static constexpr ::std::uintptr_t rva = 0xD3B6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCEGGCABHE"; using Fn = Fn_CPCEGGCABHE; };
    ::System::Boolean CPCEGGCABHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_CPCEGGCABHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_CPCEGGCABHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKDENEOMGHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKDENEOMGHH { static constexpr ::std::uintptr_t rva = 0xD3B6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKDENEOMGHH"; using Fn = Fn_EKDENEOMGHH; };
    ::System::Void EKDENEOMGHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_EKDENEOMGHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_EKDENEOMGHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFPKFEJIJG = ::KKMFINOMOHP* (*)(void*, const ::MethodInfo*);
    struct Hook_CPFPKFEJIJG { static constexpr ::std::uintptr_t rva = 0xD3B6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFPKFEJIJG"; using Fn = Fn_CPFPKFEJIJG; };
    ::KKMFINOMOHP* CPFPKFEJIJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_CPFPKFEJIJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKMFINOMOHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_CPFPKFEJIJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xD3B68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xD3B68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMIDMONKOA_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMIDMONKOA_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMIDMONKOA) == 0x38, "PIMIDMONKOA size mismatch");
static_assert(offsetof(PIMIDMONKOA, DDDNLILNMKA) == 0x10, "PIMIDMONKOA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PIMIDMONKOA, DAJMGOFEFCG) == 0x18, "PIMIDMONKOA.DAJMGOFEFCG offset mismatch");
static_assert(offsetof(PIMIDMONKOA, ANLOKFCFKNI) == 0x20, "PIMIDMONKOA.ANLOKFCFKNI offset mismatch");
static_assert(offsetof(PIMIDMONKOA, POMDJKCJGON) == 0x28, "PIMIDMONKOA.POMDJKCJGON offset mismatch");
static_assert(offsetof(PIMIDMONKOA, m_Index_k_u_BackingField) == 0x30, "PIMIDMONKOA.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
