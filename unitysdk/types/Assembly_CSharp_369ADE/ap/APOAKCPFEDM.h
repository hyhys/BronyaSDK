#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APOAKCPFEDM_CTOR_OFFSET UNITYSDK_OFFSET(0x176A5F50)
#define APOAKCPFEDM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x176A5F70)
#define APOAKCPFEDM_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x176A6C00)
#define APOAKCPFEDM_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x176A6C70)
#define APOAKCPFEDM_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x176A6C80)

namespace offsets {
struct APOAKCPFEDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83080u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_MECKBKLEHAN = 0x18u;
    static constexpr ::std::size_t kField_MFLNKDOADDG = 0x20u;
    static constexpr ::std::size_t kField_CPLLDEHNOHK = 0x24u;
    static constexpr ::std::size_t kField_KFCHGADJONG = 0x28u;
    static constexpr ::std::size_t kField_FOMCKBAHCFM = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176A5F50u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x176A5F70u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x176A6C00u;
    static constexpr int kSlot_DFFCHNLKELO = 5;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x176A6C70u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x176A6C80u;
    static constexpr int kSlot_set_IsFinished = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APOAKCPFEDM_TypeDefinitionIndex = 83080u;
#pragma pack(push, 1)
class APOAKCPFEDM : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* NHNHKBJJKPP; // 0x10
    ::System::Action* MECKBKLEHAN; // 0x18
    ::System::Single MFLNKDOADDG; // 0x20
    ::System::Int32 CPLLDEHNOHK; // 0x24
    ::System::Int32 KFCHGADJONG; // 0x28
    ::System::Single FOMCKBAHCFM; // 0x2C
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176A5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOAKCPFEDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChimeraBattlePuzzleBoard*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOAKCPFEDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x176A5F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOAKCPFEDM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOAKCPFEDM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x176A6C00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOAKCPFEDM_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOAKCPFEDM_DFFCHNLKELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x176A6C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOAKCPFEDM_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOAKCPFEDM_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x176A6C80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APOAKCPFEDM_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APOAKCPFEDM_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsFinished(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APOAKCPFEDM) == 0x38, "APOAKCPFEDM size mismatch");
static_assert(offsetof(APOAKCPFEDM, NHNHKBJJKPP) == 0x10, "APOAKCPFEDM.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(APOAKCPFEDM, MECKBKLEHAN) == 0x18, "APOAKCPFEDM.MECKBKLEHAN offset mismatch");
static_assert(offsetof(APOAKCPFEDM, MFLNKDOADDG) == 0x20, "APOAKCPFEDM.MFLNKDOADDG offset mismatch");
static_assert(offsetof(APOAKCPFEDM, CPLLDEHNOHK) == 0x24, "APOAKCPFEDM.CPLLDEHNOHK offset mismatch");
static_assert(offsetof(APOAKCPFEDM, KFCHGADJONG) == 0x28, "APOAKCPFEDM.KFCHGADJONG offset mismatch");
static_assert(offsetof(APOAKCPFEDM, FOMCKBAHCFM) == 0x2C, "APOAKCPFEDM.FOMCKBAHCFM offset mismatch");
static_assert(offsetof(APOAKCPFEDM, m_IsFinished_k_u_BackingField) == 0x30, "APOAKCPFEDM.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
