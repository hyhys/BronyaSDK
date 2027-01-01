#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMBHBKGLJPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC179650)
#define JMBHBKGLJPC_ONNBKHMNJOF_OFFSET UNITYSDK_OFFSET(0xC1757A0)
#define JMBHBKGLJPC_MHJBICCGBKE_OFFSET UNITYSDK_OFFSET(0xC176120)
#define JMBHBKGLJPC_DEDOAGKBGFI_OFFSET UNITYSDK_OFFSET(0xC176C30)
#define JMBHBKGLJPC_NMJOMIJEFMG_OFFSET UNITYSDK_OFFSET(0xC1772C0)
#define JMBHBKGLJPC_ECBDKNNALLA_OFFSET UNITYSDK_OFFSET(0xC177950)
#define JMBHBKGLJPC_GIMGDNJPPDJ_OFFSET UNITYSDK_OFFSET(0xC177BB0)
#define JMBHBKGLJPC_GIMGDNJPPDJ_OFFSET_2 UNITYSDK_OFFSET(0xC177C90)
#define JMBHBKGLJPC_FPPNGOJAHEN_OFFSET UNITYSDK_OFFSET(0xC177EF0)
#define JMBHBKGLJPC_OOGIEEMADLL_OFFSET UNITYSDK_OFFSET(0xC1783F0)
#define JMBHBKGLJPC_EMHGOFPGDGN_OFFSET UNITYSDK_OFFSET(0xC178A30)
#define JMBHBKGLJPC_IJOCINNLNKP_OFFSET UNITYSDK_OFFSET(0xC178D40)
#define JMBHBKGLJPC_ELBNCNFEPPK_OFFSET UNITYSDK_OFFSET(0xC178EB0)
#define JMBHBKGLJPC_JNABBOJHKCG_OFFSET UNITYSDK_OFFSET(0xC179020)
#define JMBHBKGLJPC_JNABBOJHKCG_OFFSET_2 UNITYSDK_OFFSET(0xC179390)

namespace offsets {
struct JMBHBKGLJPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC179650u;
    static constexpr ::std::uintptr_t kRva_ONNBKHMNJOF = 0xC1757A0u;
    static constexpr ::std::uintptr_t kRva_MHJBICCGBKE = 0xC176120u;
    static constexpr ::std::uintptr_t kRva_DEDOAGKBGFI = 0xC176C30u;
    static constexpr ::std::uintptr_t kRva_NMJOMIJEFMG = 0xC1772C0u;
    static constexpr ::std::uintptr_t kRva_ECBDKNNALLA = 0xC177950u;
    static constexpr ::std::uintptr_t kRva_GIMGDNJPPDJ = 0xC177BB0u;
    static constexpr ::std::uintptr_t kRva_GIMGDNJPPDJ_2 = 0xC177C90u;
    static constexpr ::std::uintptr_t kRva_FPPNGOJAHEN = 0xC177EF0u;
    static constexpr ::std::uintptr_t kRva_OOGIEEMADLL = 0xC1783F0u;
    static constexpr ::std::uintptr_t kRva_EMHGOFPGDGN = 0xC178A30u;
    static constexpr ::std::uintptr_t kRva_IJOCINNLNKP = 0xC178D40u;
    static constexpr ::std::uintptr_t kRva_ELBNCNFEPPK = 0xC178EB0u;
    static constexpr ::std::uintptr_t kRva_JNABBOJHKCG = 0xC179020u;
    static constexpr ::std::uintptr_t kRva_JNABBOJHKCG_2 = 0xC179390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMBHBKGLJPC_TypeDefinitionIndex = 61728u;
#pragma pack(push, 1)
class JMBHBKGLJPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC179650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONNBKHMNJOF = ::System::Void (*)(::Il2CppArray<::System::Byte>**, ::System::String*, const ::MethodInfo*);
    struct Hook_ONNBKHMNJOF { static constexpr ::std::uintptr_t rva = 0xC1757A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONNBKHMNJOF"; using Fn = Fn_ONNBKHMNJOF; };
    static ::System::Void ONNBKHMNJOF(::Il2CppArray<::System::Byte>** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_ONNBKHMNJOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_ONNBKHMNJOF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MHJBICCGBKE = ::System::Void (*)(::Il2CppArray<::System::Byte>**, ::System::String*, const ::MethodInfo*);
    struct Hook_MHJBICCGBKE { static constexpr ::std::uintptr_t rva = 0xC176120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHJBICCGBKE"; using Fn = Fn_MHJBICCGBKE; };
    static ::System::Void MHJBICCGBKE(::Il2CppArray<::System::Byte>** a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_MHJBICCGBKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_MHJBICCGBKE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DEDOAGKBGFI = ::System::Void (*)(::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::System::Security::Cryptography::PaddingMode, const ::MethodInfo*);
    struct Hook_DEDOAGKBGFI { static constexpr ::std::uintptr_t rva = 0xC176C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEDOAGKBGFI"; using Fn = Fn_DEDOAGKBGFI; };
    static ::System::Void DEDOAGKBGFI(::Il2CppArray<::System::Byte>** a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Security::Cryptography::CipherMode a4, ::System::Security::Cryptography::PaddingMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_DEDOAGKBGFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::System::Security::Cryptography::PaddingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_DEDOAGKBGFI_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NMJOMIJEFMG = ::System::Void (*)(::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::System::Security::Cryptography::PaddingMode, const ::MethodInfo*);
    struct Hook_NMJOMIJEFMG { static constexpr ::std::uintptr_t rva = 0xC1772C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJOMIJEFMG"; using Fn = Fn_NMJOMIJEFMG; };
    static ::System::Void NMJOMIJEFMG(::Il2CppArray<::System::Byte>** a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Security::Cryptography::CipherMode a4, ::System::Security::Cryptography::PaddingMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_NMJOMIJEFMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::System::Security::Cryptography::PaddingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_NMJOMIJEFMG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ECBDKNNALLA = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ECBDKNNALLA { static constexpr ::std::uintptr_t rva = 0xC177950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECBDKNNALLA"; using Fn = Fn_ECBDKNNALLA; };
    static ::System::String* ECBDKNNALLA(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_ECBDKNNALLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_ECBDKNNALLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GIMGDNJPPDJ = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GIMGDNJPPDJ { static constexpr ::std::uintptr_t rva = 0xC177BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMGDNJPPDJ"; using Fn = Fn_GIMGDNJPPDJ; };
    static ::System::String* GIMGDNJPPDJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_GIMGDNJPPDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_GIMGDNJPPDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GIMGDNJPPDJ_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GIMGDNJPPDJ_2 { static constexpr ::std::uintptr_t rva = 0xC177C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIMGDNJPPDJ"; using Fn = Fn_GIMGDNJPPDJ_2; };
    static ::System::String* GIMGDNJPPDJ_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_GIMGDNJPPDJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_GIMGDNJPPDJ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPPNGOJAHEN = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FPPNGOJAHEN { static constexpr ::std::uintptr_t rva = 0xC177EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPNGOJAHEN"; using Fn = Fn_FPPNGOJAHEN; };
    static ::System::String* FPPNGOJAHEN(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_FPPNGOJAHEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_FPPNGOJAHEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OOGIEEMADLL = ::System::String* (*)(::Il2CppList<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OOGIEEMADLL { static constexpr ::std::uintptr_t rva = 0xC1783F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGIEEMADLL"; using Fn = Fn_OOGIEEMADLL; };
    static ::System::String* OOGIEEMADLL(::Il2CppList<::System::String*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_OOGIEEMADLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_OOGIEEMADLL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EMHGOFPGDGN = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EMHGOFPGDGN { static constexpr ::std::uintptr_t rva = 0xC178A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMHGOFPGDGN"; using Fn = Fn_EMHGOFPGDGN; };
    static ::System::String* EMHGOFPGDGN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_EMHGOFPGDGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_EMHGOFPGDGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJOCINNLNKP = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IJOCINNLNKP { static constexpr ::std::uintptr_t rva = 0xC178D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJOCINNLNKP"; using Fn = Fn_IJOCINNLNKP; };
    static ::System::String* IJOCINNLNKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_IJOCINNLNKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_IJOCINNLNKP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELBNCNFEPPK = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELBNCNFEPPK { static constexpr ::std::uintptr_t rva = 0xC178EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBNCNFEPPK"; using Fn = Fn_ELBNCNFEPPK; };
    static ::System::String* ELBNCNFEPPK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_ELBNCNFEPPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_ELBNCNFEPPK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNABBOJHKCG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JNABBOJHKCG { static constexpr ::std::uintptr_t rva = 0xC179020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNABBOJHKCG"; using Fn = Fn_JNABBOJHKCG; };
    static ::System::String* JNABBOJHKCG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_JNABBOJHKCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_JNABBOJHKCG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNABBOJHKCG_2 = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_JNABBOJHKCG_2 { static constexpr ::std::uintptr_t rva = 0xC179390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNABBOJHKCG"; using Fn = Fn_JNABBOJHKCG_2; };
    static ::System::String* JNABBOJHKCG_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMBHBKGLJPC_JNABBOJHKCG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMBHBKGLJPC_JNABBOJHKCG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMBHBKGLJPC) == 0x10, "JMBHBKGLJPC size mismatch");
UNITYSDK_DIAG_POP
