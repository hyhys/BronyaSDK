#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define ALOGEFGNAAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1708AC10)
#define ALOGEFGNAAP_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0x1708AB70)

namespace offsets {
struct ALOGEFGNAAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708AC10u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0x1708AB70u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALOGEFGNAAP_TypeDefinitionIndex = 81996u;
#pragma pack(push, 1)
class ALOGEFGNAAP : public ::HBLDGJCDJPF {
public:
    ::RPG::GameCore::ChimeraDuelFireEffectNode* EABKOHGCHFP; // 0x10
    ::Il2CppList<::System::Int32>* KPJHIOKBJEI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOGEFGNAAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOGEFGNAAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0x1708AB70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALOGEFGNAAP_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALOGEFGNAAP_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALOGEFGNAAP) == 0x20, "ALOGEFGNAAP size mismatch");
static_assert(offsetof(ALOGEFGNAAP, EABKOHGCHFP) == 0x10, "ALOGEFGNAAP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(ALOGEFGNAAP, KPJHIOKBJEI) == 0x18, "ALOGEFGNAAP.KPJHIOKBJEI offset mismatch");
UNITYSDK_DIAG_POP
