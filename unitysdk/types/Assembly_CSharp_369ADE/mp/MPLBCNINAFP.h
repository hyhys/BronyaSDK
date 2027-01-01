#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHLIAIJFBJF.h"

#define MPLBCNINAFP_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9E980)
#define MPLBCNINAFP_NEPBDELGKOD_OFFSET UNITYSDK_OFFSET(0xCA9E920)

namespace offsets {
struct MPLBCNINAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77188u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9E980u;
    static constexpr ::std::uintptr_t kRva_NEPBDELGKOD = 0xCA9E920u;
    static constexpr int kSlot_NEPBDELGKOD = 37;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPLBCNINAFP_TypeDefinitionIndex = 77188u;
#pragma pack(push, 1)
class MPLBCNINAFP : public ::CHLIAIJFBJF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLBCNINAFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLBCNINAFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEPBDELGKOD = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NEPBDELGKOD { static constexpr ::std::uintptr_t rva = 0xCA9E920u; static constexpr int slot = 37; static constexpr ::std::string_view name = "NEPBDELGKOD"; using Fn = Fn_NEPBDELGKOD; };
    ::System::Boolean NEPBDELGKOD(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLBCNINAFP_NEPBDELGKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLBCNINAFP_NEPBDELGKOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NEPBDELGKOD(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPLBCNINAFP) == 0x108, "MPLBCNINAFP size mismatch");
UNITYSDK_DIAG_POP
