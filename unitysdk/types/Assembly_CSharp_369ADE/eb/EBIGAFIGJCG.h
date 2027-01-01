#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBIGAFIGJCG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B32520)
#define EBIGAFIGJCG_BMDMAHCKBMI_OFFSET UNITYSDK_OFFSET(0x14B31F80)
#define EBIGAFIGJCG_BHENJJJJEDD_OFFSET UNITYSDK_OFFSET(0x14B324A0)

namespace offsets {
struct EBIGAFIGJCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68824u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B32520u;
    static constexpr ::std::uintptr_t kRva_BMDMAHCKBMI = 0x14B31F80u;
    static constexpr ::std::uintptr_t kRva_BHENJJJJEDD = 0x14B324A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIGAFIGJCG_TypeDefinitionIndex = 68824u;
#pragma pack(push, 1)
class EBIGAFIGJCG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B32520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIGAFIGJCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIGAFIGJCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMDMAHCKBMI = ::System::Boolean (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BMDMAHCKBMI { static constexpr ::std::uintptr_t rva = 0x14B31F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDMAHCKBMI"; using Fn = Fn_BMDMAHCKBMI; };
    ::System::Boolean BMDMAHCKBMI(::PNEBINMALON* a1, ::RPG::GameCore::ItemConfig* a2, ::System::UInt32 a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIGAFIGJCG_BMDMAHCKBMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PNEBINMALON*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIGAFIGJCG_BMDMAHCKBMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BHENJJJJEDD = ::System::Void (*)(void*, ::PNEBINMALON*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BHENJJJJEDD { static constexpr ::std::uintptr_t rva = 0x14B324A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHENJJJJEDD"; using Fn = Fn_BHENJJJJEDD; };
    ::System::Void BHENJJJJEDD(::PNEBINMALON* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIGAFIGJCG_BHENJJJJEDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEBINMALON*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIGAFIGJCG_BHENJJJJEDD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIGAFIGJCG) == 0x10, "EBIGAFIGJCG size mismatch");
UNITYSDK_DIAG_POP
