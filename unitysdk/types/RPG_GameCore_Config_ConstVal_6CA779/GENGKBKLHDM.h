#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GENGKBKLHDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA1890)
#define GENGKBKLHDM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECA18A0)
#define GENGKBKLHDM_FHDGKNMLEJJ_OFFSET UNITYSDK_OFFSET(0x1EC9F040)

namespace offsets {
struct GENGKBKLHDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45676u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x10F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA1890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1ECA18A0u;
    static constexpr ::std::uintptr_t kRva_FHDGKNMLEJJ = 0x1EC9F040u;
    static constexpr int kSlot_FHDGKNMLEJJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GENGKBKLHDM_TypeDefinitionIndex = 45676u;
#pragma pack(push, 1)
class GENGKBKLHDM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PEEAINPOGLK** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::PEEAINPOGLK**>(::Il2CppClass::GetStaticFieldFromIndex(GENGKBKLHDM_TypeDefinitionIndex, 0x10F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENGKBKLHDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENGKBKLHDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1ECA18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENGKBKLHDM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENGKBKLHDM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FHDGKNMLEJJ = ::JPMCBFLFDIL* (*)(void*, ::JGLPONENAKN*, const ::MethodInfo*);
    struct Hook_FHDGKNMLEJJ { static constexpr ::std::uintptr_t rva = 0x1EC9F040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FHDGKNMLEJJ"; using Fn = Fn_FHDGKNMLEJJ; };
    ::JPMCBFLFDIL* FHDGKNMLEJJ(::JGLPONENAKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENGKBKLHDM_FHDGKNMLEJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPMCBFLFDIL* (*)(void*, ::JGLPONENAKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENGKBKLHDM_FHDGKNMLEJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JPMCBFLFDIL* CallVirtual_FHDGKNMLEJJ(::JGLPONENAKN* a1) {
        return ::unitysdk::invoke_virtual<::JPMCBFLFDIL*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GENGKBKLHDM) == 0x10, "GENGKBKLHDM size mismatch");
UNITYSDK_DIAG_POP
