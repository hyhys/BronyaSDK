#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNBNHMOOBCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1786A830)
#define HNBNHMOOBCD_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0x1786A5F0)
#define HNBNHMOOBCD_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1786A660)

namespace offsets {
struct HNBNHMOOBCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786A830u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0x1786A5F0u;
    static constexpr int kSlot_BKHKBEJCGJK = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1786A660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNBNHMOOBCD_TypeDefinitionIndex = 56396u;
#pragma pack(push, 1)
class HNBNHMOOBCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNBNHMOOBCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNBNHMOOBCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0x1786A5F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNBNHMOOBCD_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNBNHMOOBCD_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1786A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNBNHMOOBCD_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNBNHMOOBCD_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
