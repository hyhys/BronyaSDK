#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJOIECOGJN_BMAFCLMCAHM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFDAA0)
#define DMJOIECOGJN_BMAFCLMCAHM_CNPCJHEMFFN_OFFSET UNITYSDK_OFFSET(0x20DFDAC0)
#define DMJOIECOGJN_BMAFCLMCAHM_IPHLLEIAGGE_OFFSET UNITYSDK_OFFSET(0x20DFDF20)
#define DMJOIECOGJN_BMAFCLMCAHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20DFE180)

namespace offsets {
struct DMJOIECOGJN__BMAFCLMCAHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46045u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNPOJOFIAHM = 0x10u;
    static constexpr ::std::size_t kField_BNFHHKAAJNM = 0x18u;
    static constexpr ::std::size_t kField_JNGDDKMLMII = 0x20u;
    static constexpr ::std::size_t kField_HDAKHNOIENL = 0x28u;
    static constexpr ::std::size_t kField_MLFOJFCILOB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFDAA0u;
    static constexpr ::std::uintptr_t kRva_CNPCJHEMFFN = 0x20DFDAC0u;
    static constexpr ::std::uintptr_t kRva_IPHLLEIAGGE = 0x20DFDF20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20DFE180u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOIECOGJN__BMAFCLMCAHM_TypeDefinitionIndex = 46045u;
#pragma pack(push, 1)
class DMJOIECOGJN__BMAFCLMCAHM : public ::Il2CppObject {
public:
    ::Il2CppObject* DNPOJOFIAHM; // 0x10
    ::System::IDisposable* BNFHHKAAJNM; // 0x18
    ::DMJOIECOGJN* JNGDDKMLMII; // 0x20
    ::JKOIGLBCFAG* HDAKHNOIENL; // 0x28
    ::System::Int32 MLFOJFCILOB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DMJOIECOGJN*, ::Il2CppObject*, ::JKOIGLBCFAG*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DMJOIECOGJN* a1, ::Il2CppObject* a2, ::JKOIGLBCFAG* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_BMAFCLMCAHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMJOIECOGJN*, ::Il2CppObject*, ::JKOIGLBCFAG*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_BMAFCLMCAHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CNPCJHEMFFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNPCJHEMFFN { static constexpr ::std::uintptr_t rva = 0x20DFDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNPCJHEMFFN"; using Fn = Fn_CNPCJHEMFFN; };
    ::System::Void CNPCJHEMFFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_BMAFCLMCAHM_CNPCJHEMFFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_BMAFCLMCAHM_CNPCJHEMFFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPHLLEIAGGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPHLLEIAGGE { static constexpr ::std::uintptr_t rva = 0x20DFDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHLLEIAGGE"; using Fn = Fn_IPHLLEIAGGE; };
    ::System::Void IPHLLEIAGGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_BMAFCLMCAHM_IPHLLEIAGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_BMAFCLMCAHM_IPHLLEIAGGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20DFE180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_BMAFCLMCAHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_BMAFCLMCAHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOIECOGJN__BMAFCLMCAHM) == 0x38, "DMJOIECOGJN__BMAFCLMCAHM size mismatch");
static_assert(offsetof(DMJOIECOGJN__BMAFCLMCAHM, DNPOJOFIAHM) == 0x10, "DMJOIECOGJN__BMAFCLMCAHM.DNPOJOFIAHM offset mismatch");
static_assert(offsetof(DMJOIECOGJN__BMAFCLMCAHM, BNFHHKAAJNM) == 0x18, "DMJOIECOGJN__BMAFCLMCAHM.BNFHHKAAJNM offset mismatch");
static_assert(offsetof(DMJOIECOGJN__BMAFCLMCAHM, JNGDDKMLMII) == 0x20, "DMJOIECOGJN__BMAFCLMCAHM.JNGDDKMLMII offset mismatch");
static_assert(offsetof(DMJOIECOGJN__BMAFCLMCAHM, HDAKHNOIENL) == 0x28, "DMJOIECOGJN__BMAFCLMCAHM.HDAKHNOIENL offset mismatch");
static_assert(offsetof(DMJOIECOGJN__BMAFCLMCAHM, MLFOJFCILOB) == 0x30, "DMJOIECOGJN__BMAFCLMCAHM.MLFOJFCILOB offset mismatch");
UNITYSDK_DIAG_POP
