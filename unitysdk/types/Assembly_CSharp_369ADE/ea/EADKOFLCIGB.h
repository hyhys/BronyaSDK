#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOIKIMJHDHK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CAHKKMIFGGB.h"

#define EADKOFLCIGB_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFD9A0)
#define EADKOFLCIGB_CJDNCBHLOGD_OFFSET UNITYSDK_OFFSET(0x14AFD810)

namespace offsets {
struct EADKOFLCIGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFD9A0u;
    static constexpr ::std::uintptr_t kRva_CJDNCBHLOGD = 0x14AFD810u;
    static constexpr int kSlot_CJDNCBHLOGD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EADKOFLCIGB_TypeDefinitionIndex = 67698u;
#pragma pack(push, 1)
class EADKOFLCIGB : public ::BOIKIMJHDHK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFD9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADKOFLCIGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADKOFLCIGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDNCBHLOGD = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*);
    struct Hook_CJDNCBHLOGD { static constexpr ::std::uintptr_t rva = 0x14AFD810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CJDNCBHLOGD"; using Fn = Fn_CJDNCBHLOGD; };
    ::System::Int32 CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADKOFLCIGB_CJDNCBHLOGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, ::CAHKKMIFGGB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADKOFLCIGB_CJDNCBHLOGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CJDNCBHLOGD(::System::UInt32 a1, ::System::UInt32 a2, ::CAHKKMIFGGB a3) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EADKOFLCIGB) == 0x10, "EADKOFLCIGB size mismatch");
UNITYSDK_DIAG_POP
