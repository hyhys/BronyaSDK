#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHEIHGANGJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE2955F0)
#define CHEIHGANGJJ_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xE295550)
#define CHEIHGANGJJ_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xE295600)

namespace offsets {
struct CHEIHGANGJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71380u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2955F0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xE295550u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xE295600u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHEIHGANGJJ_TypeDefinitionIndex = 71380u;
#pragma pack(push, 1)
class CHEIHGANGJJ : public ::Il2CppObject {
public:
    ::System::UInt32 JGGDKOCIEGH; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2955F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEIHGANGJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEIHGANGJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::CHEIHGANGJJ* (*)(::RPG::Client::TutorialGuideConfigWrapper*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xE295550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    static ::CHEIHGANGJJ* DMKJAJLNEBK(::RPG::Client::TutorialGuideConfigWrapper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEIHGANGJJ_DMKJAJLNEBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHEIHGANGJJ* (*)(::RPG::Client::TutorialGuideConfigWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEIHGANGJJ_DMKJAJLNEBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xE295600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHEIHGANGJJ_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHEIHGANGJJ_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHEIHGANGJJ) == 0x18, "CHEIHGANGJJ size mismatch");
static_assert(offsetof(CHEIHGANGJJ, JGGDKOCIEGH) == 0x10, "CHEIHGANGJJ.JGGDKOCIEGH offset mismatch");
UNITYSDK_DIAG_POP
