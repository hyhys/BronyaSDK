#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKAAHMNPJPA.h"

#define AEEJEFKGHKG_CTOR_OFFSET UNITYSDK_OFFSET(0xDA81F30)
#define AEEJEFKGHKG_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xDA81F40)

namespace offsets {
struct AEEJEFKGHKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84395u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA81F30u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xDA81F40u;
    static constexpr int kSlot_DMKJAJLNEBK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEEJEFKGHKG_TypeDefinitionIndex = 84395u;
#pragma pack(push, 1)
class AEEJEFKGHKG : public ::CKAAHMNPJPA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCJNGDLDKFG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA81F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCJNGDLDKFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEJEFKGHKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCJNGDLDKFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEJEFKGHKG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xDA81F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEEJEFKGHKG_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEEJEFKGHKG_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEEJEFKGHKG) == 0x18, "AEEJEFKGHKG size mismatch");
UNITYSDK_DIAG_POP
