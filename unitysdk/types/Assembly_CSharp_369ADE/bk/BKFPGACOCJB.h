#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFPAFGCOKHK.h"

#define BKFPGACOCJB_CTOR_OFFSET UNITYSDK_OFFSET(0xC81BE00)
#define BKFPGACOCJB_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC81BA40)
#define BKFPGACOCJB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC81BBB0)
#define BKFPGACOCJB_NEDKCFIHLPJ_OFFSET UNITYSDK_OFFSET(0xC81BD40)

namespace offsets {
struct BKFPGACOCJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77597u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMCMKJPOKOH = 0x40u;
    static constexpr ::std::size_t kField_KOAGGMPHDGK = 0x48u;
    static constexpr ::std::size_t kField_IALPGENFJPA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC81BE00u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC81BA40u;
    static constexpr int kSlot_DAMDMJJKLON = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC81BBB0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_NEDKCFIHLPJ = 0xC81BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKFPGACOCJB_TypeDefinitionIndex = 77597u;
#pragma pack(push, 1)
class BKFPGACOCJB : public ::FFPAFGCOKHK {
public:
    ::Il2CppArray<::System::UInt32>* IMCMKJPOKOH; // 0x40
    ::Il2CppList<::System::Single>* KOAGGMPHDGK; // 0x48
    ::System::Single IALPGENFJPA; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC81BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFPGACOCJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFPGACOCJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC81BA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFPGACOCJB_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFPGACOCJB_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC81BBB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFPGACOCJB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFPGACOCJB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_NEDKCFIHLPJ = ::System::Void (*)(void*, ::System::UInt32, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*);
    struct Hook_NEDKCFIHLPJ { static constexpr ::std::uintptr_t rva = 0xC81BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDKCFIHLPJ"; using Fn = Fn_NEDKCFIHLPJ; };
    ::System::Void NEDKCFIHLPJ(::System::UInt32 a1, ::CFALFIPEHJH* a2, ::CFALFIPEHJH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKFPGACOCJB_NEDKCFIHLPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CFALFIPEHJH*, ::CFALFIPEHJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKFPGACOCJB_NEDKCFIHLPJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKFPGACOCJB) == 0x58, "BKFPGACOCJB size mismatch");
static_assert(offsetof(BKFPGACOCJB, IMCMKJPOKOH) == 0x40, "BKFPGACOCJB.IMCMKJPOKOH offset mismatch");
static_assert(offsetof(BKFPGACOCJB, KOAGGMPHDGK) == 0x48, "BKFPGACOCJB.KOAGGMPHDGK offset mismatch");
static_assert(offsetof(BKFPGACOCJB, IALPGENFJPA) == 0x50, "BKFPGACOCJB.IALPGENFJPA offset mismatch");
UNITYSDK_DIAG_POP
