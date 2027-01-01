#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mk/MKADHMMGGNA.h"

#define NIMLOFPLEDA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC8E0A0)
#define NIMLOFPLEDA_CIGPLCIKPLE_OFFSET UNITYSDK_OFFSET(0xCC8E050)

namespace offsets {
struct NIMLOFPLEDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83196u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC8E0A0u;
    static constexpr ::std::uintptr_t kRva_CIGPLCIKPLE = 0xCC8E050u;
    static constexpr int kSlot_CIGPLCIKPLE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIMLOFPLEDA_TypeDefinitionIndex = 83196u;
#pragma pack(push, 1)
class NIMLOFPLEDA : public ::MKADHMMGGNA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC8E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMLOFPLEDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMLOFPLEDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIGPLCIKPLE = ::RPG::Client::Prop::DestroyRootPuzzleChessType (*)(void*, const ::MethodInfo*);
    struct Hook_CIGPLCIKPLE { static constexpr ::std::uintptr_t rva = 0xCC8E050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CIGPLCIKPLE"; using Fn = Fn_CIGPLCIKPLE; };
    ::RPG::Client::Prop::DestroyRootPuzzleChessType CIGPLCIKPLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMLOFPLEDA_CIGPLCIKPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::DestroyRootPuzzleChessType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMLOFPLEDA_CIGPLCIKPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::DestroyRootPuzzleChessType CallVirtual_CIGPLCIKPLE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::DestroyRootPuzzleChessType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIMLOFPLEDA) == 0x20, "NIMLOFPLEDA size mismatch");
UNITYSDK_DIAG_POP
