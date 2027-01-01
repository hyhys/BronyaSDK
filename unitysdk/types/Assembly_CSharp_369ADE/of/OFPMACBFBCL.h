#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFPMACBFBCL_CTOR_OFFSET UNITYSDK_OFFSET(0xCF2CD80)
#define OFPMACBFBCL_GAOBNIHOCLL_OFFSET UNITYSDK_OFFSET(0xCF2CCD0)

namespace offsets {
struct OFPMACBFBCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70469u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF2CD80u;
    static constexpr ::std::uintptr_t kRva_GAOBNIHOCLL = 0xCF2CCD0u;
    static constexpr int kSlot_GAOBNIHOCLL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFPMACBFBCL_TypeDefinitionIndex = 70469u;
#pragma pack(push, 1)
class OFPMACBFBCL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF2CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMACBFBCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMACBFBCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAOBNIHOCLL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAOBNIHOCLL { static constexpr ::std::uintptr_t rva = 0xCF2CCD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GAOBNIHOCLL"; using Fn = Fn_GAOBNIHOCLL; };
    ::System::Void GAOBNIHOCLL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFPMACBFBCL_GAOBNIHOCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFPMACBFBCL_GAOBNIHOCLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GAOBNIHOCLL(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFPMACBFBCL) == 0x10, "OFPMACBFBCL size mismatch");
UNITYSDK_DIAG_POP
