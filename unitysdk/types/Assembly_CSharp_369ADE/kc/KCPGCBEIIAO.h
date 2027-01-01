#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCPGCBEIIAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B6A80)
#define KCPGCBEIIAO_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC2B6AB0)

namespace offsets {
struct KCPGCBEIIAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65035u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPJFIBLGBPD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B6A80u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC2B6AB0u;
    static constexpr int kSlot_JJNFOPNOPBF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCPGCBEIIAO_TypeDefinitionIndex = 65035u;
#pragma pack(push, 1)
class KCPGCBEIIAO : public ::Il2CppObject {
public:
    ::System::UInt32 PPJFIBLGBPD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPGCBEIIAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPGCBEIIAO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC2B6AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCPGCBEIIAO_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCPGCBEIIAO_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JJNFOPNOPBF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCPGCBEIIAO) == 0x18, "KCPGCBEIIAO size mismatch");
static_assert(offsetof(KCPGCBEIIAO, PPJFIBLGBPD) == 0x10, "KCPGCBEIIAO.PPJFIBLGBPD offset mismatch");
UNITYSDK_DIAG_POP
