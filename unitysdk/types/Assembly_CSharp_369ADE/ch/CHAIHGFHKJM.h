#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHAIHGFHKJM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2912D0)
#define CHAIHGFHKJM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xE2914E0)
#define CHAIHGFHKJM_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xE2922A0)
#define CHAIHGFHKJM_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0xE291340)
#define CHAIHGFHKJM_LMGLHEKNHKD_OFFSET UNITYSDK_OFFSET(0xE292320)
#define CHAIHGFHKJM_ABEJAIICNOJ_OFFSET UNITYSDK_OFFSET(0xE291BD0)
#define CHAIHGFHKJM_GKLJACJDJPE_OFFSET UNITYSDK_OFFSET(0xE291560)
#define CHAIHGFHKJM_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE2924C0)
#define CHAIHGFHKJM_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE2924D0)

namespace offsets {
struct CHAIHGFHKJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83083u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_MECKBKLEHAN = 0x18u;
    static constexpr ::std::size_t kField_BJIAFANLGIB = 0x20u;
    static constexpr ::std::size_t kField_GEJIPOFHMHO = 0x28u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x30u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x34u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2912D0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xE2914E0u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xE2922A0u;
    static constexpr int kSlot_DFFCHNLKELO = 5;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0xE291340u;
    static constexpr ::std::uintptr_t kRva_LMGLHEKNHKD = 0xE292320u;
    static constexpr ::std::uintptr_t kRva_ABEJAIICNOJ = 0xE291BD0u;
    static constexpr ::std::uintptr_t kRva_GKLJACJDJPE = 0xE291560u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE2924C0u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xE2924D0u;
    static constexpr int kSlot_set_IsFinished = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHAIHGFHKJM_TypeDefinitionIndex = 83083u;
#pragma pack(push, 1)
class CHAIHGFHKJM : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* NHNHKBJJKPP; // 0x10
    ::System::Action* MECKBKLEHAN; // 0x18
    ::RPG::Client::ChimeraBattlePuzzleArea* BJIAFANLGIB; // 0x20
    ::RPG::Client::ChimeraBattlePuzzleArea* GEJIPOFHMHO; // 0x28
    ::System::Single MFLNKDOADDG; // 0x30
    ::System::Single FOMCKBAHCFM; // 0x34
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2912D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a1, ::System::Action* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xE2914E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xE2922A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0xE291340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMGLHEKNHKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMGLHEKNHKD { static constexpr ::std::uintptr_t rva = 0xE292320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGLHEKNHKD"; using Fn = Fn_LMGLHEKNHKD; };
    ::System::Void LMGLHEKNHKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_LMGLHEKNHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_LMGLHEKNHKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABEJAIICNOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABEJAIICNOJ { static constexpr ::std::uintptr_t rva = 0xE291BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABEJAIICNOJ"; using Fn = Fn_ABEJAIICNOJ; };
    ::System::Void ABEJAIICNOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_ABEJAIICNOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_ABEJAIICNOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKLJACJDJPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKLJACJDJPE { static constexpr ::std::uintptr_t rva = 0xE291560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLJACJDJPE"; using Fn = Fn_GKLJACJDJPE; };
    ::System::Void GKLJACJDJPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_GKLJACJDJPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_GKLJACJDJPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE2924C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xE2924D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHAIHGFHKJM_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHAIHGFHKJM_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsFinished(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHAIHGFHKJM) == 0x40, "CHAIHGFHKJM size mismatch");
static_assert(offsetof(CHAIHGFHKJM, NHNHKBJJKPP) == 0x10, "CHAIHGFHKJM.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(CHAIHGFHKJM, MECKBKLEHAN) == 0x18, "CHAIHGFHKJM.MECKBKLEHAN offset mismatch");
static_assert(offsetof(CHAIHGFHKJM, BJIAFANLGIB) == 0x20, "CHAIHGFHKJM.BJIAFANLGIB offset mismatch");
static_assert(offsetof(CHAIHGFHKJM, GEJIPOFHMHO) == 0x28, "CHAIHGFHKJM.GEJIPOFHMHO offset mismatch");
static_assert(offsetof(CHAIHGFHKJM, MFLNKDOADDG) == 0x30, "CHAIHGFHKJM.MFLNKDOADDG offset mismatch");
static_assert(offsetof(CHAIHGFHKJM, FOMCKBAHCFM) == 0x34, "CHAIHGFHKJM.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(CHAIHGFHKJM, m_IsFinished_k_u_BackingField) == 0x38, "CHAIHGFHKJM.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
