#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNOOADMJELI_CTOR_OFFSET UNITYSDK_OFFSET(0xD135AA0)
#define BNOOADMJELI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD135CA0)
#define BNOOADMJELI_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xD1360D0)
#define BNOOADMJELI_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD136320)
#define BNOOADMJELI_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD136330)

namespace offsets {
struct BNOOADMJELI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83079u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MECKBKLEHAN = 0x10u;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x18u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x20u;
    static constexpr ::std::size_t kField_GGDBFECPDPF = 0x24u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD135AA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD135CA0u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xD1360D0u;
    static constexpr int kSlot_DFFCHNLKELO = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD136320u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD136330u;
    static constexpr int kSlot_set_IsFinished = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNOOADMJELI_TypeDefinitionIndex = 83079u;
#pragma pack(push, 1)
class BNOOADMJELI : public ::Il2CppObject {
public:
    ::System::Action* MECKBKLEHAN; // 0x10
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* NHNHKBJJKPP; // 0x18
    ::System::Single MFLNKDOADDG; // 0x20
    ::System::Int32 GGDBFECPDPF; // 0x24
    ::System::Single FOMCKBAHCFM; // 0x28
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD135AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Int32 a2, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOOADMJELI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOOADMJELI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD135CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOOADMJELI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOOADMJELI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xD1360D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOOADMJELI_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOOADMJELI_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD136320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOOADMJELI_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOOADMJELI_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD136330u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNOOADMJELI_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNOOADMJELI_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsFinished(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNOOADMJELI) == 0x30, "BNOOADMJELI size mismatch");
static_assert(offsetof(BNOOADMJELI, MECKBKLEHAN) == 0x10, "BNOOADMJELI.MECKBKLEHAN offset mismatch");
static_assert(offsetof(BNOOADMJELI, NHNHKBJJKPP) == 0x18, "BNOOADMJELI.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(BNOOADMJELI, MFLNKDOADDG) == 0x20, "BNOOADMJELI.MFLNKDOADDG offset mismatch");
static_assert(offsetof(BNOOADMJELI, GGDBFECPDPF) == 0x24, "BNOOADMJELI.GGDBFECPDPF offset mismatch");
static_assert(offsetof(BNOOADMJELI, FOMCKBAHCFM) == 0x28, "BNOOADMJELI.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(BNOOADMJELI, m_IsFinished_k_u_BackingField) == 0x2C, "BNOOADMJELI.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
