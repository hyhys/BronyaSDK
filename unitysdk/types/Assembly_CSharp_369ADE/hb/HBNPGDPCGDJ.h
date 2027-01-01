#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBNPGDPCGDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x176767B0)
#define HBNPGDPCGDJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x17677660)
#define HBNPGDPCGDJ_FMJPMFEDIJL_OFFSET UNITYSDK_OFFSET(0x17676660)
#define HBNPGDPCGDJ_ENADMKAJNBD_OFFSET UNITYSDK_OFFSET(0x17676800)
#define HBNPGDPCGDJ_EOAEHJHKIBC_OFFSET UNITYSDK_OFFSET(0x17676850)
#define HBNPGDPCGDJ_GBDJNGPCOLM_OFFSET UNITYSDK_OFFSET(0x17676990)
#define HBNPGDPCGDJ_NOHBFKBBGPL_OFFSET UNITYSDK_OFFSET(0x17676BB0)
#define HBNPGDPCGDJ_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x17676DD0)
#define HBNPGDPCGDJ_PMFJEAIKHKA_OFFSET UNITYSDK_OFFSET(0x17676E60)
#define HBNPGDPCGDJ_ANHEGLLNFJE_OFFSET UNITYSDK_OFFSET(0x17676F70)
#define HBNPGDPCGDJ_NADGINOCDIB_OFFSET UNITYSDK_OFFSET(0x17677000)
#define HBNPGDPCGDJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17677470)

namespace offsets {
struct HBNPGDPCGDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76924u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDGBEEMINOA = 0x10u;
    static constexpr ::std::size_t kField_OELCBNCFOEA = 0x18u;
    static constexpr ::std::size_t kField_AHIPHBAEDPM = 0x20u;
    static constexpr ::std::size_t kField_KKCFCJFAAKA = 0x28u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x77060u;
    static constexpr ::std::uint32_t kStatic_MMNNADCNGLC = 0x16100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176767B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17677660u;
    static constexpr ::std::uintptr_t kRva_FMJPMFEDIJL = 0x17676660u;
    static constexpr ::std::uintptr_t kRva_ENADMKAJNBD = 0x17676800u;
    static constexpr ::std::uintptr_t kRva_EOAEHJHKIBC = 0x17676850u;
    static constexpr ::std::uintptr_t kRva_GBDJNGPCOLM = 0x17676990u;
    static constexpr ::std::uintptr_t kRva_NOHBFKBBGPL = 0x17676BB0u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x17676DD0u;
    static constexpr ::std::uintptr_t kRva_PMFJEAIKHKA = 0x17676E60u;
    static constexpr ::std::uintptr_t kRva_ANHEGLLNFJE = 0x17676F70u;
    static constexpr ::std::uintptr_t kRva_NADGINOCDIB = 0x17677000u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17677470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBNPGDPCGDJ_TypeDefinitionIndex = 76924u;
#pragma pack(push, 1)
class HBNPGDPCGDJ : public ::Il2CppObject {
public:
    ::RPG::Client::DynamicFloatingObject::WaterSimOverrideParam* MDGBEEMINOA; // 0x10
    ::WaveSimPanel* OELCBNCFOEA; // 0x18
    ::Il2CppList<::RPG::Client::DynamicFloatingObject::DynamicFloatingObject*>* AHIPHBAEDPM; // 0x20
    ::System::Boolean KKCFCJFAAKA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HBNPGDPCGDJ** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::HBNPGDPCGDJ**>(::Il2CppClass::GetStaticFieldFromIndex(HBNPGDPCGDJ_TypeDefinitionIndex, 0x77060u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MMNNADCNGLC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HBNPGDPCGDJ_TypeDefinitionIndex, 0x16100u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176767B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17677660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FMJPMFEDIJL = ::HBNPGDPCGDJ* (*)(const ::MethodInfo*);
    struct Hook_FMJPMFEDIJL { static constexpr ::std::uintptr_t rva = 0x17676660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJPMFEDIJL"; using Fn = Fn_FMJPMFEDIJL; };
    static ::HBNPGDPCGDJ* FMJPMFEDIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_FMJPMFEDIJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBNPGDPCGDJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_FMJPMFEDIJL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ENADMKAJNBD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENADMKAJNBD { static constexpr ::std::uintptr_t rva = 0x17676800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENADMKAJNBD"; using Fn = Fn_ENADMKAJNBD; };
    ::System::Int32 ENADMKAJNBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_ENADMKAJNBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_ENADMKAJNBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOAEHJHKIBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOAEHJHKIBC { static constexpr ::std::uintptr_t rva = 0x17676850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOAEHJHKIBC"; using Fn = Fn_EOAEHJHKIBC; };
    ::System::Void EOAEHJHKIBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_EOAEHJHKIBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_EOAEHJHKIBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBDJNGPCOLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBDJNGPCOLM { static constexpr ::std::uintptr_t rva = 0x17676990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBDJNGPCOLM"; using Fn = Fn_GBDJNGPCOLM; };
    ::System::Void GBDJNGPCOLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_GBDJNGPCOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_GBDJNGPCOLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOHBFKBBGPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOHBFKBBGPL { static constexpr ::std::uintptr_t rva = 0x17676BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHBFKBBGPL"; using Fn = Fn_NOHBFKBBGPL; };
    ::System::Void NOHBFKBBGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_NOHBFKBBGPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_NOHBFKBBGPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x17676DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMFJEAIKHKA = ::System::Void (*)(void*, ::RPG::Client::DynamicFloatingObject::DynamicFloatingObject*, const ::MethodInfo*);
    struct Hook_PMFJEAIKHKA { static constexpr ::std::uintptr_t rva = 0x17676E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFJEAIKHKA"; using Fn = Fn_PMFJEAIKHKA; };
    ::System::Void PMFJEAIKHKA(::RPG::Client::DynamicFloatingObject::DynamicFloatingObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_PMFJEAIKHKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DynamicFloatingObject::DynamicFloatingObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_PMFJEAIKHKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANHEGLLNFJE = ::System::Void (*)(void*, ::RPG::Client::DynamicFloatingObject::DynamicFloatingObject*, const ::MethodInfo*);
    struct Hook_ANHEGLLNFJE { static constexpr ::std::uintptr_t rva = 0x17676F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHEGLLNFJE"; using Fn = Fn_ANHEGLLNFJE; };
    ::System::Void ANHEGLLNFJE(::RPG::Client::DynamicFloatingObject::DynamicFloatingObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_ANHEGLLNFJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DynamicFloatingObject::DynamicFloatingObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_ANHEGLLNFJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NADGINOCDIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NADGINOCDIB { static constexpr ::std::uintptr_t rva = 0x17677000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADGINOCDIB"; using Fn = Fn_NADGINOCDIB; };
    ::System::Void NADGINOCDIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_NADGINOCDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_NADGINOCDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17677470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNPGDPCGDJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNPGDPCGDJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBNPGDPCGDJ) == 0x30, "HBNPGDPCGDJ size mismatch");
static_assert(offsetof(HBNPGDPCGDJ, MDGBEEMINOA) == 0x10, "HBNPGDPCGDJ.MDGBEEMINOA offset mismatch");
static_assert(offsetof(HBNPGDPCGDJ, OELCBNCFOEA) == 0x18, "HBNPGDPCGDJ.OELCBNCFOEA offset mismatch");
static_assert(offsetof(HBNPGDPCGDJ, AHIPHBAEDPM) == 0x20, "HBNPGDPCGDJ.AHIPHBAEDPM offset mismatch");
static_assert(offsetof(HBNPGDPCGDJ, KKCFCJFAAKA) == 0x28, "HBNPGDPCGDJ.KKCFCJFAAKA offset mismatch");
UNITYSDK_DIAG_POP
