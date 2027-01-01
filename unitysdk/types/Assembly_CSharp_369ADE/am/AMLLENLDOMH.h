#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lp/LPCLNJFNJCL.h"

#define AMLLENLDOMH_CTOR_OFFSET UNITYSDK_OFFSET(0x170A00F0)
#define AMLLENLDOMH_KFNNNEBIFLL_OFFSET UNITYSDK_OFFSET(0x1709FF60)

namespace offsets {
struct AMLLENLDOMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55915u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A00F0u;
    static constexpr ::std::uintptr_t kRva_KFNNNEBIFLL = 0x1709FF60u;
    static constexpr int kSlot_KFNNNEBIFLL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMLLENLDOMH_TypeDefinitionIndex = 55915u;
#pragma pack(push, 1)
class AMLLENLDOMH : public ::LPCLNJFNJCL {
public:
    ::RPG::Client::CharacterRootMotionBakedData* APPIHABBCGK; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BodySize, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLLENLDOMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLLENLDOMH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFNNNEBIFLL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KFNNNEBIFLL { static constexpr ::std::uintptr_t rva = 0x1709FF60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KFNNNEBIFLL"; using Fn = Fn_KFNNNEBIFLL; };
    ::System::Single KFNNNEBIFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLLENLDOMH_KFNNNEBIFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLLENLDOMH_KFNNNEBIFLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KFNNNEBIFLL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMLLENLDOMH) == 0x50, "AMLLENLDOMH size mismatch");
static_assert(offsetof(AMLLENLDOMH, APPIHABBCGK) == 0x48, "AMLLENLDOMH.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
