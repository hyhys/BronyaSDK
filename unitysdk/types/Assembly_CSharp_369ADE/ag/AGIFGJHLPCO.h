#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGIFGJHLPCO_CTOR_OFFSET UNITYSDK_OFFSET(0xF568D80)
#define AGIFGJHLPCO_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0xF568930)

namespace offsets {
struct AGIFGJHLPCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FPNHGIOHNPA = 0x283A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF568D80u;
    static constexpr ::std::uintptr_t kRva_MIFJNPKACOB = 0xF568930u;
    static constexpr int kSlot_MIFJNPKACOB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGIFGJHLPCO_TypeDefinitionIndex = 71052u;
#pragma pack(push, 1)
class AGIFGJHLPCO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_FPNHGIOHNPA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AGIFGJHLPCO_TypeDefinitionIndex, 0x283A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF568D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGIFGJHLPCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGIFGJHLPCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFJNPKACOB = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_MIFJNPKACOB { static constexpr ::std::uintptr_t rva = 0xF568930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIFJNPKACOB"; using Fn = Fn_MIFJNPKACOB; };
    ::System::Void MIFJNPKACOB(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGIFGJHLPCO_MIFJNPKACOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGIFGJHLPCO_MIFJNPKACOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIFJNPKACOB(::Il2CppObject** a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGIFGJHLPCO) == 0x10, "AGIFGJHLPCO size mismatch");
UNITYSDK_DIAG_POP
