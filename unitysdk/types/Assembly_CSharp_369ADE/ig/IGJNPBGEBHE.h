#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEMPCCICHAA.h"

#define IGJNPBGEBHE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD71150)
#define IGJNPBGEBHE_KAJOBJFIAMJ_OFFSET UNITYSDK_OFFSET(0xBD70FE0)
#define IGJNPBGEBHE_APGKFOIOKMF_OFFSET UNITYSDK_OFFSET(0xBD71030)
#define IGJNPBGEBHE_MHKBGJFJBBH_OFFSET UNITYSDK_OFFSET(0xBD710A0)

namespace offsets {
struct IGJNPBGEBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD71150u;
    static constexpr ::std::uintptr_t kRva_KAJOBJFIAMJ = 0xBD70FE0u;
    static constexpr int kSlot_KAJOBJFIAMJ = 5;
    static constexpr ::std::uintptr_t kRva_APGKFOIOKMF = 0xBD71030u;
    static constexpr ::std::uintptr_t kRva_MHKBGJFJBBH = 0xBD710A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJNPBGEBHE_TypeDefinitionIndex = 81881u;
#pragma pack(push, 1)
class IGJNPBGEBHE : public ::LEMPCCICHAA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD71150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJNPBGEBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJNPBGEBHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJOBJFIAMJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOBJFIAMJ { static constexpr ::std::uintptr_t rva = 0xBD70FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAJOBJFIAMJ"; using Fn = Fn_KAJOBJFIAMJ; };
    ::System::String* KAJOBJFIAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJNPBGEBHE_KAJOBJFIAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJNPBGEBHE_KAJOBJFIAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAJOBJFIAMJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_APGKFOIOKMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APGKFOIOKMF { static constexpr ::std::uintptr_t rva = 0xBD71030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGKFOIOKMF"; using Fn = Fn_APGKFOIOKMF; };
    ::System::Void APGKFOIOKMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJNPBGEBHE_APGKFOIOKMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJNPBGEBHE_APGKFOIOKMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHKBGJFJBBH = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_MHKBGJFJBBH { static constexpr ::std::uintptr_t rva = 0xBD710A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKBGJFJBBH"; using Fn = Fn_MHKBGJFJBBH; };
    ::System::Void MHKBGJFJBBH(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJNPBGEBHE_MHKBGJFJBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJNPBGEBHE_MHKBGJFJBBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJNPBGEBHE) == 0x20, "IGJNPBGEBHE size mismatch");
UNITYSDK_DIAG_POP
