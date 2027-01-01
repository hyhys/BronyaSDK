#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLIJCCIFNPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1650C0)
#define JLIJCCIFNPM_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xC164E20)
#define JLIJCCIFNPM_EKGCGIDIFJJ_OFFSET UNITYSDK_OFFSET(0xC164EE0)

namespace offsets {
struct JLIJCCIFNPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72095u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1650C0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xC164E20u;
    static constexpr int kSlot_JDEKJLHMPLG = 4;
    static constexpr ::std::uintptr_t kRva_EKGCGIDIFJJ = 0xC164EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLIJCCIFNPM_TypeDefinitionIndex = 72095u;
#pragma pack(push, 1)
class JLIJCCIFNPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1650C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIJCCIFNPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIJCCIFNPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, ::MFLJIEBFMOF*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xC164E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::RPG::Client::MonoDanmuItem* a1, ::MFLJIEBFMOF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIJCCIFNPM_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, ::MFLJIEBFMOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIJCCIFNPM_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JDEKJLHMPLG(::RPG::Client::MonoDanmuItem* a1, ::MFLJIEBFMOF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_EKGCGIDIFJJ = ::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, ::LNAAGIHIKDJ*, const ::MethodInfo*);
    struct Hook_EKGCGIDIFJJ { static constexpr ::std::uintptr_t rva = 0xC164EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKGCGIDIFJJ"; using Fn = Fn_EKGCGIDIFJJ; };
    ::System::Void EKGCGIDIFJJ(::RPG::Client::MonoDanmuItem* a1, ::LNAAGIHIKDJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLIJCCIFNPM_EKGCGIDIFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, ::LNAAGIHIKDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLIJCCIFNPM_EKGCGIDIFJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLIJCCIFNPM) == 0x10, "JLIJCCIFNPM size mismatch");
UNITYSDK_DIAG_POP
