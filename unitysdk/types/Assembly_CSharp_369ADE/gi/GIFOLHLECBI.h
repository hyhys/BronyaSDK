#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIFOLHLECBI_CTOR_OFFSET UNITYSDK_OFFSET(0x174C95F0)
#define GIFOLHLECBI_LAIOBHPLOAL_OFFSET UNITYSDK_OFFSET(0x174C9280)
#define GIFOLHLECBI_BHENJJJJEDD_OFFSET UNITYSDK_OFFSET(0x174C9480)

namespace offsets {
struct GIFOLHLECBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68823u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C95F0u;
    static constexpr ::std::uintptr_t kRva_LAIOBHPLOAL = 0x174C9280u;
    static constexpr ::std::uintptr_t kRva_BHENJJJJEDD = 0x174C9480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIFOLHLECBI_TypeDefinitionIndex = 68823u;
#pragma pack(push, 1)
class GIFOLHLECBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOLHLECBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOLHLECBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIOBHPLOAL = ::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::Client::ComposeItemData*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::RPG::Client::ComposeItemCost**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LAIOBHPLOAL { static constexpr ::std::uintptr_t rva = 0x174C9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIOBHPLOAL"; using Fn = Fn_LAIOBHPLOAL; };
    ::System::Void LAIOBHPLOAL(::PNEBINMALON* a1, ::RPG::Client::ComposeItemData* a2, ::RPG::GameCore::ItemConfig* a3, ::System::UInt32 a4, ::System::UInt32* a5, ::RPG::Client::ComposeItemCost** a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOLHLECBI_LAIOBHPLOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::Client::ComposeItemData*, ::RPG::GameCore::ItemConfig*, ::System::UInt32, ::System::UInt32*, ::RPG::Client::ComposeItemCost**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOLHLECBI_LAIOBHPLOAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_BHENJJJJEDD = ::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*);
    struct Hook_BHENJJJJEDD { static constexpr ::std::uintptr_t rva = 0x174C9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHENJJJJEDD"; using Fn = Fn_BHENJJJJEDD; };
    ::System::Void BHENJJJJEDD(::PNEBINMALON* a1, ::RPG::Client::ComposeItemCost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIFOLHLECBI_BHENJJJJEDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNEBINMALON*, ::RPG::Client::ComposeItemCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIFOLHLECBI_BHENJJJJEDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIFOLHLECBI) == 0x10, "GIFOLHLECBI size mismatch");
UNITYSDK_DIAG_POP
