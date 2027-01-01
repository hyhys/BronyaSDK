#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DACDFPKGELK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JBNEGPAEHPC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF89E80)
#define JBNEGPAEHPC_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xBF8A050)
#define JBNEGPAEHPC_OOPJCBAIKMA_OFFSET UNITYSDK_OFFSET(0xBF8A190)

namespace offsets {
struct JBNEGPAEHPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85356u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOOAAMGICKC = 0x10u;
    static constexpr ::std::size_t kField_KMJDIEJMGLI = 0x18u;
    static constexpr ::std::size_t kField_IOABPJAFBOJ = 0x20u;
    static constexpr ::std::size_t kField_EAFNFCALNPF = 0x28u;
    static constexpr ::std::size_t kField_NDKKKNKFAPH = 0x30u;
    static constexpr ::std::size_t kField_JCDKACJFACD = 0x34u;
    static constexpr ::std::size_t kField_AGDMFOBNDLG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF89E80u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xBF8A050u;
    static constexpr int kSlot_AKJABINEGDJ = 4;
    static constexpr ::std::uintptr_t kRva_OOPJCBAIKMA = 0xBF8A190u;
    static constexpr int kSlot_OOPJCBAIKMA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBNEGPAEHPC_TypeDefinitionIndex = 85356u;
#pragma pack(push, 1)
class JBNEGPAEHPC : public ::Il2CppObject {
public:
    ::System::String* IOOAAMGICKC; // 0x10
    ::MNNMECAGEJG* KMJDIEJMGLI; // 0x18
    ::System::String* IOABPJAFBOJ; // 0x20
    ::MNNMECAGEJG* EAFNFCALNPF; // 0x28
    ::System::Single NDKKKNKFAPH; // 0x30
    ::System::Single JCDKACJFACD; // 0x34
    ::UnityEngine::Vector3 AGDMFOBNDLG; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF89E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBNEGPAEHPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBNEGPAEHPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::DACDFPKGELK (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xBF8A050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::DACDFPKGELK AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBNEGPAEHPC_AKJABINEGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DACDFPKGELK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBNEGPAEHPC_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DACDFPKGELK CallVirtual_AKJABINEGDJ() {
        return ::unitysdk::invoke_virtual<::DACDFPKGELK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOPJCBAIKMA = ::DACDFPKGELK (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOPJCBAIKMA { static constexpr ::std::uintptr_t rva = 0xBF8A190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOPJCBAIKMA"; using Fn = Fn_OOPJCBAIKMA; };
    ::DACDFPKGELK OOPJCBAIKMA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBNEGPAEHPC_OOPJCBAIKMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DACDFPKGELK (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBNEGPAEHPC_OOPJCBAIKMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DACDFPKGELK CallVirtual_OOPJCBAIKMA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::DACDFPKGELK>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBNEGPAEHPC) == 0x48, "JBNEGPAEHPC size mismatch");
static_assert(offsetof(JBNEGPAEHPC, IOOAAMGICKC) == 0x10, "JBNEGPAEHPC.IOOAAMGICKC offset mismatch");
static_assert(offsetof(JBNEGPAEHPC, KMJDIEJMGLI) == 0x18, "JBNEGPAEHPC.KMJDIEJMGLI offset mismatch");
static_assert(offsetof(JBNEGPAEHPC, IOABPJAFBOJ) == 0x20, "JBNEGPAEHPC.IOABPJAFBOJ offset mismatch");
static_assert(offsetof(JBNEGPAEHPC, EAFNFCALNPF) == 0x28, "JBNEGPAEHPC.EAFNFCALNPF offset mismatch");
static_assert(offsetof(JBNEGPAEHPC, NDKKKNKFAPH) == 0x30, "JBNEGPAEHPC.NDKKKNKFAPH offset mismatch");
static_assert(offsetof(JBNEGPAEHPC, JCDKACJFACD) == 0x34, "JBNEGPAEHPC.JCDKACJFACD offset mismatch");
static_assert(offsetof(JBNEGPAEHPC, AGDMFOBNDLG) == 0x38, "JBNEGPAEHPC.AGDMFOBNDLG offset mismatch");
UNITYSDK_DIAG_POP
