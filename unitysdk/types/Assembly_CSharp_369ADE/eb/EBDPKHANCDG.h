#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBDPKHANCDG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B26000)
#define EBDPKHANCDG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x14B26440)
#define EBDPKHANCDG_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x14B26740)
#define EBDPKHANCDG_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x14B26280)
#define EBDPKHANCDG_LMGLHEKNHKD_OFFSET UNITYSDK_OFFSET(0x14B26840)
#define EBDPKHANCDG_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14B269E0)
#define EBDPKHANCDG_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x14B269F0)

namespace offsets {
struct EBDPKHANCDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83084u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_MECKBKLEHAN = 0x18u;
    static constexpr ::std::size_t kField_PNHFIJMPEKH = 0x20u;
    static constexpr ::std::size_t kField_ECJADDMLLPJ = 0x28u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x30u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B26000u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x14B26440u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x14B26740u;
    static constexpr int kSlot_DFFCHNLKELO = 5;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x14B26280u;
    static constexpr ::std::uintptr_t kRva_LMGLHEKNHKD = 0x14B26840u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x14B269E0u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x14B269F0u;
    static constexpr int kSlot_set_IsFinished = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBDPKHANCDG_TypeDefinitionIndex = 83084u;
#pragma pack(push, 1)
class EBDPKHANCDG : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* NHNHKBJJKPP; // 0x10
    ::System::Action* MECKBKLEHAN; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* PNHFIJMPEKH; // 0x20
    ::Il2CppObject* ECJADDMLLPJ; // 0x28
    ::System::Single FOMCKBAHCFM; // 0x30
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single MFLNKDOADDG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B26000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Action* a2, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Action*, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x14B26440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x14B26740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x14B26280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMGLHEKNHKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMGLHEKNHKD { static constexpr ::std::uintptr_t rva = 0x14B26840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMGLHEKNHKD"; using Fn = Fn_LMGLHEKNHKD; };
    ::System::Void LMGLHEKNHKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_LMGLHEKNHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_LMGLHEKNHKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x14B269E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x14B269F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDPKHANCDG_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDPKHANCDG_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsFinished(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBDPKHANCDG) == 0x40, "EBDPKHANCDG size mismatch");
static_assert(offsetof(EBDPKHANCDG, NHNHKBJJKPP) == 0x10, "EBDPKHANCDG.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(EBDPKHANCDG, MECKBKLEHAN) == 0x18, "EBDPKHANCDG.MECKBKLEHAN offset mismatch");
static_assert(offsetof(EBDPKHANCDG, PNHFIJMPEKH) == 0x20, "EBDPKHANCDG.PNHFIJMPEKH offset mismatch");
static_assert(offsetof(EBDPKHANCDG, ECJADDMLLPJ) == 0x28, "EBDPKHANCDG.ECJADDMLLPJ offset mismatch");
static_assert(offsetof(EBDPKHANCDG, FOMCKBAHCFM) == 0x30, "EBDPKHANCDG.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(EBDPKHANCDG, m_IsFinished_k_u_BackingField) == 0x34, "EBDPKHANCDG.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(EBDPKHANCDG, MFLNKDOADDG) == 0x38, "EBDPKHANCDG.MFLNKDOADDG offset mismatch");
UNITYSDK_DIAG_POP
