#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHPMNMMGLHI.h"

#define IIDENDIJHHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBDADA90)
#define IIDENDIJHHJ_GLGGODFGCCN_OFFSET UNITYSDK_OFFSET(0xBDADAA0)
#define IIDENDIJHHJ_IPIPLFACGAO_OFFSET UNITYSDK_OFFSET(0xBDADB60)
#define IIDENDIJHHJ_KPPPCODAEAJ_OFFSET UNITYSDK_OFFSET(0xBDADD30)
#define IIDENDIJHHJ_BDGBLBNBELJ_OFFSET UNITYSDK_OFFSET(0xBDADDE0)
#define IIDENDIJHHJ_LGKHKEBKACG_OFFSET UNITYSDK_OFFSET(0xBDADEA0)
#define IIDENDIJHHJ_AKFNOMNKGOL_OFFSET UNITYSDK_OFFSET(0xBDAE080)
#define IIDENDIJHHJ_NOONNHNJJPP_OFFSET UNITYSDK_OFFSET(0xBDAE250)
#define IIDENDIJHHJ_FGFEKMFGENL_OFFSET UNITYSDK_OFFSET(0xBDAE420)
#define IIDENDIJHHJ_FKEMOEOFEOJ_OFFSET UNITYSDK_OFFSET(0xBDAE4B0)
#define IIDENDIJHHJ_KMFFHAFGPCF_OFFSET UNITYSDK_OFFSET(0xBDAE540)
#define IIDENDIJHHJ_IFFCNMIFPBF_OFFSET UNITYSDK_OFFSET(0xBDAE5B0)
#define IIDENDIJHHJ_PJHPBHFMKLO_OFFSET UNITYSDK_OFFSET(0xBDAE660)
#define IIDENDIJHHJ_GCPJAHDLNFK_OFFSET UNITYSDK_OFFSET(0xBDAE6D0)

namespace offsets {
struct IIDENDIJHHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78472u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDADA90u;
    static constexpr ::std::uintptr_t kRva_GLGGODFGCCN = 0xBDADAA0u;
    static constexpr int kSlot_GLGGODFGCCN = 5;
    static constexpr ::std::uintptr_t kRva_IPIPLFACGAO = 0xBDADB60u;
    static constexpr int kSlot_IPIPLFACGAO = 6;
    static constexpr ::std::uintptr_t kRva_KPPPCODAEAJ = 0xBDADD30u;
    static constexpr int kSlot_KPPPCODAEAJ = 7;
    static constexpr ::std::uintptr_t kRva_BDGBLBNBELJ = 0xBDADDE0u;
    static constexpr int kSlot_BDGBLBNBELJ = 8;
    static constexpr ::std::uintptr_t kRva_LGKHKEBKACG = 0xBDADEA0u;
    static constexpr int kSlot_LGKHKEBKACG = 9;
    static constexpr ::std::uintptr_t kRva_AKFNOMNKGOL = 0xBDAE080u;
    static constexpr int kSlot_AKFNOMNKGOL = 10;
    static constexpr ::std::uintptr_t kRva_NOONNHNJJPP = 0xBDAE250u;
    static constexpr int kSlot_NOONNHNJJPP = 11;
    static constexpr ::std::uintptr_t kRva_FGFEKMFGENL = 0xBDAE420u;
    static constexpr int kSlot_FGFEKMFGENL = 12;
    static constexpr ::std::uintptr_t kRva_FKEMOEOFEOJ = 0xBDAE4B0u;
    static constexpr int kSlot_FKEMOEOFEOJ = 13;
    static constexpr ::std::uintptr_t kRva_KMFFHAFGPCF = 0xBDAE540u;
    static constexpr int kSlot_KMFFHAFGPCF = 14;
    static constexpr ::std::uintptr_t kRva_IFFCNMIFPBF = 0xBDAE5B0u;
    static constexpr int kSlot_IFFCNMIFPBF = 15;
    static constexpr ::std::uintptr_t kRva_PJHPBHFMKLO = 0xBDAE660u;
    static constexpr int kSlot_PJHPBHFMKLO = 16;
    static constexpr ::std::uintptr_t kRva_GCPJAHDLNFK = 0xBDAE6D0u;
    static constexpr int kSlot_GCPJAHDLNFK = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIDENDIJHHJ_TypeDefinitionIndex = 78472u;
#pragma pack(push, 1)
class IIDENDIJHHJ : public ::BHPMNMMGLHI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDADA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLGGODFGCCN = ::Il2CppObject* (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GLGGODFGCCN { static constexpr ::std::uintptr_t rva = 0xBDADAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GLGGODFGCCN"; using Fn = Fn_GLGGODFGCCN; };
    ::Il2CppObject* GLGGODFGCCN(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_GLGGODFGCCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_GLGGODFGCCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GLGGODFGCCN(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_IPIPLFACGAO = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IPIPLFACGAO { static constexpr ::std::uintptr_t rva = 0xBDADB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IPIPLFACGAO"; using Fn = Fn_IPIPLFACGAO; };
    ::Il2CppObject* IPIPLFACGAO(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_IPIPLFACGAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_IPIPLFACGAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IPIPLFACGAO(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KPPPCODAEAJ = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_KPPPCODAEAJ { static constexpr ::std::uintptr_t rva = 0xBDADD30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KPPPCODAEAJ"; using Fn = Fn_KPPPCODAEAJ; };
    ::Il2CppObject* KPPPCODAEAJ(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_KPPPCODAEAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_KPPPCODAEAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KPPPCODAEAJ(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BDGBLBNBELJ = ::Il2CppObject* (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BDGBLBNBELJ { static constexpr ::std::uintptr_t rva = 0xBDADDE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BDGBLBNBELJ"; using Fn = Fn_BDGBLBNBELJ; };
    ::Il2CppObject* BDGBLBNBELJ(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_BDGBLBNBELJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_BDGBLBNBELJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BDGBLBNBELJ(::System::UInt64 a1, ::System::UInt32 a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_LGKHKEBKACG = ::Il2CppObject* (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LGKHKEBKACG { static constexpr ::std::uintptr_t rva = 0xBDADEA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LGKHKEBKACG"; using Fn = Fn_LGKHKEBKACG; };
    ::Il2CppObject* LGKHKEBKACG(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_LGKHKEBKACG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_LGKHKEBKACG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LGKHKEBKACG(::System::UInt64 a1, ::System::UInt64 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_AKFNOMNKGOL = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AKFNOMNKGOL { static constexpr ::std::uintptr_t rva = 0xBDAE080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AKFNOMNKGOL"; using Fn = Fn_AKFNOMNKGOL; };
    ::Il2CppObject* AKFNOMNKGOL(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_AKFNOMNKGOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_AKFNOMNKGOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AKFNOMNKGOL(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NOONNHNJJPP = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_NOONNHNJJPP { static constexpr ::std::uintptr_t rva = 0xBDAE250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NOONNHNJJPP"; using Fn = Fn_NOONNHNJJPP; };
    ::Il2CppObject* NOONNHNJJPP(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_NOONNHNJJPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_NOONNHNJJPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NOONNHNJJPP(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_FGFEKMFGENL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FGFEKMFGENL { static constexpr ::std::uintptr_t rva = 0xBDAE420u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FGFEKMFGENL"; using Fn = Fn_FGFEKMFGENL; };
    ::Il2CppObject* FGFEKMFGENL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_FGFEKMFGENL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_FGFEKMFGENL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FGFEKMFGENL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FKEMOEOFEOJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FKEMOEOFEOJ { static constexpr ::std::uintptr_t rva = 0xBDAE4B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FKEMOEOFEOJ"; using Fn = Fn_FKEMOEOFEOJ; };
    ::Il2CppObject* FKEMOEOFEOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_FKEMOEOFEOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_FKEMOEOFEOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FKEMOEOFEOJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KMFFHAFGPCF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFFHAFGPCF { static constexpr ::std::uintptr_t rva = 0xBDAE540u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KMFFHAFGPCF"; using Fn = Fn_KMFFHAFGPCF; };
    ::Il2CppObject* KMFFHAFGPCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_KMFFHAFGPCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_KMFFHAFGPCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KMFFHAFGPCF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_IFFCNMIFPBF = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFFCNMIFPBF { static constexpr ::std::uintptr_t rva = 0xBDAE5B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IFFCNMIFPBF"; using Fn = Fn_IFFCNMIFPBF; };
    ::Il2CppObject* IFFCNMIFPBF(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_IFFCNMIFPBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_IFFCNMIFPBF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IFFCNMIFPBF(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_PJHPBHFMKLO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PJHPBHFMKLO { static constexpr ::std::uintptr_t rva = 0xBDAE660u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PJHPBHFMKLO"; using Fn = Fn_PJHPBHFMKLO; };
    ::Il2CppObject* PJHPBHFMKLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_PJHPBHFMKLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_PJHPBHFMKLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PJHPBHFMKLO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GCPJAHDLNFK = ::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GCPJAHDLNFK { static constexpr ::std::uintptr_t rva = 0xBDAE6D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GCPJAHDLNFK"; using Fn = Fn_GCPJAHDLNFK; };
    ::Il2CppObject* GCPJAHDLNFK(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIDENDIJHHJ_GCPJAHDLNFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIDENDIJHHJ_GCPJAHDLNFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GCPJAHDLNFK(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIDENDIJHHJ) == 0x20, "IIDENDIJHHJ size mismatch");
UNITYSDK_DIAG_POP
