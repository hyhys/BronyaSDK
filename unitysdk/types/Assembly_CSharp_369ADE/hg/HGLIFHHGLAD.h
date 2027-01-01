#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGLIFHHGLAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1776F4C0)
#define HGLIFHHGLAD_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x1776CEC0)
#define HGLIFHHGLAD_AKBNLLLILFE_OFFSET UNITYSDK_OFFSET(0x1776DDA0)
#define HGLIFHHGLAD_FGHGBHNNKAD_OFFSET UNITYSDK_OFFSET(0x1776E2F0)
#define HGLIFHHGLAD_NDKLAIJOALK_OFFSET UNITYSDK_OFFSET(0x1776E380)
#define HGLIFHHGLAD_GCKJFDHNDLO_OFFSET UNITYSDK_OFFSET(0x1776E870)
#define HGLIFHHGLAD_MMJILOJFLJD_OFFSET UNITYSDK_OFFSET(0x1776EA10)
#define HGLIFHHGLAD_PLDKCHKGPIH_OFFSET UNITYSDK_OFFSET(0x1776EF60)
#define HGLIFHHGLAD_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0x1776E1A0)
#define HGLIFHHGLAD_EDEKGEAFKHN_OFFSET UNITYSDK_OFFSET(0x1776D040)

namespace offsets {
struct HGLIFHHGLAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79961u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHCMNIPPDIM = 0x10u;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x18u;
    static constexpr ::std::size_t kField_LJAFLGFOJNB = 0x20u;
    static constexpr ::std::size_t kField_DALKJPIGDNO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1776F4C0u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0x1776CEC0u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
    static constexpr ::std::uintptr_t kRva_AKBNLLLILFE = 0x1776DDA0u;
    static constexpr ::std::uintptr_t kRva_FGHGBHNNKAD = 0x1776E2F0u;
    static constexpr ::std::uintptr_t kRva_NDKLAIJOALK = 0x1776E380u;
    static constexpr ::std::uintptr_t kRva_GCKJFDHNDLO = 0x1776E870u;
    static constexpr ::std::uintptr_t kRva_MMJILOJFLJD = 0x1776EA10u;
    static constexpr ::std::uintptr_t kRva_PLDKCHKGPIH = 0x1776EF60u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0x1776E1A0u;
    static constexpr ::std::uintptr_t kRva_EDEKGEAFKHN = 0x1776D040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGLIFHHGLAD_TypeDefinitionIndex = 79961u;
#pragma pack(push, 1)
class HGLIFHHGLAD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::HGLIFHHGLAD__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::HGLIFHHGLAD__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass8_0 = ::HGLIFHHGLAD__u_u_c_u_DisplayClass8_0;
    ::Il2CppDictionary<::System::UInt32, ::AKHEOAIPAPA*>* OHCMNIPPDIM; // 0x10
    ::Il2CppDictionary<::GLBAOKOHKCF, ::ENGFCDJAFCG*>* IAFNNMFIMOI; // 0x18
    ::Il2CppDictionary<::GLBAOKOHKCF, ::Il2CppObject*>* LJAFLGFOJNB; // 0x20
    ::System::Boolean DALKJPIGDNO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1776F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0x1776CEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::GLBAOKOHKCF a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AKBNLLLILFE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKBNLLLILFE { static constexpr ::std::uintptr_t rva = 0x1776DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBNLLLILFE"; using Fn = Fn_AKBNLLLILFE; };
    ::System::Void AKBNLLLILFE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_AKBNLLLILFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_AKBNLLLILFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGHGBHNNKAD = ::System::Void (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*);
    struct Hook_FGHGBHNNKAD { static constexpr ::std::uintptr_t rva = 0x1776E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHGBHNNKAD"; using Fn = Fn_FGHGBHNNKAD; };
    ::System::Void FGHGBHNNKAD(::AKHEOAIPAPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_FGHGBHNNKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_FGHGBHNNKAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDKLAIJOALK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NDKLAIJOALK { static constexpr ::std::uintptr_t rva = 0x1776E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDKLAIJOALK"; using Fn = Fn_NDKLAIJOALK; };
    ::System::Void NDKLAIJOALK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_NDKLAIJOALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_NDKLAIJOALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCKJFDHNDLO = ::AKHEOAIPAPA* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_GCKJFDHNDLO { static constexpr ::std::uintptr_t rva = 0x1776E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKJFDHNDLO"; using Fn = Fn_GCKJFDHNDLO; };
    ::AKHEOAIPAPA* GCKJFDHNDLO(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_GCKJFDHNDLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKHEOAIPAPA* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_GCKJFDHNDLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMJILOJFLJD = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_MMJILOJFLJD { static constexpr ::std::uintptr_t rva = 0x1776EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMJILOJFLJD"; using Fn = Fn_MMJILOJFLJD; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* MMJILOJFLJD(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_MMJILOJFLJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_MMJILOJFLJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLDKCHKGPIH = ::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_PLDKCHKGPIH { static constexpr ::std::uintptr_t rva = 0x1776EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDKCHKGPIH"; using Fn = Fn_PLDKCHKGPIH; };
    ::Il2CppList<::RPG::GameCore::FixPoint>* PLDKCHKGPIH(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_PLDKCHKGPIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FixPoint>* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_PLDKCHKGPIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0x1776E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDEKGEAFKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDEKGEAFKHN { static constexpr ::std::uintptr_t rva = 0x1776D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEKGEAFKHN"; using Fn = Fn_EDEKGEAFKHN; };
    ::System::Void EDEKGEAFKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGLIFHHGLAD_EDEKGEAFKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGLIFHHGLAD_EDEKGEAFKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGLIFHHGLAD) == 0x30, "HGLIFHHGLAD size mismatch");
static_assert(offsetof(HGLIFHHGLAD, OHCMNIPPDIM) == 0x10, "HGLIFHHGLAD.OHCMNIPPDIM offset mismatch");
static_assert(offsetof(HGLIFHHGLAD, IAFNNMFIMOI) == 0x18, "HGLIFHHGLAD.IAFNNMFIMOI offset mismatch");
static_assert(offsetof(HGLIFHHGLAD, LJAFLGFOJNB) == 0x20, "HGLIFHHGLAD.LJAFLGFOJNB offset mismatch");
static_assert(offsetof(HGLIFHHGLAD, DALKJPIGDNO) == 0x28, "HGLIFHHGLAD.DALKJPIGDNO offset mismatch");
UNITYSDK_DIAG_POP
