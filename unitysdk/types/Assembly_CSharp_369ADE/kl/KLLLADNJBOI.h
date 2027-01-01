#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lp/LPCLNJFNJCL.h"

#define KLLLADNJBOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC47D2F0)
#define KLLLADNJBOI_KFNNNEBIFLL_OFFSET UNITYSDK_OFFSET(0xC47D160)

namespace offsets {
struct KLLLADNJBOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55916u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47D2F0u;
    static constexpr ::std::uintptr_t kRva_KFNNNEBIFLL = 0xC47D160u;
    static constexpr int kSlot_KFNNNEBIFLL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLLLADNJBOI_TypeDefinitionIndex = 55916u;
#pragma pack(push, 1)
class KLLLADNJBOI : public ::LPCLNJFNJCL {
public:
    ::RPG::Client::CharacterRootMotionBakedData* APPIHABBCGK; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLLADNJBOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLLADNJBOI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFNNNEBIFLL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KFNNNEBIFLL { static constexpr ::std::uintptr_t rva = 0xC47D160u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KFNNNEBIFLL"; using Fn = Fn_KFNNNEBIFLL; };
    ::System::Single KFNNNEBIFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLLADNJBOI_KFNNNEBIFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLLADNJBOI_KFNNNEBIFLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KFNNNEBIFLL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLLLADNJBOI) == 0x50, "KLLLADNJBOI size mismatch");
static_assert(offsetof(KLLLADNJBOI, APPIHABBCGK) == 0x48, "KLLLADNJBOI.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
