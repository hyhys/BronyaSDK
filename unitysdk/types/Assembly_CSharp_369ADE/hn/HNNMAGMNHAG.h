#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNNMAGMNHAG_CTOR_OFFSET UNITYSDK_OFFSET(0x178886A0)
#define HNNMAGMNHAG_CCTOR_OFFSET UNITYSDK_OFFSET(0x178888F0)
#define HNNMAGMNHAG_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x178886B0)
#define HNNMAGMNHAG_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x17888700)

namespace offsets {
struct HNNMAGMNHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84070u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x8660u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178886A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178888F0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x178886B0u;
    static constexpr int kSlot_JBIOGKPHKKC = 4;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x17888700u;
    static constexpr int kSlot_BEJAJNEFHIB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNNMAGMNHAG_TypeDefinitionIndex = 84070u;
#pragma pack(push, 1)
class HNNMAGMNHAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HNNMAGMNHAG** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::HNNMAGMNHAG**>(::Il2CppClass::GetStaticFieldFromIndex(HNNMAGMNHAG_TypeDefinitionIndex, 0x8660u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178886A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNNMAGMNHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNNMAGMNHAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178888F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNNMAGMNHAG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNNMAGMNHAG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x178886B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::String* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNNMAGMNHAG_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNNMAGMNHAG_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEJAJNEFHIB = ::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x17888700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::Il2CppObject* BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNNMAGMNHAG_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNNMAGMNHAG_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEJAJNEFHIB(::System::String* a1, ::RPG::Client::ITextProcessorContextProvider* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNNMAGMNHAG) == 0x10, "HNNMAGMNHAG size mismatch");
UNITYSDK_DIAG_POP
