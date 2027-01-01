#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILPPBGLJABD.h"

#define DNMEJAKPMCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x13E87740)
#define DNMEJAKPMCJ_OPMHNOIKBGA_OFFSET UNITYSDK_OFFSET(0x13E876E0)

namespace offsets {
struct DNMEJAKPMCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64896u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E87740u;
    static constexpr ::std::uintptr_t kRva_OPMHNOIKBGA = 0x13E876E0u;
    static constexpr int kSlot_OPMHNOIKBGA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNMEJAKPMCJ_TypeDefinitionIndex = 64896u;
#pragma pack(push, 1)
class DNMEJAKPMCJ : public ::ILPPBGLJABD {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E87740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMEJAKPMCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMEJAKPMCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPMHNOIKBGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPMHNOIKBGA { static constexpr ::std::uintptr_t rva = 0x13E876E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OPMHNOIKBGA"; using Fn = Fn_OPMHNOIKBGA; };
    ::System::Boolean OPMHNOIKBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMEJAKPMCJ_OPMHNOIKBGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMEJAKPMCJ_OPMHNOIKBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPMHNOIKBGA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNMEJAKPMCJ) == 0x30, "DNMEJAKPMCJ size mismatch");
UNITYSDK_DIAG_POP
