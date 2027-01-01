#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define NGLADGNHAML_CTOR_OFFSET UNITYSDK_OFFSET(0xCC31700)
#define NGLADGNHAML_JCLLIEODOAL_OFFSET UNITYSDK_OFFSET(0xCC31710)
#define NGLADGNHAML_ENEILDHIDON_OFFSET UNITYSDK_OFFSET(0xCC31C60)
#define NGLADGNHAML_DPFOPKIHKNO_OFFSET UNITYSDK_OFFSET(0xCC31FD0)

namespace offsets {
struct NGLADGNHAML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKKLAPJGLDB = 0x10u;
    static constexpr ::std::size_t kField_KOENNKLADCN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC31700u;
    static constexpr ::std::uintptr_t kRva_JCLLIEODOAL = 0xCC31710u;
    static constexpr ::std::uintptr_t kRva_ENEILDHIDON = 0xCC31C60u;
    static constexpr ::std::uintptr_t kRva_DPFOPKIHKNO = 0xCC31FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGLADGNHAML_TypeDefinitionIndex = 78328u;
#pragma pack(push, 1)
class NGLADGNHAML : public ::Il2CppObject {
public:
    ::BGKBEIOJOFH* FKKLAPJGLDB; // 0x10
    ::ONIGPALDGNK* KOENNKLADCN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ONIGPALDGNK*, ::BGKBEIOJOFH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC31700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ONIGPALDGNK* a1, ::BGKBEIOJOFH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLADGNHAML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ONIGPALDGNK*, ::BGKBEIOJOFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLADGNHAML_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCLLIEODOAL = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JCLLIEODOAL { static constexpr ::std::uintptr_t rva = 0xCC31710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLLIEODOAL"; using Fn = Fn_JCLLIEODOAL; };
    ::Il2CppObject* JCLLIEODOAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLADGNHAML_JCLLIEODOAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLADGNHAML_JCLLIEODOAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENEILDHIDON = ::CKFCPCNGNEC (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_ENEILDHIDON { static constexpr ::std::uintptr_t rva = 0xCC31C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEILDHIDON"; using Fn = Fn_ENEILDHIDON; };
    ::CKFCPCNGNEC ENEILDHIDON(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLADGNHAML_ENEILDHIDON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CKFCPCNGNEC (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLADGNHAML_ENEILDHIDON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPFOPKIHKNO = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DPFOPKIHKNO { static constexpr ::std::uintptr_t rva = 0xCC31FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOPKIHKNO"; using Fn = Fn_DPFOPKIHKNO; };
    static ::System::Void DPFOPKIHKNO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLADGNHAML_DPFOPKIHKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLADGNHAML_DPFOPKIHKNO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGLADGNHAML) == 0x20, "NGLADGNHAML size mismatch");
static_assert(offsetof(NGLADGNHAML, FKKLAPJGLDB) == 0x10, "NGLADGNHAML.FKKLAPJGLDB offset mismatch");
static_assert(offsetof(NGLADGNHAML, KOENNKLADCN) == 0x18, "NGLADGNHAML.KOENNKLADCN offset mismatch");
UNITYSDK_DIAG_POP
