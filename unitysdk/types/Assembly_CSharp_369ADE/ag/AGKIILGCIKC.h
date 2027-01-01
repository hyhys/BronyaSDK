#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGKIILGCIKC_CTOR_OFFSET UNITYSDK_OFFSET(0xF575650)
#define AGKIILGCIKC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF575680)
#define AGKIILGCIKC_NMMBJIBOEFI_OFFSET UNITYSDK_OFFSET(0xF575960)

namespace offsets {
struct AGKIILGCIKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF575650u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF575680u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NMMBJIBOEFI = 0xF575960u;
    static constexpr int kSlot_NMMBJIBOEFI = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGKIILGCIKC_TypeDefinitionIndex = 54954u;
#pragma pack(push, 1)
class AGKIILGCIKC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CFMJMKKPMEH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF575650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CFMJMKKPMEH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKIILGCIKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CFMJMKKPMEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKIILGCIKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF575680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKIILGCIKC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKIILGCIKC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NMMBJIBOEFI = ::System::Boolean (*)(void*, ::IAAOMMGICFK*, const ::MethodInfo*);
    struct Hook_NMMBJIBOEFI { static constexpr ::std::uintptr_t rva = 0xF575960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NMMBJIBOEFI"; using Fn = Fn_NMMBJIBOEFI; };
    ::System::Boolean NMMBJIBOEFI(::IAAOMMGICFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGKIILGCIKC_NMMBJIBOEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IAAOMMGICFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGKIILGCIKC_NMMBJIBOEFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NMMBJIBOEFI(::IAAOMMGICFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
