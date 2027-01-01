#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIECAJFKIBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F3900)
#define GIECAJFKIBJ_IMIKJMCGGML_OFFSET UNITYSDK_OFFSET(0x1E440370)
#define GIECAJFKIBJ_MOJGKEDMPFH_OFFSET UNITYSDK_OFFSET(0x1E440380)
#define GIECAJFKIBJ_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x1E440390)
#define GIECAJFKIBJ_JKMPIAPPJPD_OFFSET UNITYSDK_OFFSET(0x1E440440)
#define GIECAJFKIBJ_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E440450)
#define GIECAJFKIBJ_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1E440460)
#define GIECAJFKIBJ_COJIBNGHCJG_OFFSET UNITYSDK_OFFSET(0x1E440470)
#define GIECAJFKIBJ_FMPLLMINOPE_OFFSET UNITYSDK_OFFSET(0x1E440500)
#define GIECAJFKIBJ_EKHNOMJLDCH_OFFSET UNITYSDK_OFFSET(0x1E440540)
#define GIECAJFKIBJ_PONHHIHOCHH_OFFSET UNITYSDK_OFFSET(0x1E440580)
#define GIECAJFKIBJ_IFPDJCIDGKK_OFFSET UNITYSDK_OFFSET(0x1E440840)

namespace offsets {
struct GIECAJFKIBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43170u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPMHANHEPME = 0x10u;
    static constexpr ::std::size_t kField_LBLHMBNGKEO = 0x18u;
    static constexpr ::std::size_t kField_FKOJGNPFDIF = 0x20u;
    static constexpr ::std::size_t kField_m_Offset_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3F3900u;
    static constexpr ::std::uintptr_t kRva_IMIKJMCGGML = 0x1E440370u;
    static constexpr int kSlot_IMIKJMCGGML = 7;
    static constexpr ::std::uintptr_t kRva_MOJGKEDMPFH = 0x1E440380u;
    static constexpr int kSlot_MOJGKEDMPFH = 8;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x1E440390u;
    static constexpr int kSlot_IKOCHGBIGPJ = 9;
    static constexpr ::std::uintptr_t kRva_JKMPIAPPJPD = 0x1E440440u;
    static constexpr int kSlot_JKMPIAPPJPD = 4;
    static constexpr ::std::uintptr_t kRva_get_Offset = 0x1E440450u;
    static constexpr int kSlot_get_Offset = 5;
    static constexpr ::std::uintptr_t kRva_set_Offset = 0x1E440460u;
    static constexpr int kSlot_set_Offset = 6;
    static constexpr ::std::uintptr_t kRva_COJIBNGHCJG = 0x1E440470u;
    static constexpr ::std::uintptr_t kRva_FMPLLMINOPE = 0x1E440500u;
    static constexpr int kSlot_FMPLLMINOPE = 11;
    static constexpr ::std::uintptr_t kRva_EKHNOMJLDCH = 0x1E440540u;
    static constexpr int kSlot_EKHNOMJLDCH = 12;
    static constexpr ::std::uintptr_t kRva_PONHHIHOCHH = 0x1E440580u;
    static constexpr ::std::uintptr_t kRva_IFPDJCIDGKK = 0x1E440840u;
    static constexpr int kSlot_IFPDJCIDGKK = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIECAJFKIBJ_TypeDefinitionIndex = 43170u;
#pragma pack(push, 1)
class GIECAJFKIBJ : public ::Il2CppObject {
public:
    ::System::IO::MemoryStream* IPMHANHEPME; // 0x10
    ::System::IO::BinaryWriter* LBLHMBNGKEO; // 0x18
    ::System::UInt32 FKOJGNPFDIF; // 0x20
    ::System::UInt32 m_Offset_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3F3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMIKJMCGGML = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMIKJMCGGML { static constexpr ::std::uintptr_t rva = 0x1E440370u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IMIKJMCGGML"; using Fn = Fn_IMIKJMCGGML; };
    ::System::UInt32 IMIKJMCGGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_IMIKJMCGGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_IMIKJMCGGML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IMIKJMCGGML() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MOJGKEDMPFH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MOJGKEDMPFH { static constexpr ::std::uintptr_t rva = 0x1E440380u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MOJGKEDMPFH"; using Fn = Fn_MOJGKEDMPFH; };
    ::System::UInt32 MOJGKEDMPFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_MOJGKEDMPFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_MOJGKEDMPFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_MOJGKEDMPFH() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IKOCHGBIGPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x1E440390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::UInt32 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IKOCHGBIGPJ() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_JKMPIAPPJPD = ::RPG::Client::SectionType (*)(void*, const ::MethodInfo*);
    struct Hook_JKMPIAPPJPD { static constexpr ::std::uintptr_t rva = 0x1E440440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKMPIAPPJPD"; using Fn = Fn_JKMPIAPPJPD; };
    ::RPG::Client::SectionType JKMPIAPPJPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_JKMPIAPPJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SectionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_JKMPIAPPJPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SectionType CallVirtual_JKMPIAPPJPD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SectionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Offset = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Offset { static constexpr ::std::uintptr_t rva = 0x1E440450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Offset"; using Fn = Fn_get_Offset; };
    ::System::UInt32 get_Offset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_GET_OFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_GET_OFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Offset() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Offset = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Offset { static constexpr ::std::uintptr_t rva = 0x1E440460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Offset"; using Fn = Fn_set_Offset; };
    ::System::Void set_Offset(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_SET_OFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_SET_OFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Offset(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_COJIBNGHCJG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_COJIBNGHCJG { static constexpr ::std::uintptr_t rva = 0x1E440470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJIBNGHCJG"; using Fn = Fn_COJIBNGHCJG; };
    ::Il2CppObject* COJIBNGHCJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_COJIBNGHCJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_COJIBNGHCJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPLLMINOPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPLLMINOPE { static constexpr ::std::uintptr_t rva = 0x1E440500u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FMPLLMINOPE"; using Fn = Fn_FMPLLMINOPE; };
    ::System::Void FMPLLMINOPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_FMPLLMINOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_FMPLLMINOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPLLMINOPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EKHNOMJLDCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKHNOMJLDCH { static constexpr ::std::uintptr_t rva = 0x1E440540u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EKHNOMJLDCH"; using Fn = Fn_EKHNOMJLDCH; };
    ::System::Void EKHNOMJLDCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_EKHNOMJLDCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_EKHNOMJLDCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EKHNOMJLDCH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PONHHIHOCHH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PONHHIHOCHH { static constexpr ::std::uintptr_t rva = 0x1E440580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PONHHIHOCHH"; using Fn = Fn_PONHHIHOCHH; };
    ::System::Void PONHHIHOCHH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_PONHHIHOCHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_PONHHIHOCHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFPDJCIDGKK = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_IFPDJCIDGKK { static constexpr ::std::uintptr_t rva = 0x1E440840u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IFPDJCIDGKK"; using Fn = Fn_IFPDJCIDGKK; };
    ::System::Void IFPDJCIDGKK(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIECAJFKIBJ_IFPDJCIDGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIECAJFKIBJ_IFPDJCIDGKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IFPDJCIDGKK(::System::IO::BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIECAJFKIBJ) == 0x28, "GIECAJFKIBJ size mismatch");
static_assert(offsetof(GIECAJFKIBJ, IPMHANHEPME) == 0x10, "GIECAJFKIBJ.IPMHANHEPME offset mismatch");
static_assert(offsetof(GIECAJFKIBJ, LBLHMBNGKEO) == 0x18, "GIECAJFKIBJ.LBLHMBNGKEO offset mismatch");
static_assert(offsetof(GIECAJFKIBJ, FKOJGNPFDIF) == 0x20, "GIECAJFKIBJ.FKOJGNPFDIF offset mismatch");
static_assert(offsetof(GIECAJFKIBJ, m_Offset_k_u_BackingField) == 0x24, "GIECAJFKIBJ.m_Offset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
