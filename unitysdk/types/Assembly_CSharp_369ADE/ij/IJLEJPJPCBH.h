#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NELEJGOMCPO.h"

#define IJLEJPJPCBH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0A170)
#define IJLEJPJPCBH_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xBE0A0B0)

namespace offsets {
struct IJLEJPJPCBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75714u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0A170u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xBE0A0B0u;
    static constexpr int kSlot_MBABPIHGAJN = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLEJPJPCBH_TypeDefinitionIndex = 75714u;
#pragma pack(push, 1)
class IJLEJPJPCBH : public ::NELEJGOMCPO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLEJPJPCBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLEJPJPCBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xBE0A0B0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLEJPJPCBH_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLEJPJPCBH_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MBABPIHGAJN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLEJPJPCBH) == 0x20, "IJLEJPJPCBH size mismatch");
UNITYSDK_DIAG_POP
