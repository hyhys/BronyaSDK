#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKHHLADOHDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E061E0)
#define KKHHLADOHDJ_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x20E1A990)
#define KKHHLADOHDJ_BEEEMPBIMGA_OFFSET UNITYSDK_OFFSET(0x20E1A9F0)
#define KKHHLADOHDJ_FEAAHGDEPMD_OFFSET UNITYSDK_OFFSET(0x20E1AAA0)
#define KKHHLADOHDJ_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x20E1AB50)

namespace offsets {
struct KKHHLADOHDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45871u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E061E0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x20E1A990u;
    static constexpr int kSlot_JBIOGKPHKKC = 8;
    static constexpr ::std::uintptr_t kRva_BEEEMPBIMGA = 0x20E1A9F0u;
    static constexpr int kSlot_BEEEMPBIMGA = 9;
    static constexpr ::std::uintptr_t kRva_FEAAHGDEPMD = 0x20E1AAA0u;
    static constexpr int kSlot_FEAAHGDEPMD = 10;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x20E1AB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHHLADOHDJ_TypeDefinitionIndex = 45871u;
#pragma pack(push, 1)
class KKHHLADOHDJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E061E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::UnityEngine::Events::UnityEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHHLADOHDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Events::UnityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHHLADOHDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x20E1A990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::Type* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHHLADOHDJ_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHHLADOHDJ_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_JBIOGKPHKKC() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BEEEMPBIMGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEEEMPBIMGA { static constexpr ::std::uintptr_t rva = 0x20E1A9F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BEEEMPBIMGA"; using Fn = Fn_BEEEMPBIMGA; };
    ::System::Void BEEEMPBIMGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHHLADOHDJ_BEEEMPBIMGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHHLADOHDJ_BEEEMPBIMGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BEEEMPBIMGA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FEAAHGDEPMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEAAHGDEPMD { static constexpr ::std::uintptr_t rva = 0x20E1AAA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FEAAHGDEPMD"; using Fn = Fn_FEAAHGDEPMD; };
    ::System::Void FEAAHGDEPMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHHLADOHDJ_FEAAHGDEPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHHLADOHDJ_FEAAHGDEPMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FEAAHGDEPMD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x20E1AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHHLADOHDJ_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHHLADOHDJ_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
