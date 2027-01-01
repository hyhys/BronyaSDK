#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"

#define COIEHCGMKEH_CTOR_OFFSET UNITYSDK_OFFSET(0xF00EFC0)
#define COIEHCGMKEH_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF00EFD0)

namespace offsets {
struct COIEHCGMKEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76305u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00EFC0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF00EFD0u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COIEHCGMKEH_TypeDefinitionIndex = 76305u;
#pragma pack(push, 1)
class COIEHCGMKEH : public ::GNGPLDGOEAI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COIEHCGMKEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COIEHCGMKEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF00EFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COIEHCGMKEH_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COIEHCGMKEH_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COIEHCGMKEH) == 0x18, "COIEHCGMKEH size mismatch");
UNITYSDK_DIAG_POP
