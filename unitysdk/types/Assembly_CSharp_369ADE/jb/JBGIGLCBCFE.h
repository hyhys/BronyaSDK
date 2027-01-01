#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jp/JPNPHHIBPEK.h"

#define JBGIGLCBCFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7C030)
#define JBGIGLCBCFE_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0xBF7C040)
#define JBGIGLCBCFE_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xBF7C1F0)
#define JBGIGLCBCFE_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xBF7C3A0)
#define JBGIGLCBCFE_KPAOCJEJCNA_OFFSET UNITYSDK_OFFSET(0xBF7C510)

namespace offsets {
struct JBGIGLCBCFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIGJHPJGDNH = 0x20u;
    static constexpr ::std::size_t kField_IJFPHMMKJKC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7C030u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0xBF7C040u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xBF7C1F0u;
    static constexpr int kSlot_AGHABIKPPNO = 16;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xBF7C3A0u;
    static constexpr int kSlot_EPJFIHHDMAK = 17;
    static constexpr ::std::uintptr_t kRva_KPAOCJEJCNA = 0xBF7C510u;
    static constexpr int kSlot_KPAOCJEJCNA = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBGIGLCBCFE_TypeDefinitionIndex = 75711u;
#pragma pack(push, 1)
class JBGIGLCBCFE : public ::JPNPHHIBPEK {
public:
    ::MGAAIFCJDDL* BIGJHPJGDNH; // 0x20
    ::System::UInt32 IJFPHMMKJKC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGIGLCBCFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGIGLCBCFE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0xBF7C040u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGIGLCBCFE_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGIGLCBCFE_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xBF7C1F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGIGLCBCFE_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGIGLCBCFE_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xBF7C3A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGIGLCBCFE_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGIGLCBCFE_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_KPAOCJEJCNA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPAOCJEJCNA { static constexpr ::std::uintptr_t rva = 0xBF7C510u; static constexpr int slot = 19; static constexpr ::std::string_view name = "KPAOCJEJCNA"; using Fn = Fn_KPAOCJEJCNA; };
    ::System::Void KPAOCJEJCNA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBGIGLCBCFE_KPAOCJEJCNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBGIGLCBCFE_KPAOCJEJCNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPAOCJEJCNA(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBGIGLCBCFE) == 0x30, "JBGIGLCBCFE size mismatch");
static_assert(offsetof(JBGIGLCBCFE, BIGJHPJGDNH) == 0x20, "JBGIGLCBCFE.BIGJHPJGDNH offset mismatch");
static_assert(offsetof(JBGIGLCBCFE, IJFPHMMKJKC) == 0x28, "JBGIGLCBCFE.IJFPHMMKJKC offset mismatch");
UNITYSDK_DIAG_POP
