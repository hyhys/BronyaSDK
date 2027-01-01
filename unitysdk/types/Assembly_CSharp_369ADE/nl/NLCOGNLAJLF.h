#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOGCDNMNIKF.h"

#define NLCOGNLAJLF_CTOR_OFFSET UNITYSDK_OFFSET(0xCCFACB0)
#define NLCOGNLAJLF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCFAD10)
#define NLCOGNLAJLF_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xCCFACC0)

namespace offsets {
struct NLCOGNLAJLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70408u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3E460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCFACB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCFAD10u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xCCFACC0u;
    static constexpr int kSlot_JBIOGKPHKKC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLCOGNLAJLF_TypeDefinitionIndex = 70408u;
#pragma pack(push, 1)
class NLCOGNLAJLF : public ::GOGCDNMNIKF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NLCOGNLAJLF** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::NLCOGNLAJLF**>(::Il2CppClass::GetStaticFieldFromIndex(NLCOGNLAJLF_TypeDefinitionIndex, 0x3E460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCFACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCOGNLAJLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCOGNLAJLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCFAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCOGNLAJLF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCOGNLAJLF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xCCFACC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::String* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCOGNLAJLF_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCOGNLAJLF_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLCOGNLAJLF) == 0x10, "NLCOGNLAJLF size mismatch");
UNITYSDK_DIAG_POP
