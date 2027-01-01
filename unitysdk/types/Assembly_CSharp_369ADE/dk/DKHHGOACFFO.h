#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ak/AKGFIFMIGNC.h"

#define DKHHGOACFFO_CTOR_OFFSET UNITYSDK_OFFSET(0x11054A90)
#define DKHHGOACFFO_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x11054850)

namespace offsets {
struct DKHHGOACFFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80690u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11054A90u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x11054850u;
    static constexpr int kSlot_KIGBILLGNOH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKHHGOACFFO_TypeDefinitionIndex = 80690u;
#pragma pack(push, 1)
class DKHHGOACFFO : public ::AKGFIFMIGNC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11054A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKHHGOACFFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKHHGOACFFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x11054850u; static constexpr int slot = 9; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKHHGOACFFO_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKHHGOACFFO_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKHHGOACFFO) == 0x18, "DKHHGOACFFO size mismatch");
UNITYSDK_DIAG_POP
