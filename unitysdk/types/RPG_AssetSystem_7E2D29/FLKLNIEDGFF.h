#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLKLNIEDGFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F3C10)
#define FLKLNIEDGFF_NFKDOLNAAAE_OFFSET UNITYSDK_OFFSET(0x1E43DC20)
#define FLKLNIEDGFF_IMIKJMCGGML_OFFSET UNITYSDK_OFFSET(0x1E43DCE0)
#define FLKLNIEDGFF_MOJGKEDMPFH_OFFSET UNITYSDK_OFFSET(0x1E43DD30)
#define FLKLNIEDGFF_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x1E43DD40)
#define FLKLNIEDGFF_JKMPIAPPJPD_OFFSET UNITYSDK_OFFSET(0x1E43DE30)
#define FLKLNIEDGFF_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E43DE40)
#define FLKLNIEDGFF_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E43DE50)
#define FLKLNIEDGFF_COJIBNGHCJG_OFFSET UNITYSDK_OFFSET(0x1E43DE60)
#define FLKLNIEDGFF_FMPLLMINOPE_OFFSET UNITYSDK_OFFSET(0x1E43DEF0)
#define FLKLNIEDGFF_EKHNOMJLDCH_OFFSET UNITYSDK_OFFSET(0x1E43DF30)
#define FLKLNIEDGFF_IFPDJCIDGKK_OFFSET UNITYSDK_OFFSET(0x1E43DF70)
#define FLKLNIEDGFF_OPDHPJPHDDP_OFFSET UNITYSDK_OFFSET(0x1E43E270)
#define FLKLNIEDGFF_OPDHPJPHDDP_OFFSET_2 UNITYSDK_OFFSET(0x1E43E3A0)

namespace offsets {
struct FLKLNIEDGFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43169u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPMHANHEPME = 0x10u;
    static constexpr ::std::size_t kField_MEOBKJMFNCD = 0x18u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F3C10u;
    static constexpr ::std::uintptr_t kRva_NFKDOLNAAAE = 0x1E43DC20u;
    static constexpr ::std::uintptr_t kRva_IMIKJMCGGML = 0x1E43DCE0u;
    static constexpr int kSlot_IMIKJMCGGML = 7;
    static constexpr ::std::uintptr_t kRva_MOJGKEDMPFH = 0x1E43DD30u;
    static constexpr int kSlot_MOJGKEDMPFH = 8;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x1E43DD40u;
    static constexpr int kSlot_IKOCHGBIGPJ = 9;
    static constexpr ::std::uintptr_t kRva_JKMPIAPPJPD = 0x1E43DE30u;
    static constexpr int kSlot_JKMPIAPPJPD = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1E43DE40u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x1E43DE50u;
    static constexpr int kSlot_set_Offset = 6;
    static constexpr ::std::uintptr_t kRva_COJIBNGHCJG = 0x1E43DE60u;
    static constexpr ::std::uintptr_t kRva_FMPLLMINOPE = 0x1E43DEF0u;
    static constexpr int kSlot_FMPLLMINOPE = 11;
    static constexpr ::std::uintptr_t kRva_EKHNOMJLDCH = 0x1E43DF30u;
    static constexpr int kSlot_EKHNOMJLDCH = 12;
    static constexpr ::std::uintptr_t kRva_IFPDJCIDGKK = 0x1E43DF70u;
    static constexpr int kSlot_IFPDJCIDGKK = 10;
    static constexpr ::std::uintptr_t kRva_OPDHPJPHDDP = 0x1E43E270u;
    static constexpr ::std::uintptr_t kRva_OPDHPJPHDDP_2 = 0x1E43E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLKLNIEDGFF_TypeDefinitionIndex = 43169u;
#pragma pack(push, 1)
class FLKLNIEDGFF : public ::Il2CppObject {
public:
    ::System::IO::MemoryStream* IPMHANHEPME; // 0x10
    ::Il2CppList<::System::UInt32>* MEOBKJMFNCD; // 0x18
    ::System::UInt32 m_Offset_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFKDOLNAAAE = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_NFKDOLNAAAE { static constexpr ::std::uintptr_t rva = 0x1E43DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKDOLNAAAE"; using Fn = Fn_NFKDOLNAAAE; };
    ::Il2CppArray<::System::Byte>* NFKDOLNAAAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_NFKDOLNAAAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_NFKDOLNAAAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMIKJMCGGML = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMIKJMCGGML { static constexpr ::std::uintptr_t rva = 0x1E43DCE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IMIKJMCGGML"; using Fn = Fn_IMIKJMCGGML; };
    ::System::UInt32 IMIKJMCGGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_IMIKJMCGGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_IMIKJMCGGML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IMIKJMCGGML() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MOJGKEDMPFH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MOJGKEDMPFH { static constexpr ::std::uintptr_t rva = 0x1E43DD30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MOJGKEDMPFH"; using Fn = Fn_MOJGKEDMPFH; };
    ::System::UInt32 MOJGKEDMPFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_MOJGKEDMPFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_MOJGKEDMPFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MOJGKEDMPFH() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IKOCHGBIGPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x1E43DD40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::UInt32 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IKOCHGBIGPJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JKMPIAPPJPD = ::RPG::Client::SectionType (*)(void*, const ::MethodInfo*);
    struct Hook_JKMPIAPPJPD { static constexpr ::std::uintptr_t rva = 0x1E43DE30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKMPIAPPJPD"; using Fn = Fn_JKMPIAPPJPD; };
    ::RPG::Client::SectionType JKMPIAPPJPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_JKMPIAPPJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_JKMPIAPPJPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SectionType CallVirtual_JKMPIAPPJPD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SectionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1E43DE40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x1E43DE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Offset(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_COJIBNGHCJG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_COJIBNGHCJG { static constexpr ::std::uintptr_t rva = 0x1E43DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJIBNGHCJG"; using Fn = Fn_COJIBNGHCJG; };
    ::Il2CppObject* COJIBNGHCJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_COJIBNGHCJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_COJIBNGHCJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPLLMINOPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPLLMINOPE { static constexpr ::std::uintptr_t rva = 0x1E43DEF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FMPLLMINOPE"; using Fn = Fn_FMPLLMINOPE; };
    ::System::Void FMPLLMINOPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_FMPLLMINOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_FMPLLMINOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPLLMINOPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EKHNOMJLDCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKHNOMJLDCH { static constexpr ::std::uintptr_t rva = 0x1E43DF30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EKHNOMJLDCH"; using Fn = Fn_EKHNOMJLDCH; };
    ::System::Void EKHNOMJLDCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_EKHNOMJLDCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_EKHNOMJLDCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EKHNOMJLDCH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_IFPDJCIDGKK = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_IFPDJCIDGKK { static constexpr ::std::uintptr_t rva = 0x1E43DF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IFPDJCIDGKK"; using Fn = Fn_IFPDJCIDGKK; };
    ::System::Void IFPDJCIDGKK(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_IFPDJCIDGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_IFPDJCIDGKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IFPDJCIDGKK(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OPDHPJPHDDP = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OPDHPJPHDDP { static constexpr ::std::uintptr_t rva = 0x1E43E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDHPJPHDDP"; using Fn = Fn_OPDHPJPHDDP; };
    ::System::Void OPDHPJPHDDP(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_OPDHPJPHDDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_OPDHPJPHDDP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OPDHPJPHDDP_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_OPDHPJPHDDP_2 { static constexpr ::std::uintptr_t rva = 0x1E43E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPDHPJPHDDP"; using Fn = Fn_OPDHPJPHDDP_2; };
    ::System::Void OPDHPJPHDDP_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLKLNIEDGFF_OPDHPJPHDDP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLKLNIEDGFF_OPDHPJPHDDP_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLKLNIEDGFF) == 0x28, "FLKLNIEDGFF size mismatch");
static_assert(offsetof(FLKLNIEDGFF, IPMHANHEPME) == 0x10, "FLKLNIEDGFF.IPMHANHEPME offset mismatch");
static_assert(offsetof(FLKLNIEDGFF, MEOBKJMFNCD) == 0x18, "FLKLNIEDGFF.MEOBKJMFNCD offset mismatch");
static_assert(offsetof(FLKLNIEDGFF, m_Offset_k_u_BackingField) == 0x20, "FLKLNIEDGFF.m_Offset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
