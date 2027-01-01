#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDOJNLDGHOP_CTOR_OFFSET UNITYSDK_OFFSET(0x174462F0)
#define GDOJNLDGHOP_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0x17445FB0)
#define GDOJNLDGHOP_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x17446020)

namespace offsets {
struct GDOJNLDGHOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56082u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174462F0u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0x17445FB0u;
    static constexpr int kSlot_BKHKBEJCGJK = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x17446020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDOJNLDGHOP_TypeDefinitionIndex = 56082u;
#pragma pack(push, 1)
class GDOJNLDGHOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174462F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOJNLDGHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOJNLDGHOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0x17445FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOJNLDGHOP_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOJNLDGHOP_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x17446020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::JMLPEFKGCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDOJNLDGHOP_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDOJNLDGHOP_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
