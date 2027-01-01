#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define LHGFBHEMCLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A7B70)
#define LHGFBHEMCLJ_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xC6A7B80)

namespace offsets {
struct LHGFBHEMCLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82016u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6A7B70u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xC6A7B80u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHGFBHEMCLJ_TypeDefinitionIndex = 82016u;
#pragma pack(push, 1)
class LHGFBHEMCLJ : public ::HBLDGJCDJPF {
public:
    ::Il2CppList<::System::Int32>* KPJHIOKBJEI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6A7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHGFBHEMCLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHGFBHEMCLJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xC6A7B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHGFBHEMCLJ_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHGFBHEMCLJ_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHGFBHEMCLJ) == 0x18, "LHGFBHEMCLJ size mismatch");
static_assert(offsetof(LHGFBHEMCLJ, KPJHIOKBJEI) == 0x10, "LHGFBHEMCLJ.KPJHIOKBJEI offset mismatch");
UNITYSDK_DIAG_POP
