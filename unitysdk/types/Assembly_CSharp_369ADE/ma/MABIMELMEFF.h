#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKHAKEGOLDK.h"

#define MABIMELMEFF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8564B0)
#define MABIMELMEFF_AACLJANIILC_OFFSET UNITYSDK_OFFSET(0xC856450)

namespace offsets {
struct MABIMELMEFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8564B0u;
    static constexpr ::std::uintptr_t kRva_AACLJANIILC = 0xC856450u;
    static constexpr int kSlot_AACLJANIILC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MABIMELMEFF_TypeDefinitionIndex = 78163u;
#pragma pack(push, 1)
class MABIMELMEFF : public ::HKHAKEGOLDK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8564B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMELMEFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMELMEFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AACLJANIILC = ::Il2CppObject* (*)(void*, ::RPG::Client::SequentialPanelContainer::EdgeDirection, ::RPG::Client::SequentialPanelContainer::EdgeDirection, const ::MethodInfo*);
    struct Hook_AACLJANIILC { static constexpr ::std::uintptr_t rva = 0xC856450u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AACLJANIILC"; using Fn = Fn_AACLJANIILC; };
    ::Il2CppObject* AACLJANIILC(::RPG::Client::SequentialPanelContainer::EdgeDirection a1, ::RPG::Client::SequentialPanelContainer::EdgeDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MABIMELMEFF_AACLJANIILC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::SequentialPanelContainer::EdgeDirection, ::RPG::Client::SequentialPanelContainer::EdgeDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MABIMELMEFF_AACLJANIILC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AACLJANIILC(::RPG::Client::SequentialPanelContainer::EdgeDirection a1, ::RPG::Client::SequentialPanelContainer::EdgeDirection a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MABIMELMEFF) == 0x10, "MABIMELMEFF size mismatch");
UNITYSDK_DIAG_POP
