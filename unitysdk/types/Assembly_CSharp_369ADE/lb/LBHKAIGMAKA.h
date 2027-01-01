#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBEOIDJHJMG.h"

#define LBHKAIGMAKA_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CC510)
#define LBHKAIGMAKA_BEACDEEOHOO_OFFSET UNITYSDK_OFFSET(0xC5CC5F0)

namespace offsets {
struct LBHKAIGMAKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81648u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CC510u;
    static constexpr ::std::uintptr_t kRva_BEACDEEOHOO = 0xC5CC5F0u;
    static constexpr int kSlot_BEACDEEOHOO = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBHKAIGMAKA_TypeDefinitionIndex = 81648u;
#pragma pack(push, 1)
class LBHKAIGMAKA : public ::FBEOIDJHJMG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::BBPBANMMLMF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::BBPBANMMLMF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBHKAIGMAKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::BBPBANMMLMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBHKAIGMAKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BEACDEEOHOO = ::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_BEACDEEOHOO { static constexpr ::std::uintptr_t rva = 0xC5CC5F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BEACDEEOHOO"; using Fn = Fn_BEACDEEOHOO; };
    ::NEFGBOPDKEH* BEACDEEOHOO(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBHKAIGMAKA_BEACDEEOHOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEFGBOPDKEH* (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBHKAIGMAKA_BEACDEEOHOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NEFGBOPDKEH* CallVirtual_BEACDEEOHOO(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::NEFGBOPDKEH*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBHKAIGMAKA) == 0x50, "LBHKAIGMAKA size mismatch");
UNITYSDK_DIAG_POP
