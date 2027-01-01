#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOGCDNMNIKF.h"

#define NOFJDPGJCNI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD93AE0)
#define NOFJDPGJCNI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD93B40)
#define NOFJDPGJCNI_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xCD93AF0)

namespace offsets {
struct NOFJDPGJCNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70423u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x48890u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD93AE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD93B40u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xCD93AF0u;
    static constexpr int kSlot_JBIOGKPHKKC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOFJDPGJCNI_TypeDefinitionIndex = 70423u;
#pragma pack(push, 1)
class NOFJDPGJCNI : public ::GOGCDNMNIKF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NOFJDPGJCNI** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::NOFJDPGJCNI**>(::Il2CppClass::GetStaticFieldFromIndex(NOFJDPGJCNI_TypeDefinitionIndex, 0x48890u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD93AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFJDPGJCNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFJDPGJCNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD93B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFJDPGJCNI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFJDPGJCNI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xCD93AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::String* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOFJDPGJCNI_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOFJDPGJCNI_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOFJDPGJCNI) == 0x10, "NOFJDPGJCNI size mismatch");
UNITYSDK_DIAG_POP
