#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJKGHIFLLAO_CTOR_OFFSET UNITYSDK_OFFSET(0x177F8B70)
#define HJKGHIFLLAO_DANDPNJAPGA_OFFSET UNITYSDK_OFFSET(0x177F5FF0)
#define HJKGHIFLLAO_BDHGHGHKLBJ_OFFSET UNITYSDK_OFFSET(0x177F63F0)
#define HJKGHIFLLAO_KMBEOLNCACF_OFFSET UNITYSDK_OFFSET(0x177F65E0)
#define HJKGHIFLLAO_FNPLIANMKHN_OFFSET UNITYSDK_OFFSET(0x177F6720)
#define HJKGHIFLLAO_BJJKGOPDONF_OFFSET UNITYSDK_OFFSET(0x177F6800)
#define HJKGHIFLLAO_MNJOMEBFCHG_OFFSET UNITYSDK_OFFSET(0x177F6910)
#define HJKGHIFLLAO_JKKNIIHJOKG_OFFSET UNITYSDK_OFFSET(0x177F6A10)
#define HJKGHIFLLAO_CLFFEDGPAJM_OFFSET UNITYSDK_OFFSET(0x177F6340)
#define HJKGHIFLLAO_LAMBOEBMBPB_OFFSET UNITYSDK_OFFSET(0x177F6AF0)
#define HJKGHIFLLAO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x177F71D0)
#define HJKGHIFLLAO_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x177F7560)
#define HJKGHIFLLAO_FJGGODFCDCJ_OFFSET UNITYSDK_OFFSET(0x177F8630)

namespace offsets {
struct HJKGHIFLLAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83216u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DONIAOJDKJM = 0x10u;
    static constexpr ::std::size_t kField_HHNFCMJENJI = 0x18u;
    static constexpr ::std::size_t kField_HHFINENIGFL = 0x20u;
    static constexpr ::std::size_t kField_MPCPDFDGDMB = 0x28u;
    static constexpr ::std::size_t kField_DFHHJKLFEJE = 0x2Cu;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x30u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x34u;
    static constexpr ::std::size_t kField_FIMNPJLNLEE = 0x38u;
    static constexpr ::std::size_t kField_ENCBBDGAPHF = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177F8B70u;
    static constexpr ::std::uintptr_t kRva_DANDPNJAPGA = 0x177F5FF0u;
    static constexpr ::std::uintptr_t kRva_BDHGHGHKLBJ = 0x177F63F0u;
    static constexpr ::std::uintptr_t kRva_KMBEOLNCACF = 0x177F65E0u;
    static constexpr ::std::uintptr_t kRva_FNPLIANMKHN = 0x177F6720u;
    static constexpr ::std::uintptr_t kRva_BJJKGOPDONF = 0x177F6800u;
    static constexpr ::std::uintptr_t kRva_MNJOMEBFCHG = 0x177F6910u;
    static constexpr ::std::uintptr_t kRva_JKKNIIHJOKG = 0x177F6A10u;
    static constexpr ::std::uintptr_t kRva_CLFFEDGPAJM = 0x177F6340u;
    static constexpr ::std::uintptr_t kRva_LAMBOEBMBPB = 0x177F6AF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x177F71D0u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x177F7560u;
    static constexpr ::std::uintptr_t kRva_FJGGODFCDCJ = 0x177F8630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJKGHIFLLAO_TypeDefinitionIndex = 83216u;
#pragma pack(push, 1)
class HJKGHIFLLAO : public ::Il2CppObject {
public:
    using u_u_c = ::HJKGHIFLLAO__u_u_c;
    ::Il2CppList<::Il2CppObject*>* DONIAOJDKJM; // 0x10
    ::Il2CppList<::System::UInt32>* HHNFCMJENJI; // 0x18
    ::Il2CppList<::System::UInt32>* HHFINENIGFL; // 0x20
    ::System::Int32 MPCPDFDGDMB; // 0x28
    ::System::UInt32 DFHHJKLFEJE; // 0x2C
    ::System::UInt32 GDBJDAOOCOH; // 0x30
    ::System::UInt32 LLDCHLHNADA; // 0x34
    ::System::UInt32 FIMNPJLNLEE; // 0x38
    ::System::Int32 ENCBBDGAPHF; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177F8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DANDPNJAPGA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DANDPNJAPGA { static constexpr ::std::uintptr_t rva = 0x177F5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DANDPNJAPGA"; using Fn = Fn_DANDPNJAPGA; };
    ::System::Void DANDPNJAPGA(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_DANDPNJAPGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_DANDPNJAPGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDHGHGHKLBJ = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BDHGHGHKLBJ { static constexpr ::std::uintptr_t rva = 0x177F63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHGHGHKLBJ"; using Fn = Fn_BDHGHGHKLBJ; };
    ::Il2CppObject* BDHGHGHKLBJ(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_BDHGHGHKLBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_BDHGHGHKLBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KMBEOLNCACF = ::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KMBEOLNCACF { static constexpr ::std::uintptr_t rva = 0x177F65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBEOLNCACF"; using Fn = Fn_KMBEOLNCACF; };
    ::System::UInt32 KMBEOLNCACF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_KMBEOLNCACF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_KMBEOLNCACF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNPLIANMKHN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FNPLIANMKHN { static constexpr ::std::uintptr_t rva = 0x177F6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPLIANMKHN"; using Fn = Fn_FNPLIANMKHN; };
    ::System::Void FNPLIANMKHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_FNPLIANMKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_FNPLIANMKHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJJKGOPDONF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJJKGOPDONF { static constexpr ::std::uintptr_t rva = 0x177F6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJJKGOPDONF"; using Fn = Fn_BJJKGOPDONF; };
    ::System::Void BJJKGOPDONF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_BJJKGOPDONF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_BJJKGOPDONF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNJOMEBFCHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNJOMEBFCHG { static constexpr ::std::uintptr_t rva = 0x177F6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJOMEBFCHG"; using Fn = Fn_MNJOMEBFCHG; };
    ::System::Void MNJOMEBFCHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_MNJOMEBFCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_MNJOMEBFCHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKKNIIHJOKG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JKKNIIHJOKG { static constexpr ::std::uintptr_t rva = 0x177F6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKNIIHJOKG"; using Fn = Fn_JKKNIIHJOKG; };
    ::System::Boolean JKKNIIHJOKG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_JKKNIIHJOKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_JKKNIIHJOKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLFFEDGPAJM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CLFFEDGPAJM { static constexpr ::std::uintptr_t rva = 0x177F6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFFEDGPAJM"; using Fn = Fn_CLFFEDGPAJM; };
    ::System::Single CLFFEDGPAJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_CLFFEDGPAJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_CLFFEDGPAJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAMBOEBMBPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAMBOEBMBPB { static constexpr ::std::uintptr_t rva = 0x177F6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMBOEBMBPB"; using Fn = Fn_LAMBOEBMBPB; };
    ::System::Void LAMBOEBMBPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_LAMBOEBMBPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_LAMBOEBMBPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x177F71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x177F7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FJGGODFCDCJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FJGGODFCDCJ { static constexpr ::std::uintptr_t rva = 0x177F8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJGGODFCDCJ"; using Fn = Fn_FJGGODFCDCJ; };
    ::System::String* FJGGODFCDCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJKGHIFLLAO_FJGGODFCDCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJKGHIFLLAO_FJGGODFCDCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJKGHIFLLAO) == 0x40, "HJKGHIFLLAO size mismatch");
static_assert(offsetof(HJKGHIFLLAO, DONIAOJDKJM) == 0x10, "HJKGHIFLLAO.DONIAOJDKJM offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, HHNFCMJENJI) == 0x18, "HJKGHIFLLAO.HHNFCMJENJI offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, HHFINENIGFL) == 0x20, "HJKGHIFLLAO.HHFINENIGFL offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, MPCPDFDGDMB) == 0x28, "HJKGHIFLLAO.MPCPDFDGDMB offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, DFHHJKLFEJE) == 0x2C, "HJKGHIFLLAO.DFHHJKLFEJE offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, GDBJDAOOCOH) == 0x30, "HJKGHIFLLAO.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, LLDCHLHNADA) == 0x34, "HJKGHIFLLAO.LLDCHLHNADA offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, FIMNPJLNLEE) == 0x38, "HJKGHIFLLAO.FIMNPJLNLEE offset mismatch");
static_assert(offsetof(HJKGHIFLLAO, ENCBBDGAPHF) == 0x3C, "HJKGHIFLLAO.ENCBBDGAPHF offset mismatch");
UNITYSDK_DIAG_POP
